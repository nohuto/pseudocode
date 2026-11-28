/*
 * XREFs of WfpHashtableCreateEx @ 0x1401228B4
 * Callers:
 *     WfpHashtableCreate @ 0x140122878 (WfpHashtableCreate.c)
 *     AleInitMasterHashTable @ 0x14015EF3C (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x140163394 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140163764 (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecInitMasterHashTable @ 0x14026A1C4 (IPsecInitMasterHashTable.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 */

__int64 __fastcall WfpHashtableCreateEx(ULONG Shift, _RTL_DYNAMIC_HASH_TABLE *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = a2;
  v2 = 0LL;
  if ( !RtlCreateHashTable(&HashTable, Shift, 0) )
  {
    v5 = WfpReportSysErrorAsNtStatus(v3, (int)"RtlCreateHashTable", -1073741801);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"WfpHashtableCreateEx");
  }
  return v2;
}
