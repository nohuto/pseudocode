/*
 * XREFs of RtlpQueryPhysicalMemoryPolicy
 * Callers:
 *     RtlpCreateLowFragHeap
 *     RtlpHpHeapCreate
 *     RtlpHpInitializePerfPolicies
 *     RtlQueryResourcePolicy
 * Callees:
 *     RtlGetNtProductType
 */

__int64 __fastcall RtlpQueryPhysicalMemoryPolicy(int *a1)
{
  unsigned __int64 FullNumberOfPhysicalPages; // rax
  bool v3; // cc
  int v4; // eax
  _NT_PRODUCT_TYPE NtProductType; // [rsp+38h] [rbp+10h] BYREF

  NtProductType = 0;
  if ( !RtlGetNtProductType(&NtProductType) || NtProductType != NtProductWinNt )
  {
    goto LABEL_7;
  }
  FullNumberOfPhysicalPages = SharedUserData.FullNumberOfPhysicalPages;
  if ( !SharedUserData.FullNumberOfPhysicalPages )
  {
    FullNumberOfPhysicalPages = SharedUserData.NumberOfPhysicalPages;
  }
  v3 = FullNumberOfPhysicalPages <= 0x83400;
  v4 = 10;
  if ( !v3 )
  {
LABEL_7:
    v4 = 20;
  }
  *a1 = v4;
  return 0LL;
}
