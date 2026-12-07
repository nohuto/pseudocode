/*
 * XREFs of WfpHashtableCreateEx
 * Callers:
 *     AleInitMasterHashTable
 *     IPsecInitMasterHashTable
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpHashtableCreate
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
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
    v5 = WfpReportSysErrorAsNtStatus(v3, "RtlCreateHashTable", -1073741801);
    v2 = v5;
    if ( v5 )
    {
      WfpReportError(v5, "WfpHashtableCreateEx");
    }
  }
  return v2;
}
