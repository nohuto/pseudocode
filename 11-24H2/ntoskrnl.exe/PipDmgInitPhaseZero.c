/*
 * XREFs of PipDmgInitPhaseZero
 * Callers:
 *     PiDmaGuardInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExInitializeResourceLite2
 */

__int64 PipDmgInitPhaseZero()
{
  guard_dispatch_icall_no_overrides(48LL);
  PipHalIommuSecurityEnabled = 0;
  if ( PipDmaGuardTestMode )
  {
    PipDmaGuardPolicy = 3;
    ExInitializeResourceLite2(&PipDgqListLock, -1);
    qword_140F8ABB8 = (__int64)&PipDgqListHead;
    PipDgqListHead = &PipDgqListHead;
  }
  else
  {
    PipDmaGuardPolicy = 0;
  }
  return 0LL;
}
