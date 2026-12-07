/*
 * XREFs of ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
