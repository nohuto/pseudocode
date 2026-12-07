/*
 * XREFs of TxfSurpriseShutdownVolume
 * Callers:
 *     NtfsCommonPnp
 *     NtfsPreRequestProcessingExtend
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfShutdownVolume
 */

void __fastcall TxfSurpriseShutdownVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  volatile signed __int32 *i; // rbx
  volatile signed __int32 *v6; // rdx
  __int64 v7; // rcx
  volatile signed __int32 *v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  TxfSeekFirstRM(a2, &v8);
  for ( i = v8; v8; i = v8 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)i + 3) + 208LL));
    _InterlockedOr(i + 34, 0x2000u);
    v6 = v8;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
    {
      *((_WORD *)v8 + 60) = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
    }
    v7 = *((_QWORD *)i + 3);
    if ( *((_WORD *)v6 + 60) )
    {
      KeClearEvent((PRKEVENT)v7);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)i + 3) + 208LL));
      KeWaitForSingleObject(*((PVOID *)i + 3), Executive, 0, 0, 0LL);
    }
    else
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v7 + 208));
    }
    TxfSeekNextRm(&v8);
  }
  TxfShutdownVolume(a1, a2, 1, v4, 0LL);
}
