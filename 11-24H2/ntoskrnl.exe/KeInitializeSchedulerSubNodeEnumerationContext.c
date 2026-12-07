/*
 * XREFs of KeInitializeSchedulerSubNodeEnumerationContext
 * Callers:
 *     ExpQuerySystemInformation
 *     KeQueryNodeActiveProcessorCount
 *     KeStartAllProcessors
 *     KeUpdateProcessorRestrictionsEx
 *     KiChooseTargetProcessor
 *     KiConfigureAllSchedulingInformation
 *     KiSynchNumaCounterSetCallback
 *     PoAllProcessorsDeepIdle
 *     PpmParkRegisterParking
 * Callees:
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall KeInitializeSchedulerSubNodeEnumerationContext(_QWORD *a1, __int64 a2)
{
  a1[1] = 0LL;
  a1[2] = 0LL;
  *a1 = a2;
  return RtlCopyVolatileMemory(a1 + 1, (const volatile void *)(a2 + 16), 0x10uLL);
}
