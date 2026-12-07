/*
 * XREFs of PpmPerfClearBootOverrides
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopSetupHighPerfPowerRequest
 * Callees:
 *     PpmAcquireLock
 *     PpmReinitializeHeteroEngine
 */

__int64 __fastcall PpmPerfClearBootOverrides(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  char v4; // dl

  result = 0LL;
  if ( PpmPerfBootHeteroPolicyOverrideEnabled )
  {
    PpmPerfBootHeteroPolicyOverrideEnabled = 0;
    if ( PopHeteroSystem )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
      return PpmReinitializeHeteroEngine(0, v4, 0);
    }
  }
  return result;
}
