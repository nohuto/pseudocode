/*
 * XREFs of RtlpQueryPhysicalMemoryPolicy
 * Callers:
 *     RtlQueryResourcePolicy
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpQueryPhysicalMemoryPolicy(int *a1)
{
  ULONGLONG FullNumberOfPhysicalPages; // rax
  bool v3; // cc
  int v4; // eax
  _NT_PRODUCT_TYPE ProductType; // [rsp+38h] [rbp+10h] BYREF

  ProductType = 0;
  if ( !RtlGetNtProductType(&ProductType) || ProductType != NtProductWinNt )
  {
    goto LABEL_6;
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
LABEL_6:
    v4 = 20;
  }
  *a1 = v4;
  return 0LL;
}
