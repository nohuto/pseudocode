/*
 * XREFs of VmpUnsecureMemoryForPin
 * Callers:
 *     VmpMergeMemoryRanges
 *     VmpPinMemoryRange
 *     VmpSplitMemoryRange
 *     VmpUnpinMemoryRangeHelper
 * Callees:
 *     ExReleaseRundownProtection_0
 *     MmAdjustSecuredVirtualMemorySize
 *     MmUnsecureVirtualMemory
 */

void __fastcall VmpUnsecureMemoryForPin(_EX_RUNDOWN_REF *a1, void *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx

  if ( a4 == a6 )
  {
    MmUnsecureVirtualMemory(a2);
    ExReleaseRundownProtection_0(a1 + 16);
  }
  else
  {
    v8 = a5 + a4;
    if ( a3 != a5 )
    {
      v8 = a5;
    }
    if ( (int)MmAdjustSecuredVirtualMemorySize((__int64)a2, v8 << 12, (a6 - a4) << 12) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
  }
}
