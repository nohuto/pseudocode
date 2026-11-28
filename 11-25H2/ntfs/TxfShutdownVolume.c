/*
 * XREFs of TxfShutdownVolume @ 0x14023E0B4
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x140011AEC (TxfSurpriseShutdownVolume.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DEA0 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1402994B4 (NtfsLockVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     TxfSeekFirstRM @ 0x14022AFD0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // r12
  __int64 v12; // rcx
  char v13; // [rsp+40h] [rbp-78h] BYREF
  char v14; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v16; // [rsp+58h] [rbp-60h]
  __int64 v17; // [rsp+60h] [rbp-58h]
  __int64 v18; // [rsp+68h] [rbp-50h]
  int v19; // [rsp+70h] [rbp-48h]
  __int64 v20; // [rsp+78h] [rbp-40h]
  char v21; // [rsp+D8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v13 = 1;
  v8 = 0LL;
  v17 = 0LL;
  v21 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    *(_DWORD *)(a2 + 6436) |= 1u;
    v19 = *(_DWORD *)(a2 + 6432);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsReleaseVcb(a1, a2);
    v14 = 0;
    if ( v19 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v12 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6248LL) )
          v12 = a5;
        TxfShutdownRm(a1, (int)P[0], 1, v12);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6440), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    v18 = *(_QWORD *)(a2 + 6240);
    v9 = v18;
    *(_QWORD *)(a2 + 6240) = 0LL;
    v10 = *(_QWORD *)(a2 + 6232);
    v20 = v10;
    *(_QWORD *)(a2 + 6232) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 184);
      v16 = v11;
      NtfsAcquireExclusiveFcb(a1, v11, v9, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v9, 0LL, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcbEx(a1, v11, 0);
        v13 = 1;
      }
    }
    else
    {
      v11 = v16;
    }
    if ( v10 )
    {
      v8 = *(_QWORD *)(v10 + 184);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v10, 1);
      v21 = 0;
      NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 0, &v21);
      if ( !v21 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
        v21 = 1;
      }
    }
    if ( !v21 && v8 )
      NtfsReleaseFcbEx(a1, v8, 0);
    if ( !v13 && v9 )
      NtfsReleaseFcbEx(a1, v11, 0);
    NtfsReleaseVcb(a1, a2);
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)P[0]);
    }
  }
}
