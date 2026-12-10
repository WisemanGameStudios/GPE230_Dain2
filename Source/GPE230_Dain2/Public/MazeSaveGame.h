#pragma once

#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "MazeSaveGame.generated.h"

UCLASS()
class GPE230_DAIN2_API UMazeSaveGame : public USaveGame
{
    GENERATED_BODY()

public:

    // Level Progression

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Progression")
    int32 HighestUnlockedLevel = 1;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Progression")
    int32 LastCompletedLevel = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Progression")
    int32 LastPlayedLevel = 1;

    // Audio Settings

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Audio")
    float MasterVolume = 1.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Audio")
    float MusicVolume = 1.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, SaveGame,
        Category = "Audio")
    float SFXVolume = 1.0f;
};

