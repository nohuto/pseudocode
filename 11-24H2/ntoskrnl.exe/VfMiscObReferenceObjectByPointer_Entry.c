/*
 * XREFs of VfMiscObReferenceObjectByPointer_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscObReferenceObjectByPointer_Entry(unsigned __int64 *a1)
{
  unsigned __int64 result; // rax
  ULONG_PTR v3; // r8

  result = VfMiscCheckKernelAddress(a1[4], 8uLL, *a1);
  v3 = a1[4];
  if ( !*(_QWORD *)(v3 - 48) )
  {
    return CarReportRuleViolationFromNt(196, 63LL, v3, 1uLL, 0LL, 0xBu, *a1);
  }
  return result;
}
