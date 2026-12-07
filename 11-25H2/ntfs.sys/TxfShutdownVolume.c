/*
 * XREFs of TxfShutdownVolume
 * Callers:
 *     NtfsCommonPnp
 *     NtfsDismountVolume
 *     NtfsLockVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfSurpriseShutdownVolume
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupIrpContext
 *     NtfsDecrementCloseCounts
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     TxfDeleteTxfRmcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfShutdownRm
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r12
  _BYTE *v13; // rcx
  char v14; // [rsp+40h] [rbp-78h] BYREF
  char v15; // [rsp+41h] [rbp-77h]
  PVOID P[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+60h] [rbp-58h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  int v20; // [rsp+70h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp-40h]
  char v22; // [rsp+D8h] [rbp+20h] BYREF

  v8 = 0LL;
  P[0] = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v14 = 1;
  v9 = 0LL;
  v18 = 0LL;
  v22 = 1;
  v15 = 0;
  if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    *(_DWORD *)(a2 + 6436) |= 1u;
    v20 = *(_DWORD *)(a2 + 6432);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsReleaseVcb(a1, a2);
    v15 = 0;
    if ( v20 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v8 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
        {
          break;
        }
        v13 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6248LL) )
        {
          v13 = a5;
        }
        TxfShutdownRm(a1, (__int64)P[0], 0, a3, 1, v13);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6440), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v15 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    v19 = *(_QWORD *)(a2 + 6240);
    v10 = v19;
    *(_QWORD *)(a2 + 6240) = 0LL;
    v11 = *(_QWORD *)(a2 + 6232);
    v21 = v11;
    *(_QWORD *)(a2 + 6232) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6256));
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 184);
      v17 = v12;
      NtfsAcquireExclusiveFcb(a1, v12, v10, 1);
      v14 = 0;
      NtfsDecrementCloseCounts(a1, v10, 0LL, 1, 0, 0, &v14);
      if ( !v14 )
      {
        NtfsReleaseFcbEx(a1, v12, 0);
        v14 = 1;
      }
    }
    else
    {
      v12 = v17;
    }
    if ( v11 )
    {
      v9 = *(_QWORD *)(v11 + 184);
      v18 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v11, 1);
      v22 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0LL, 1, 0, 0, &v22);
      if ( !v22 )
      {
        NtfsReleaseFcbEx(a1, v9, 0);
        v22 = 1;
      }
    }
    if ( !v22 && v9 )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    if ( !v14 && v10 )
    {
      NtfsReleaseFcbEx(a1, v12, 0);
    }
    NtfsReleaseVcb(a1, a2);
    if ( v8 )
    {
      _InterlockedDecrement(v8 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb((char *)P[0]);
      }
    }
  }
}
