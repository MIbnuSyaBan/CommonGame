# CommonGame

Shared player, game instance and UI infrastructure for Unreal Engine 5.9.

## Integration

Start with CommonGameInstance and CommonLocalPlayer to trace player initialization. CommonGameDevSetting supplies defaults for the messaging subsystem.

## Installation

For a working example, clone [LyraFrameworkPublic](https://github.com/MIbnuSyaBan/LyraFrameworkPublic) with its submodules. To integrate this plugin separately, place the repository in `Plugins/CommonGame`, enable `CommonGame` in your project and rebuild the editor target with Unreal Engine 5.9.

**Plugin dependencies declared in [CommonGame.uplugin](CommonGame.uplugin)**

CommonUI, [CommonUser](https://github.com/MIbnuSyaBan/CommonUser), [ModularGameplayActors](https://github.com/MIbnuSyaBan/ModularGameplayActors), OnlineFramework

## Credits

Original plugin by Epic Games, Inc. See the [Lyra Starter Game](https://dev.epicgames.com/documentation/en-us/unreal-engine/lyra-sample-game-in-unreal-engine) for the reference implementation. This repository contains the version maintained for [LyraFrameworkPublic](https://github.com/MIbnuSyaBan/LyraFrameworkPublic). The framework builds on Epic Games' [Lyra Starter Game](https://dev.epicgames.com/documentation/en-us/unreal-engine/lyra-sample-game-in-unreal-engine) and integrates modular plugins by [Chronicler Software](https://github.com/chronicler-software).

Existing copyright and license notices apply to their respective files.
