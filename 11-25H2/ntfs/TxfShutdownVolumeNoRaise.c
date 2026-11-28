/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x14023DEA0
 * Callers:
 *     NtfsShutdownVolume @ 0x140228174 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownVolume @ 0x14023E0B4 (TxfShutdownVolume.c)
 */

char __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3)
{
  ULONGLONG v6; // rax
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
  LOBYTE(v6) = TxfShutdownVolume(a1, 0LL);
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
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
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
    LOBYTE(v6) = ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1);
    if ( (_BYTE)v6 )
    {
      LODWORD(v6) = ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160));
      if ( (_DWORD)v6 == 1 )
      {
        *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
        v6 = KeQueryUnbiasedInterruptTime();
        *(_QWORD *)(a2 + 2272) = v6;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
  return v6;
}
