/*
 * XREFs of NtOfsDeleteRecords
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePointInternal
 *     NtfsDeleteUnusedIds
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsUpdateSecurityIndexes
 *     NtfsVerifyOwnerIndex
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupIndexContext
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 */

void __fastcall NtOfsDeleteRecords(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 v8; // r9
  __int64 v9[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v9);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v9, 0, 0LL) >= 0 )
    {
      DeleteFromIndex((__int64)a1, a2, (__int64)v9, v8);
    }
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v9);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v9);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
