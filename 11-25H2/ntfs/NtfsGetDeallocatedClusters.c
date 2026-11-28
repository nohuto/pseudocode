/*
 * XREFs of NtfsGetDeallocatedClusters @ 0x1401D83D0
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     LfsQueryLastLsn @ 0x1401D82E0 (LfsQueryLastLsn.c)
 */

__int64 __fastcall NtfsGetDeallocatedClusters(__int64 a1, __int64 *a2, char a3)
{
  __int64 *v3; // rsi
  __int64 v5; // rbx
  int v8; // eax
  __int64 *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  __int64 *v14; // rax

  v3 = a2 + 201;
  v5 = a2[201];
  if ( (__int64 *)v5 == a2 + 201 )
  {
    v5 = 0LL;
  }
  else if ( v5 )
  {
    if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v5 + 16)) <= 0x200 )
    {
      v8 = *(_DWORD *)(v5 + 56);
      if ( (v8 & 1) == 0 && (v8 & 0x30) == 0 && (!*(_QWORD *)(v5 + 48) || !a3) )
        return v5;
    }
  }
  v10 = a2 + 203;
  if ( a2[203] && (v10 = a2 + 211, a2[211]) || !v10 )
  {
    v14 = (__int64 *)ExAllocateFromLookasideListEx(&NtfsDeallocatedClustersLookasideList);
    v10 = v14;
    if ( !v14 )
      return v5;
    memset(v14, 0, 0x40uLL);
    FsRtlInitializeBaseMcbEx((PBASE_MCB)(v10 + 2), PoolType, 1u);
  }
  else
  {
    v10[5] = 0LL;
    *((_DWORD *)v10 + 14) = 0;
    v10[6] = 0LL;
  }
  if ( v5 )
  {
    *(_QWORD *)(v5 + 40) = LfsQueryLastLsn(a2[29]);
    v12 = *(_DWORD *)(a1 + 16) | 0x4000000;
    *(_DWORD *)(a1 + 16) = v12;
    if ( (v12 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000000LL) != 0 )
    {
      McTemplateU0pp_EtwWriteTransfer(v11, &strucsup_c17529, v5, *(_QWORD *)(v5 + 40));
    }
  }
  v13 = *v3;
  if ( *(__int64 **)(*v3 + 8) != v3 )
    __fastfail(3u);
  *v10 = v13;
  v5 = (__int64)v10;
  v10[1] = (__int64)v3;
  *(_QWORD *)(v13 + 8) = v10;
  *v3 = (__int64)v10;
  return v5;
}
