/*
 * XREFs of NtOfsFlushAttribute
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtOfsCreateAttributeEx
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     NtfsFlushAndPurgeScb
 *     NtfsNormalizeAndCleanupTransaction
 */

__int64 __fastcall NtOfsFlushAttribute(_QWORD *a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    return NtfsFlushAndPurgeScb(a1, a2);
  }
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 288) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&IoStatus.0);
}
