/*
 * XREFs of PpmPostProcessMediaBuffering
 * Callers:
 *     PpmApplyProfile
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     memset_0
 *     PoCopyDeepIdleMask
 *     PopExecuteOnTargetProcessors
 *     PpmCheckApplyResetNotification
 */

void PpmPostProcessMediaBuffering()
{
  struct _KAFFINITY_EX v0; // [rsp+28h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v1; // [rsp+138h] [rbp+30h] BYREF

  memset_0(&v0.8, 0, sizeof(v0.8));
  memset_0(&v1.8, 0, sizeof(v1.8));
  PpmCheckApplyResetNotification();
  if ( PpmPlatformStates )
  {
    v1.Reserved = 0;
    *(_DWORD *)&v1.Count = 2097153;
    memset_0(&v1.8, 0, sizeof(v1.8));
    PoCopyDeepIdleMask(&v1.Count);
    v0.Reserved = 0;
    *(_DWORD *)&v0.Count = 2097153;
    memset_0(&v0.8, 0, sizeof(v0.8));
    if ( (unsigned int)KiSubtractAffinityEx((struct _KAFFINITY_EX *)&KeActiveProcessors, &v1, &v0, 0x20u) )
    {
      PopExecuteOnTargetProcessors((__int64)&v0, (__int64)PpmResetInterruptRate, 0LL, 0LL);
    }
  }
}
