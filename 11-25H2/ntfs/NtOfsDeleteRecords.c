/*
 * XREFs of NtOfsDeleteRecords @ 0x14015FF68
 * Callers:
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EFED8 (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsDeleteObjectIdInternal @ 0x1401612BC (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161D78 (NtfsDeleteReparsePointInternal.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1401600A0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160230 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsDeleteRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  int v8; // r9d
  __int64 v9[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v9);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v9, 0, 0LL) >= 0 )
      DeleteFromIndex((__int64)a1, a2, (__int64)v9, v8);
    NtfsReinitializeIndexContext(a1, v9);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext(a1, v9);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
