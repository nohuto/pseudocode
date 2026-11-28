/*
 * XREFs of TxfFsctlTransactionActive @ 0x14010B4AC
 * Callers:
 *     TxfFsctl @ 0x140260C28 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1402A8A1C (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  unsigned int v9; // r8d
  __int64 v11; // r8
  unsigned int v12; // edx
  unsigned int v13; // r8d
  char v14; // [rsp+20h] [rbp-28h]
  char v15; // [rsp+21h] [rbp-27h]
  bool v16; // [rsp+22h] [rbp-26h]
  int v17; // [rsp+24h] [rbp-24h] BYREF
  __int64 v18; // [rsp+28h] [rbp-20h]

  v16 = 0;
  v8 = *(_QWORD *)(a2 + 96);
  v18 = v8;
  v15 = 0;
  v14 = 0;
  v17 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693120;
      goto LABEL_27;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 184LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693129;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190047, 0x291811u);
    return 3222863943LL;
  }
  memset(a4, 0, a3);
  if ( (dword_1400999B8 & 0x1000000) == 0 && (*(_DWORD *)(v8 + 24) & 0x100000) == 0 )
  {
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v8, v11);
    v15 = 1;
    if ( *(_BYTE *)(v8 + 778) >= 3u )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v14 = 1;
        TxfReadRmRootFlags(a1, a2, &v17);
        v16 = (v17 & 0x100000) != 0;
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v12 = -1073741202;
        v13 = 2693183;
        goto LABEL_15;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v12 = -1073741156;
      v13 = 2693171;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    }
  }
LABEL_20:
  if ( v14 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v15 )
    NtfsReleaseVcb(a1, v8);
  *a4 = v16;
  *a5 = 1;
  return 0LL;
}
