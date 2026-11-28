/*
 * XREFs of NtOfsAddRecords @ 0x14015FE20
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1400EFED8 (NtfsUpdateSecurityIndexes.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     NtfsCreateReparsePointInternal @ 0x1401604A8 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8634 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     AddToIndex @ 0x140140E90 (AddToIndex.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x140160310 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int128 v8; // [rsp+58h] [rbp-1D0h] BYREF
  __int128 v9; // [rsp+68h] [rbp-1C0h]
  _QWORD v10[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  v10[12] = &v10[14];
  LOWORD(v10[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v10);
    if ( (int)FindNextIndexEntry2(a1, a2, a4, (__int64)v10, 0, 0LL) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BD, 0x2D0475u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950261LL);
    }
    WORD5(v8) = *(_WORD *)a4;
    LOWORD(v8) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8) = *(_WORD *)(a4 + 16);
    DWORD1(v8) = 0;
    WORD4(v8) = (*(_WORD *)(a4 + 16) + v8 + 7) & 0xFFF8;
    HIDWORD(v8) = 0x8000;
    *(_QWORD *)&v9 = *(_QWORD *)(a4 + 8);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(a4 + 24);
    v10[38] = v10[13];
    AddToIndex((__int64)a1, a2, &v8, (__int64)v10, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v10);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext(a1, v10);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 184), 0);
}
