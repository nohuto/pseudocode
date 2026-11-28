/*
 * XREFs of ?PmReadPartitionAttributesMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_PARTITION_ATTRIBUTES_TABLE@@PEAK@Z @ 0x14002A108
 * Callers:
 *     PmGetPartitionAttributesMbr @ 0x140005C8C (PmGetPartitionAttributesMbr.c)
 * Callees:
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x14002A294 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadPartitionAttributesMbr(
        struct _DEVICE_EXTENSION *a1,
        struct _PARTITION_ATTRIBUTES_TABLE **a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  NTSTATUS DriveGeometry; // ebx
  unsigned int v9; // esi
  void *Pool2; // rdi
  PIRP v11; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-9h] BYREF
  int v15; // [rsp+70h] [rbp+7h] BYREF
  __int128 v16; // [rsp+74h] [rbp+Bh]
  ULONG Length; // [rsp+84h] [rbp+1Bh]

  *a2 = 0LL;
  *a3 = 0;
  v15 = 0;
  v5 = *((_QWORD *)a1 + 1);
  memset(&Event, 0, sizeof(Event));
  v16 = 0LL;
  Length = 0;
  IoStatusBlock = 0LL;
  DriveGeometry = PmGetDriveGeometry(v5, &v15);
  if ( DriveGeometry >= 0 )
  {
    v9 = Length;
    Timeout.QuadPart = 2 * Length;
    Pool2 = (void *)ExAllocatePool2(74LL, Length, 1413573968LL);
    if ( Pool2 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v11 = IoBuildSynchronousFsdRequest(3u, *((PDEVICE_OBJECT *)a1 + 1), Pool2, v9, &Timeout, &Event, &IoStatusBlock);
      if ( v11 )
      {
        *(_BYTE *)(*((_QWORD *)v11 + 23) - 70LL) |= 2u;
        DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v11);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
        if ( DriveGeometry >= 0 )
        {
          *a2 = (struct _PARTITION_ATTRIBUTES_TABLE *)Pool2;
          *a3 = v9;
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
  return (unsigned int)DriveGeometry;
}
