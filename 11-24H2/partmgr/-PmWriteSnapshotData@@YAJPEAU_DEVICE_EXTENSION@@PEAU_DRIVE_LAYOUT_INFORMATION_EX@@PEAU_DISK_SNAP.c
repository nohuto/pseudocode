/*
 * XREFs of ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1400246F0
 * Callers:
 *     PmSetSnapshotData @ 0x14000CDB4 (PmSetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmWriteSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA *a3,
        unsigned int a4)
{
  size_t v4; // rsi
  __int64 v7; // rcx
  NTSTATUS DriveGeometry; // ebx
  __int64 i; // rdx
  __int64 v11; // rax
  DWORD LowPart; // ebx
  DWORD PartitionCount; // r9d
  LARGE_INTEGER v14; // rax
  __int64 v15; // rdx
  LARGE_INTEGER StartingOffset; // r8
  void *Pool2; // rax
  void *v18; // rdi
  PIRP v19; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  int v24; // [rsp+70h] [rbp+7h] BYREF
  __int128 v25; // [rsp+74h] [rbp+Bh]
  int v26; // [rsp+84h] [rbp+1Bh]

  v4 = a4;
  v24 = 0;
  Timeout.QuadPart = 0LL;
  v7 = *((_QWORD *)a1 + 1);
  memset(&Event, 0, sizeof(Event));
  v26 = 0;
  v25 = 0LL;
  IoStatusBlock = 0LL;
  DriveGeometry = PmGetDriveGeometry(v7, &v24);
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
      v14.QuadPart = (unsigned int)(7 * v26);
      v15 = 0LL;
      LowPart = 4 * v26;
      Timeout = v14;
      while ( (unsigned int)v15 < PartitionCount )
      {
        if ( a2->PartitionEntry[v15].Mbr.PartitionType )
        {
          StartingOffset = a2->PartitionEntry[v15].StartingOffset;
          if ( StartingOffset.QuadPart < v14.QuadPart || LowPart > StartingOffset.QuadPart - v14.QuadPart )
            return (unsigned int)-1073741275;
        }
        v15 = (unsigned int)(v15 + 1);
      }
LABEL_11:
      if ( (unsigned int)v4 <= LowPart
        && (Pool2 = (void *)ExAllocatePool2(72LL, LowPart, 1146318160LL), (v18 = Pool2) != 0LL) )
      {
        memmove(Pool2, a3, v4);
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v19 = IoBuildSynchronousFsdRequest(
                4u,
                *((PDEVICE_OBJECT *)a1 + 1),
                v18,
                LowPart,
                &Timeout,
                &Event,
                &IoStatusBlock);
        if ( v19 )
        {
          *(_BYTE *)(*((_QWORD *)v19 + 23) - 70LL) |= 0x12u;
          DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v19);
          if ( DriveGeometry == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            DriveGeometry = IoStatusBlock.Status;
          }
        }
        else
        {
          DriveGeometry = -1073741670;
        }
        ExFreePoolWithTag(v18, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
