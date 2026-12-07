/*
 * XREFs of VfMiscIoInitializeWorkItem_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     IoSizeofWorkItem
 *     MmIsNonPagedSystemAddressValid
 *     VfMiscCheckKernelAddress
 */

BOOLEAN __fastcall VfMiscIoInitializeWorkItem_Entry(unsigned __int64 *a1)
{
  ULONG v2; // eax
  void *v3; // rdi
  BOOLEAN result; // al

  v2 = IoSizeofWorkItem();
  VfMiscCheckKernelAddress(a1[1], v2, *a1);
  v3 = (void *)a1[1];
  result = MmIsNonPagedSystemAddressValid(v3);
  if ( !result )
  {
    return CarReportRuleViolationFromNt(196, 305LL, (ULONG_PTR)v3, 0LL, 0LL, 0xBu, *a1);
  }
  return result;
}
