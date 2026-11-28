/*
 * XREFs of TxfSurpriseShutdownVolume @ 0x140011AEC
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 * Callees:
 *     TxfSeekFirstRM @ 0x14022AFD0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 *     TxfShutdownVolume @ 0x14023E0B4 (TxfShutdownVolume.c)
 */

__int64 __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  TxfSeekFirstRM(a2, &v7);
  for ( i = v7; v7; i = v7 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
    _InterlockedOr((volatile signed __int32 *)(i + 136), 0x2000u);
    v4 = v7;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
    {
      *(_WORD *)(v7 + 120) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
    }
    v5 = *(_QWORD *)(i + 24);
    if ( *(_WORD *)(v4 + 120) )
    {
      KeClearEvent((PRKEVENT)v5);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(i + 24) + 208LL));
      KeWaitForSingleObject(*(PVOID *)(i + 24), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v5 + 208));
    }
    TxfSeekNextRm(&v7);
  }
  return TxfShutdownVolume(a1, 0LL);
}
