/*
 * XREFs of PpmEnableCoordinatedIdleStates
 * Callers:
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallPlatformIdleStates
 * Callees:
 *     PopFxEnablePlatformStates
 *     PopReleaseRwLock
 */

void __fastcall PpmEnableCoordinatedIdleStates(unsigned int *a1, char a2)
{
  PpmIdleCoordinatedMode = a2;
  PpmPlatformStates = (__int64)a1;
  PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
  PopFxEnablePlatformStates(*a1);
}
