/*
 * XREFs of NtfsShutdownVolume @ 0x140228254
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsShutdownVirtualVolumeWorker @ 0x1400FC030 (NtfsShutdownVirtualVolumeWorker.c)
 *     NtfsShutdownVolumeWorker @ 0x1400FC060 (NtfsShutdownVolumeWorker.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1400122E0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228458 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228D8C (NtfsCheckpointVolumeForShutdown.c)
 *     TxfShutdownVolumeNoRaise @ 0x14023DF80 (TxfShutdownVolumeNoRaise.c)
 */

void __fastcall NtfsShutdownVolume(__int64 a1, __int64 a2, char a3)
{
  int v4; // eax
  int v6; // ecx
  int v7; // r14d
  char v8; // bp
  __int64 v10; // rcx
  PIRP v11; // rsi
  int v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  NTSTATUS v15; // [rsp+90h] [rbp+8h] BYREF

  v15 = 0;
  memset(&Event, 0, sizeof(Event));
  v4 = *(_DWORD *)(a1 + 12);
  v6 = *(_DWORD *)(a2 + 4);
  v7 = v4 & 0x10000;
  v8 = 0;
  IoStatusBlock = 0LL;
  if ( (v6 & 0x20) == 0 && (v6 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v4 | 0x10000;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    if ( (*(_DWORD *)(a2 + 6436) & 2) != 0 )
      TxfShutdownVolumeNoRaise(a1);
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireCheckpointSynchronization(a1, a2, 82);
      NtfsAcquireExclusiveVcb(a1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      NtfsCheckpointVolumeForShutdown(a1);
    NtfsCommitCurrentTransaction(a1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v10, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
        v8 = 1;
      else
        NtfsReleaseVcb(a1, a2);
    }
    if ( !v7 )
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    NtfsFillKSRDataOnShutdown(a1, a2);
    if ( v8 )
      NtfsReleaseVcb(a1, a2);
    v11 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Event, &IoStatusBlock);
    if ( v11 )
    {
      v12 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v11, a2, 0LL, 0LL, &v15);
      if ( v12 < 0 )
      {
        *((_DWORD *)v11 + 12) = v12;
        IofCompleteRequest(v11, 1);
      }
      if ( v15 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
