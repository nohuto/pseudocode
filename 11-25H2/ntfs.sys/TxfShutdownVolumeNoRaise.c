/*
 * XREFs of TxfShutdownVolumeNoRaise
 * Callers:
 *     NtfsShutdownVolume
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     TxfShutdownVolume
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  int i; // eax
  unsigned int v8; // eax
  void *v9; // rcx
  int j; // eax
  unsigned int v11; // eax
  void *v12; // rcx
  ULONGLONG UnbiasedInterruptTime; // rsi

  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    NtfsReleaseVcb(a1, a2);
  }
  TxfShutdownVolume(a1, a2, 0, a4, 0LL);
  if ( a3 )
  {
    for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
    {
      v8 = i - 1;
      *(_DWORD *)(a1 + 288) = v8;
      v9 = *(void **)(a1 + 16 * (v8 + 19LL));
      if ( v9 )
      {
        CcUnpinData(v9);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, a2, 18);
    for ( j = *(_DWORD *)(a1 + 288); j; j = *(_DWORD *)(a1 + 288) )
    {
      v11 = j - 1;
      *(_DWORD *)(a1 + 288) = v11;
      v12 = *(void **)(a1 + 16 * (v11 + 19LL));
      if ( v12 )
      {
        CcUnpinData(v12);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1) )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
      {
        *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
        *(_QWORD *)(a2 + 2272) = KeQueryUnbiasedInterruptTime();
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
}
