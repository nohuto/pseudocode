/*
 * XREFs of PpmCheckResumePpmEngineFromSx
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PpmAcquireLock
 *     PpmCheckReInit
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

LONG __fastcall PpmCheckResumePpmEngineFromSx(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r8d

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  if ( PpmHeteroHgsEnabled && PpmHeteroHgsVendor == 2 )
  {
    v3 = 1;
    __writemsr(0x17D0u, (*(_QWORD *)(PpmHeteroHgsTableMdl + 48) << 12) | 1LL);
    if ( PpmHeteroHgsThreadEnabled )
    {
      v3 = 3;
    }
    __writemsr(0x17D1u, v3);
  }
  PpmCheckForceDisarm = 0;
  PpmCheckReInit();
  PpmPerfUpdateQosDisableReasons(0LL);
  byte_140FC87E8 = 0;
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
