/*
 * XREFs of NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExRaiseDatatypeMisalignment
 *     ProbeForWrite
 */

NTSTATUS NtConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  unsigned __int64 v6; // r14
  NTSTATUS v7; // ecx

  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return guard_dispatch_icall_no_overrides(*PerformanceOrAuxiliaryCounterValue);
  }
  if ( ((unsigned __int8)PerformanceOrAuxiliaryCounterValue & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = *PerformanceOrAuxiliaryCounterValue;
  ProbeForWrite(ConvertedValue, 8uLL, 4u);
  if ( ConversionError )
  {
    ProbeForWrite(ConversionError, 8uLL, 4u);
  }
  v7 = guard_dispatch_icall_no_overrides(v6);
  if ( v7 >= 0 )
  {
    *ConvertedValue = 0LL;
    if ( ConversionError )
    {
      *ConversionError = 0LL;
    }
  }
  return v7;
}
