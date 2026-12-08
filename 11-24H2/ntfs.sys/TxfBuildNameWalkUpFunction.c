/*
 * XREFs of TxfBuildNameWalkUpFunction
 * Callers:
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     memmove
 *     NtfsAcquireExclusiveFcb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfCreateTxfFcb
 *     TxfSearchNoRenameList
 */

__int64 __fastcall TxfBuildNameWalkUpFunction(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _WORD *TxfFcb; // r14
  unsigned int v10; // edi
  unsigned __int16 v11; // si
  bool v12; // r15
  int v13; // edx
  _BOOL8 v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-40h]
  _QWORD *PoolWithTag; // [rsp+A0h] [rbp+28h]

  TxfFcb = *(_WORD **)(a2 + 328);
  v16 = a5[5];
  v10 = 0;
  if ( TxfFcb
    && *((_QWORD *)TxfFcb + 3) != a5[5]
    && ((*((_DWORD *)TxfFcb + 1) & 4) != 0 || *(_WORD *)(a2 + 188) != *(_WORD *)(a2 + 190)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190036, 0x2815C4u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0190036, 0LL, 0LL, 2627012LL);
  }
  if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, a2, 0LL, 0LL);
  }
  if ( !TxfFcb )
  {
    TxfFcb = TxfCreateTxfFcb(
               *(_QWORD *)(a2 + 96),
               *(_QWORD *)(a2 + 320),
               (_QWORD *)(a2 + 8),
               *(_WORD *)(a2 + 4) & 0x400,
               0,
               0);
    *(_QWORD *)(a2 + 328) = TxfFcb;
  }
  v11 = 0;
  if ( a4 )
  {
    v11 = 2 * *(unsigned __int8 *)(a4 + 64);
  }
  if ( a5[3] != a2 && (*(_DWORD *)(a2 + 4) & 0x40000) != 0 )
  {
    v11 = 0;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v11 + 32LL, 'bfxT');
  v12 = 1;
  if ( !NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 3) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 1);
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  PoolWithTag[1] = a3;
  PoolWithTag[2] = a2;
  *PoolWithTag = a5[4];
  a5[4] = PoolWithTag;
  if ( v11 )
  {
    memmove((char *)PoolWithTag + 26, (const void *)(a4 + 66), v11);
    *((_WORD *)PoolWithTag + 12) = v11;
  }
  v13 = *(_DWORD *)(a2 + 8);
  if ( v13 == 5 )
  {
    LODWORD(v14) = 1;
  }
  else
  {
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 320) + 88LL) == v13;
  }
  if ( !v14 && *((_QWORD *)TxfFcb + 3) != v16 )
  {
    if ( (*((_DWORD *)TxfFcb + 1) & 4) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190036, 0x28165Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0190036, 0LL, 0LL, 2627167LL);
    }
    v12 = TxfSearchNoRenameList(v16, (unsigned __int64)TxfFcb) != 0;
  }
  if ( ((unsigned __int8)-((*(_DWORD *)(a2 + 176) & 0x10000000) != 0) & v12) != 0 )
  {
    a5[1] = a3;
    a5[2] = a2;
    return (unsigned int)-2147483642;
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x100000) == 0 )
  {
    a5[6] = NtfsLargeMax;
  }
  return v10;
}
