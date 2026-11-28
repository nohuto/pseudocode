/*
 * XREFs of NtfsOffloadUpdateScb @ 0x1400D93F0
 * Callers:
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsSetBothCacheSizes @ 0x1401988B8 (NtfsSetBothCacheSizes.c)
 */

void __fastcall NtfsOffloadUpdateScb(__int64 a1, __int64 a2, __int64 a3, signed __int64 a4)
{
  int v8; // r9d
  __int64 v9; // rax
  signed __int64 v10; // rax
  signed __int64 v11; // r8
  signed __int64 v12; // rdx
  __int64 v13; // rax
  __int128 v14; // [rsp+48h] [rbp-60h] BYREF
  __int64 v15; // [rsp+58h] [rbp-50h]

  v14 = 0LL;
  v15 = 0LL;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  v9 = *(_QWORD *)(a2 + 496);
  if ( v9 )
    *(_QWORD *)(v9 + 96) = a1;
  if ( a4 > *(_QWORD *)(a2 + 32) )
    a4 = *(_QWORD *)(a2 + 32);
  v14 = *(_OWORD *)(a2 + 24);
  v10 = *(_QWORD *)(a2 + 40);
  if ( a4 > v10 )
    v10 = a4;
  v15 = v10;
  LOBYTE(v8) = 1;
  NtfsWriteFileSizes(a1, a2, (unsigned int)&v14, v8, 1, 0, 0);
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  if ( a4 > *(_QWORD *)(a2 + 40) )
  {
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      v11 = *(_QWORD *)(a2 + 464);
      if ( v11 < a4 )
      {
LABEL_15:
        *(_QWORD *)(a2 + 464) = a4;
        goto LABEL_16;
      }
      if ( *(_QWORD *)(a2 + 40) > a4 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) && a4 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v12 = (a4 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v12 < v11 )
            *(_QWORD *)(a2 + 464) = v12;
          goto LABEL_16;
        }
        goto LABEL_15;
      }
    }
LABEL_16:
    *(_QWORD *)(a2 + 40) = a4;
  }
  v13 = *(_QWORD *)(a3 + 40);
  if ( v13 && *(_QWORD *)(v13 + 8) )
    NtfsSetBothCacheSizes(a1, a3, &v14, a2);
  FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
  NtfsPurgeFileRecordCache(a1);
  NtfsCommitCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
}
