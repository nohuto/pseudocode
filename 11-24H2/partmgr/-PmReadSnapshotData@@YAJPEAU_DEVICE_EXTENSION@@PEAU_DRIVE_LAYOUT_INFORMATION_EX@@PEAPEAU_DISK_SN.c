/*
 * XREFs of ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x140029EEC
 * Callers:
 *     PmGetSnapshotData @ 0x140004BCC (PmGetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  NTSTATUS DriveGeometry; // ebx
  __int64 i; // rdx
  __int64 v11; // rax
  DWORD LowPart; // esi
  void *Pool2; // rdi
  DWORD PartitionCount; // r9d
  LARGE_INTEGER v15; // rax
  __int64 v16; // rdx
  LARGE_INTEGER StartingOffset; // r8
  PIRP v18; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  int v23; // [rsp+70h] [rbp+7h] BYREF
  __int128 v24; // [rsp+74h] [rbp+Bh]
  int v25; // [rsp+84h] [rbp+1Bh]

  *a3 = 0LL;
  *a4 = 0;
  v23 = 0;
  v6 = *((_QWORD *)a1 + 1);
  Timeout.QuadPart = 0LL;
  memset(&Event, 0, sizeof(Event));
  v24 = 0LL;
  v25 = 0;
  IoStatusBlock = 0LL;
  DriveGeometry = PmGetDriveGeometry(v6, &v23);
  if ( DriveGeometry >= 0 )
  {
    if ( a2->PartitionStyle )
    {
      if ( a2->PartitionStyle == 1 )
      {
        for ( i = 0LL; (unsigned int)i < a2->PartitionCount; i = (unsigned int)(i + 1) )
        {
          v11 = *(_QWORD *)&a2->PartitionEntry[i].Mbr.PartitionType - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
          if ( !v11 )
            v11 = *(_QWORD *)a2->PartitionEntry[i].Gpt.PartitionType.Data4
                - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
          if ( !v11 )
          {
            LowPart = a2->PartitionEntry[i].PartitionLength.LowPart;
            Timeout = a2->PartitionEntry[i].StartingOffset;
            goto LABEL_11;
          }
        }
      }
      return (unsigned int)-1073741275;
    }
    else
    {
      PartitionCount = a2->PartitionCount;
      v15.QuadPart = (unsigned int)(7 * v25);
      v16 = 0LL;
      LowPart = 4 * v25;
      Timeout = v15;
      while ( (unsigned int)v16 < PartitionCount )
      {
        if ( a2->PartitionEntry[v16].Mbr.PartitionType )
        {
          StartingOffset = a2->PartitionEntry[v16].StartingOffset;
          if ( StartingOffset.QuadPart < v15.QuadPart || LowPart > StartingOffset.QuadPart - v15.QuadPart )
            return (unsigned int)-1073741275;
        }
        v16 = (unsigned int)(v16 + 1);
      }
LABEL_11:
      Pool2 = (void *)ExAllocatePool2(74LL, LowPart, 1146318160LL);
      if ( Pool2 )
      {
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v18 = IoBuildSynchronousFsdRequest(
                3u,
                *((PDEVICE_OBJECT *)a1 + 1),
                Pool2,
                LowPart,
                &Timeout,
                &Event,
                &IoStatusBlock);
        if ( v18 )
        {
          *(_BYTE *)(*((_QWORD *)v18 + 23) - 70LL) |= 2u;
          DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v18);
          if ( DriveGeometry == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            DriveGeometry = IoStatusBlock.Status;
          }
          if ( DriveGeometry >= 0 )
          {
            *a3 = (struct _DISK_SNAPSHOT_DATA *)Pool2;
            *a4 = LowPart;
            return (unsigned int)DriveGeometry;
          }
        }
        else
        {
          DriveGeometry = -1073741670;
        }
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
