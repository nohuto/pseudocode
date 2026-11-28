/*
 * XREFs of NtfsInitializeClusterAllocation @ 0x14017D7B4
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetNextCachedLcn @ 0x1400C3280 (NtfsGetNextCachedLcn.c)
 *     NtfsUpdateTPInfo @ 0x1400C400C (NtfsUpdateTPInfo.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeMftZone @ 0x14017CFB8 (NtfsInitializeMftZone.c)
 *     NtfsUpdateTieringInfo @ 0x14017D998 (NtfsUpdateTieringInfo.c)
 *     NtfsAddPagingIoToFcb @ 0x14017F85C (NtfsAddPagingIoToFcb.c)
 */

void __fastcall NtfsInitializeClusterAllocation(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rsi
  _QWORD *v9; // rdx
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  LOBYTE(v4) = 1;
  NtfsAddPagingIoToFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), v4);
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL) + 112LL);
  *(_QWORD *)(a2 + 1360) = (qword_140099F18 + *(unsigned int *)(a2 + 480)) >> *(_BYTE *)(a2 + 488);
  NtfsUpdateTieringInfo(a1);
  v5 = *(_DWORD *)(a2 + 24);
  if ( (v5 & 0x200) != 0
    && ((v5 & 0x40000000) != 0 || _bittest(&dword_140099978, 0x1Eu))
    && *(_QWORD *)(a2 + 8152) == (unsigned __int64)*(unsigned int *)(a2 + 8160) << *(_BYTE *)(a2 + 488) )
  {
    NtfsUpdateTPInfo(a1, 0);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 72) + 512LL) |= 0x20u;
  NtfsScanEntireBitmap(a1, a2, 14, 1u);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL);
  if ( (*(_DWORD *)(v7 + 48) & 0x400000) != 0 && (dword_140099EA8 & 1) != 0 )
  {
    v8 = 2LL;
    if ( (dword_140099EA8 & 2) != 0 )
      goto LABEL_18;
  }
  else
  {
    v8 = 2LL;
  }
  if ( !*(_QWORD *)(a2 + 4960) )
  {
    v7 = *(_QWORD *)(a2 + 536);
    if ( v7 || (v7 = *(_QWORD *)(a2 + 528)) != 0 )
      NtfsGetNextCachedLcn(v7 + 88, v6, (_QWORD *)(a2 + 4960), &v10);
  }
  if ( !*(_QWORD *)(a2 + 1488) || !*(_QWORD *)(a2 + 1496) )
    NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
LABEL_18:
  NtfsReleasePagingResourcePriv(v7, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL));
  if ( a1 )
  {
    v9 = (_QWORD *)(a1 + 40);
    do
    {
      if ( *v9 == *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL) )
        *v9 = 0LL;
      ++v9;
      --v8;
    }
    while ( v8 );
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
}
