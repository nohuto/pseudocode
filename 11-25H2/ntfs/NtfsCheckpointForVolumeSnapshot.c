/*
 * XREFs of NtfsCheckpointForVolumeSnapshot @ 0x1402775AC
 * Callers:
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsIsVcbAvailableForThisRequest @ 0x14003CFE4 (NtfsIsVcbAvailableForThisRequest.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E8308 (TxfFreezeRmForSnapshot.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     TxfSeekFirstRM @ 0x14022AFD0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 */

__int64 __fastcall NtfsCheckpointForVolumeSnapshot(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rsi
  int *v5; // r15
  PVOID v7; // rcx
  int v8; // ebx
  int v9; // r9d
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned __int16 v12; // cx
  __int64 v13; // r14
  struct _FAST_MUTEX *v14; // rcx
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // ebx
  _DWORD *v18; // rcx
  unsigned int v19; // [rsp+30h] [rbp-B8h]
  bool v20; // [rsp+51h] [rbp-97h]
  unsigned int v21; // [rsp+54h] [rbp-94h]
  PVOID P; // [rsp+60h] [rbp-88h] BYREF
  KPRIORITY Priority; // [rsp+68h] [rbp-80h]
  __int128 v24; // [rsp+70h] [rbp-78h]
  __int64 v25; // [rsp+80h] [rbp-68h]
  struct _KTHREAD *v26; // [rsp+88h] [rbp-60h]
  PKTHREAD CurrentThread; // [rsp+90h] [rbp-58h]
  __int128 v28; // [rsp+A0h] [rbp-48h]
  unsigned int v29; // [rsp+100h] [rbp+18h]
  unsigned __int16 v30; // [rsp+108h] [rbp+20h]

  v21 = 0;
  Priority = 0;
  v20 = 0;
  P = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v25 = v4;
  v5 = (int *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 )
    return 0LL;
  NtfsAcquireCheckpointSynchronization(a1, v4, 82);
  NtfsAcquireExclusiveVcb(a1, v4, 1);
  if ( NtfsIsVcbAvailableForThisRequest(a1, v4) )
  {
    NtfsFlushVolume((_DWORD *)a1, v4, 5u);
    CurrentThread = KeGetCurrentThread();
    Priority = KeSetPriorityThread(CurrentThread, 16);
    v20 = Priority != 16;
    NtfsAcquireAllFiles(a1, v4, 63);
    *a2 = 1;
    if ( *(_QWORD *)(v4 + 40) )
    {
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v4 + 1992));
        v13 = *(_QWORD *)(v4 + 1976);
        v14 = (struct _FAST_MUTEX *)(v4 + 1992);
        if ( v13 == v4 + 1976 )
          break;
        ExReleaseFastMutex(v14);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v13 - 24), 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsWriteUsnJournalChanges(a1);
        NtfsCheckpointCurrentTransaction(a1);
      }
      ExReleaseFastMutex(v14);
    }
    SetFlagInterlocked((unsigned int *)(v4 + 4), 0x200u);
    *(_DWORD *)(a1 + 384) = 10;
    NtfsCheckpointVolume(a1, v4, 1, 1, 0, 0, *(_QWORD *)(v4 + 824));
    NtfsCommitCurrentTransaction(a1);
    TxfSeekFirstRM(v4, (volatile signed __int32 **)&P);
    v15 = 0;
    while ( P )
    {
      v16 = TxfFreezeRmForSnapshot(a1, (__int64)P, 1);
      v15 = v16;
      v21 = v16;
      if ( v16 == -1072103419 )
      {
        v15 = 0;
        v21 = 0;
      }
      else if ( v16 )
      {
        break;
      }
      TxfSeekNextRm((volatile signed __int32 **)&P);
    }
    if ( v15 >= 0 )
    {
      *(_DWORD *)(a1 + 384) = 10;
      NtfsCheckpointVolume(a1, v4, 1, 1, 0, 4, *(_QWORD *)(v4 + 824));
      NtfsCommitCurrentTransaction(a1);
    }
    ClearFlagInterlocked((unsigned int *)(v4 + 4), 512);
  }
  else
  {
    v8 = -1073741431;
    if ( (*v5 & 0x20) != 0 )
      v29 = (*v5 & 2) != 0 ? -1073741202 : -1073741790;
    else
      v29 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v29, 0x161097u);
    v9 = *v5;
    if ( (*v5 & 0x20) != 0 )
      v8 = (v9 & 2) != 0 ? -1073741202 : -1073741790;
    v21 = v8;
    if ( v8 == -1073741790
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v10 = *(_QWORD *)(v4 + 248);
      v11 = *(unsigned __int16 *)(v10 + 6);
      if ( v11 > 0x40 || (v11 & 1) != 0 )
      {
        v12 = 0;
        v30 = 0;
      }
      else
      {
        v12 = *(_WORD *)(v10 + 6);
        v30 = v12;
      }
      *(_QWORD *)&v24 = v12;
      *((_QWORD *)&v24 + 1) = v10 + 32;
      v28 = v24;
      v26 = KeGetCurrentThread();
      v19 = v30 >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        v19,
        &logsup_c4251,
        v26,
        v4,
        *(unsigned __int16 *)(v4 + 7872) >> 1,
        *(_QWORD *)(v4 + 7880),
        v19,
        v10 + 32,
        v9);
    }
  }
  v17 = v21;
  if ( NtfsStatusDebugFlags
    && v21
    && v21 != 294
    && v21 - 298 > 1
    && v21 < 0xFFFFFFED
    && v21 != -1073741802
    && v21 + 2147483643 > 1
    && v21 != -1073741807
    && v21 != 259
    && v21 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x16114Bu);
  }
  if ( P )
  {
    _InterlockedDecrement((volatile signed __int32 *)P + 13);
    v7 = P;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 16, 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)P);
    v17 = v21;
  }
  NtfsReleaseCheckpointSynchronization((__int64)v7, v4, 19);
  if ( v17 < 0 )
  {
    if ( *a2 )
    {
      NtfsReleaseAllFiles(a1, v4, 62);
      *a2 = 0;
    }
    NtfsReleaseVcb(a1, v4);
  }
  else
  {
    NtfsReleaseAllFiles(a1, v4, 8);
  }
  if ( v20 )
  {
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
    v17 = v21;
  }
  v18 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v18 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v18, &logsup_c4500, v4);
    v18 = (_DWORD *)(a1 + 16);
  }
  if ( (!a1 || (*v18 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x100000000LL) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer((__int64)v18, &logsup_c4507, v4);
  }
  return (unsigned int)v17;
}
