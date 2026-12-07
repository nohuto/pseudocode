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
  unsigned __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v10[0] = 0LL;
  v9 = 0LL;
  if ( !KeGetCurrentThread()->PreviousMode )
  {
    return guard_dispatch_icall_no_overrides(*PerformanceOrAuxiliaryCounterValue, ConvertedValue, ConversionError);
  }
  if ( ((unsigned __int8)PerformanceOrAuxiliaryCounterValue & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v6 = *PerformanceOrAuxiliaryCounterValue;
  v10[1] = *PerformanceOrAuxiliaryCounterValue;
  ProbeForWrite(ConvertedValue, 8uLL, 4u);
  if ( ConversionError )
  {
    ProbeForWrite(ConversionError, 8uLL, 4u);
  }
  v7 = guard_dispatch_icall_no_overrides(v6, &v9, v10);
  if ( v7 >= 0 )
  {
    *ConvertedValue = v9;
    if ( ConversionError )
    {
      *ConversionError = v10[0];
    }
  }
  return v7;
}
