/*
 * XREFs of NtfsConditionallyUpdateQuota @ 0x140031C94
 * Callers:
 *     NtfsAllocateAttribute @ 0x14013E29C (NtfsAllocateAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x14020668C (NtfsDeleteAllocationForward.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsConditionallyUpdateQuota(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a2 + 120) )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      return NtfsUpdateFileQuota(a1, a5);
  }
  return result;
}
