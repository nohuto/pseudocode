/*
 * XREFs of NtfsConditionallyUpdateQuota
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAllocateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateNewFile
 *     NtfsDeleteAllocationForward
 *     NtOfsCreateAttributeEx
 * Callees:
 *     NtfsUpdateFileQuota
 */

void __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  if ( *(_QWORD *)(a2 + 120) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
    {
      NtfsUpdateFileQuota(a1, a2, a3, a4, a5);
    }
  }
}
