// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "GameplayTagContainer.h"
#include "Engine/DeveloperSettings.h"
#include "CommonGameDevSetting.generated.h"

class UCommonActivatableWidget;
class UCommonGameDialog;
class UGameUIPolicy;
class UPrimaryGameLayout;
/**
 * 
 */
UCLASS(Config=Game, DefaultConfig, meta = (DisplayName="Common Game Settings"))
class COMMONGAME_API UCommonGameDevSetting : public UDeveloperSettings
{
	GENERATED_BODY()
	
public:
	UPROPERTY(Config, EditAnywhere, Category="UI")
	TSoftClassPtr<UPrimaryGameLayout> PrimaryGameLayoutClass;
	UPROPERTY(Config, EditAnywhere, Category="UI")
	TSoftClassPtr<UGameUIPolicy> UIPolicyClass;
	UPROPERTY(Config, EditAnywhere, Category="UI", meta=(ForceInlineRowType, Categories="CommonGame.Widget"))
	TMap<FGameplayTag, TSoftClassPtr<UCommonActivatableWidget>> WidgetMap;
	
	UPROPERTY(Config, EditAnywhere, Category="Dialog")
	TSoftClassPtr<UCommonGameDialog> ErrorDialogClass;
	UPROPERTY(Config, EditAnywhere, Category="Dialog")
	TSoftClassPtr<UCommonGameDialog> ConfirmationDialogClass;
	UPROPERTY(Config, EditAnywhere, Category="Dialog")
	FGameplayTag DefaultLayerTag;

};
