/*
 * XREFs of KeConvertPerformanceCounterToAuxiliaryCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

NTSTATUS KeConvertPerformanceCounterToAuxiliaryCounter(
        ULONG64 PerformanceCounterValue,
        PULONG64 AuxiliaryCounterValue,
        PULONG64 ConversionError)
{
  return guard_dispatch_icall_no_overrides(PerformanceCounterValue, AuxiliaryCounterValue, ConversionError);
}
