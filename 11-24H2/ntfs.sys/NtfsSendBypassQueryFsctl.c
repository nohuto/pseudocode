/*
 * XREFs of NtfsSendBypassQueryFsctl
 * Callers:
 *     NtfsBypassIoStreamResume
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FsLibSetBypassFailure
 *     memmove
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, __int64 a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  PIRP Irp; // rax
  _IRP *v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v10; // rax
  _IO_STACK_LOCATION *v11; // rax
  int v12; // eax
  unsigned int v13; // eax
  void *v14; // rcx
  unsigned int Status; // ebx
  unsigned int v17; // r8d
  __int64 v18; // r8
  __int64 v19; // r8
  _KEVENT Event; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v23[88]; // [rsp+70h] [rbp-90h] BYREF

  memset(&Event, 0, sizeof(Event));
  v21 = 0LL;
  memset(&v23[2], 0, 0x158uLL);
  v23[0] = 3;
  v23[1] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v8 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.Length = 352;
    CurrentStackLocation[-1].Parameters.Create.Options = 24;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590920;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v23;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    PriorityInfo.PagePriority = 0;
    PriorityInfo.Size = 16;
    PriorityInfo.ThreadPriority = 0xFFFF;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
    {
      IoSetIoPriorityHint(v8, PriorityInfo.IoPriority);
    }
    CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
    v10 = v8->Tail.Overlay.CurrentStackLocation;
    v10[-1].MajorFunction = 13;
    v10[-1].FileObject = a2;
    v8->UserIosb = (PIO_STATUS_BLOCK)&v21;
    v11 = v8->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    v11[-1].Context = &Event;
    v11[-1].Control = -32;
    --v8->CurrentLocation;
    --v8->Tail.Overlay.CurrentStackLocation;
    while ( 1 )
    {
      v12 = *(_DWORD *)(a1 + 288);
      if ( !v12 )
      {
        break;
      }
      v13 = v12 - 1;
      *(_DWORD *)(a1 + 288) = v13;
      v14 = *(void **)(a1 + 16 * (v13 + 19LL));
      if ( v14 )
      {
        CcUnpinData(v14);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      }
    }
    *(_DWORD *)(a1 + 4) |= 0x200u;
    Status = ((__int64 (__fastcall *)(PDEVICE_OBJECT, _IRP *))RelatedDeviceObject->DriverObject->MajorFunction[13])(
               RelatedDeviceObject,
               v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v8->IoStatus.Status;
    }
    IoFreeIrp(v8);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (Status & 0x80000000) == 0 )
    {
      if ( v23[6] < 0 )
      {
        v18 = LOWORD(v23[7]);
        *(_WORD *)(a3 + 4) = v23[7];
        memmove((void *)(a3 + 6), (char *)&v23[7] + 2, 2 * v18);
        v19 = HIWORD(v23[23]);
        *(_WORD *)(a3 + 70) = HIWORD(v23[23]);
        memmove((void *)(a3 + 72), &v23[24], 2 * v19);
      }
    }
    else if ( !*(_DWORD *)a3 )
    {
      *(_WORD *)(a3 + 4) = 16;
      *(_DWORD *)a3 = Status;
      *(_OWORD *)(a3 + 6) = *(_OWORD *)L"ntfs.sys";
      *(_WORD *)(a3 + 70) = 86;
      *(_WORD *)(a3 + 4) = 8;
      *(_OWORD *)(a3 + 72) = *(_OWORD *)L"The FSCTL_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 88) = *(_OWORD *)L"L_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 104) = *(_OWORD *)L"_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 120) = *(_OWORD *)L"IO operation failed";
      *(_OWORD *)(a3 + 136) = *(_OWORD *)L"tion failed";
      *(_DWORD *)(a3 + 152) = *(_DWORD *)L"led";
      *(_WORD *)(a3 + 156) = ReasonBypassFsctlFailed_buffer[42];
      *(_WORD *)(a3 + 70) = 43;
    }
    if ( NtfsStatusDebugFlags
      && Status
      && Status != 294
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      v17 = 4721021;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v17);
    }
  }
  else
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    }
    FsLibSetBypassFailure(a3, -1073741670, (__int64)&NtfsDriverName, (__int64)L"VX");
    if ( NtfsStatusDebugFlags )
    {
      v17 = 4720935;
      goto LABEL_25;
    }
  }
  return Status;
}
