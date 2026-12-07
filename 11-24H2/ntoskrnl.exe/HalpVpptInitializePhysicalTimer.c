/*
 * XREFs of HalpVpptInitializePhysicalTimer
 * Callers:
 *     HalpTimerInitializeVpptClockTimer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExtEnvCriticalFailure
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     HalpTimerGetInternalData
 */

__int64 HalpVpptInitializePhysicalTimer()
{
  __int64 v0; // rcx
  __int64 InternalData; // rax
  unsigned int v2; // ebx

  byte_140FC25D8 = HalpAcquireHighLevelLock(&qword_140FC25D0);
  if ( *(int **)&HalpVpptQueue != &HalpVpptQueue )
  {
    ExtEnvCriticalFailure(v0, 0x115uLL, *(ULONG_PTR *)&HalpVpptPhysicalTimer, (ULONG_PTR)&HalpVpptQueue, 0LL);
  }
  HalpVpptPhysicalTimerTarget = -1;
  InternalData = HalpTimerGetInternalData(*(__int64 *)&HalpVpptPhysicalTimer);
  v2 = guard_dispatch_icall_no_overrides(InternalData);
  HalpReleaseHighLevelLock((volatile signed __int64 *)&qword_140FC25D0, byte_140FC25D8);
  return v2;
}
