/*
 * XREFs of PpmCheckPausePpmEngineForSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

LONG __fastcall PpmCheckPausePpmEngineForSx(__int64 a1, __int64 a2, int a3)
{
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140FC87E8 = 1;
  PpmCheckForceDisarm = 1;
  PpmCheckReInit();
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
