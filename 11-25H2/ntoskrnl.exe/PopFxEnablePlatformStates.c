/*
 * XREFs of PopFxEnablePlatformStates
 * Callers:
 *     PpmEnableCoordinatedIdleStates
 * Callees:
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopPepPlatformStateRegistered
 *     PpmGetDeepSleepPlatformStateIndex
 */

void __fastcall PopFxEnablePlatformStates(unsigned int a1)
{
  __int32 DeepSleepPlatformStateIndex; // eax

  if ( a1 )
  {
    PopPepPlatformStateRegistered(a1);
    DeepSleepPlatformStateIndex = PpmGetDeepSleepPlatformStateIndex();
    if ( DeepSleepPlatformStateIndex != -1 )
    {
      _InterlockedExchange(&dword_140E28040, DeepSleepPlatformStateIndex);
      PopFxInitializeSocSubsystemStaticInfo(DeepSleepPlatformStateIndex);
    }
  }
}
