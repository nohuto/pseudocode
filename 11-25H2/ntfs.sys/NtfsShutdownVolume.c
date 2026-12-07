/*
 * XREFs of NtfsShutdownVolume
 * Callers:
 *     NtfsMountVolume
 *     NtfsReleaseVcbCheckDelete
 *     NtfsShutdownVirtualVolumeWorker
 *     NtfsShutdownVolumeWorker
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsCallStorageDriver
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommitCurrentTransaction
 *     NtfsFillKSRDataOnShutdown
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     TxfShutdownVolumeNoRaise
 */

void __fastcall NtfsShutdownVolume(__int64 a1, __int64 a2, char a3)
{
  int v4; // eax
  int v6; // ecx
  int v7; // r14d
  char v8; // bp
  __int64 v10; // r9
  __int64 v11; // rcx
  PIRP v12; // rsi
  int v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  NTSTATUS v16; // [rsp+90h] [rbp+8h] BYREF

  v16 = 0;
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
    {
      TxfShutdownVolumeNoRaise(a1, a2, a3, v10);
    }
    if ( !a3 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, a2, 82);
      NtfsAcquireExclusiveVcb(a1, a2, 0);
    }
    if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
    {
      NtfsCheckpointVolumeForShutdown((_DWORD *)a1, a2);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( (*(_DWORD *)(a2 + 4) & 0x20) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x20u);
    }
    if ( !a3 )
    {
      NtfsReleaseCheckpointSynchronization(v11, a2, 19);
      if ( *(_QWORD *)(a2 + 544) )
      {
        v8 = 1;
      }
      else
      {
        NtfsReleaseVcb(a1, a2);
      }
    }
    if ( !v7 )
    {
      *(_DWORD *)(a1 + 12) &= ~0x10000u;
    }
    NtfsFillKSRDataOnShutdown((_QWORD *)a1, a2);
    if ( v8 )
    {
      NtfsReleaseVcb(a1, a2);
    }
    v12 = IoBuildSynchronousFsdRequest(0x10u, *(PDEVICE_OBJECT *)(a2 + 224), 0LL, 0, 0LL, &Event, &IoStatusBlock);
    if ( v12 )
    {
      v13 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v12, a2, 0LL, 0LL, &v16);
      if ( v13 < 0 )
      {
        v12->IoStatus.Status = v13;
        IofCompleteRequest(v12, 1);
      }
      if ( v16 >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeClearEvent(&Event);
      }
    }
  }
}
