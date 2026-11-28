/*
 * XREFs of TxfSeekNextRm @ 0x14022B2C0
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x140011AEC (TxfSurpriseShutdownVolume.c)
 *     TxfThawRmsWorker @ 0x140053F30 (TxfThawRmsWorker.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     TxfCheckpointTimerWork @ 0x14022B37C (TxfCheckpointTimerWork.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 * Callees:
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfSeekNextRm(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 v3; // rdi
  struct _FAST_MUTEX *v4; // rbp
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *i; // rcx
  signed __int32 v7; // eax
  volatile signed __int32 *v8; // rdx

  v1 = *a1;
  v3 = *((_QWORD *)*a1 + 2);
  v4 = (struct _FAST_MUTEX *)(v3 + 6256);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v3 + 6256));
  v5 = (volatile signed __int32 *)(v3 + 5744);
  for ( i = *(volatile signed __int32 **)*a1; ; i = *(volatile signed __int32 **)i )
  {
    if ( i == v5 )
    {
      *a1 = 0LL;
      goto LABEL_4;
    }
    *a1 = i;
    v7 = _InterlockedExchangeAdd(i + 16, 1u);
    v8 = *a1;
    if ( v7 + 1 > 1 )
      break;
    _InterlockedDecrement(v8 + 16);
  }
  _InterlockedIncrement(v8 + 16);
  _InterlockedIncrement(*a1 + 13);
  _InterlockedDecrement(*a1 + 16);
LABEL_4:
  ExReleaseFastMutexUnsafe(v4);
  _InterlockedDecrement(v1 + 13);
  if ( _InterlockedExchangeAdd(v1 + 16, 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)v1);
}
