/*
 * XREFs of NtfsPerformVerifyDiskRead
 * Callers:
 *     NtfsPerformVerifyOperation
 *     NtfsReadBootSector
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsFreeMdl
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 NtfsPerformVerifyDiskRead(__int64 a1, __int64 a2, void *a3, ...)
{
  PIRP v6; // rax
  _IRP *v7; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _MDL *MdlAddress; // rcx
  _KEVENT Object; // [rsp+48h] [rbp-20h] BYREF
  unsigned int Status; // [rsp+78h] [rbp+10h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp+20h] BYREF
  va_list Timeouta; // [rsp+88h] [rbp+20h]
  __int64 Length; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(Timeouta, a3);
  Timeout.QuadPart = va_arg(va1, _QWORD);
  Length = va_arg(va1, _QWORD);
  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v6 = IoBuildAsynchronousFsdRequest(3u, *(PDEVICE_OBJECT *)(a2 + 224), a3, Length, (PLARGE_INTEGER)Timeouta, 0LL);
  v7 = v6;
  if ( v6 )
  {
    v6->Tail.Overlay.CurrentStackLocation[-1].Flags |= 2u;
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    CurrentStackLocation[-1].Context = &Object;
    CurrentStackLocation[-1].Control = -32;
    NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a2 + 224), v7, a2, 0LL, (PVOID)NtfsReserveStackStorage, 0LL);
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    Status = v7->IoStatus.Status;
    MdlAddress = v7->MdlAddress;
    if ( MdlAddress )
    {
      NtfsFreeMdl(MdlAddress);
      v7->MdlAddress = 0LL;
    }
    IoFreeIrp(v7);
    if ( NtfsStatusDebugFlags
      && Status != 294
      && Status
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x23129Cu);
    }
    return Status;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x231249u);
    }
    return 3221225626LL;
  }
}
