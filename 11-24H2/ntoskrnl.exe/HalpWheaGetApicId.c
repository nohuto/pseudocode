/*
 * XREFs of HalpWheaGetApicId
 * Callers:
 *     HalpAddMcaToProcessorSpecificSection
 *     HalpMcaPopulateErrorData
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpWheaGetApicId(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !HalpHvWheaEnlightenedCpuManager || qword_140FC21B8 )
  {
    guard_dispatch_icall_no_overrides(a1);
    return 0LL;
  }
  return result;
}
