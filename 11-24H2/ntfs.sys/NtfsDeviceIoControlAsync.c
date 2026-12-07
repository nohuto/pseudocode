/*
 * XREFs of NtfsDeviceIoControlAsync
 * Callers:
 *     NtfsInitializeVcb
 *     NtfsPerformVerifyOperation
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     NtfsCallStorageDriver
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControlAsync(__int64 a1, _DEVICE_OBJECT *a2, ULONG a3, _IRP *a4, ULONG a5)
{
  PIRP v9; // rax
  _IRP *v10; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IRP *v12; // r8
  _IO_STACK_LOCATION *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned __int32 Status; // ebx
  _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = IoBuildAsynchronousFsdRequest(9u, a2, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2311B3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2298291LL);
    __debugbreak();
  }
  CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
  v12 = v9;
  CurrentStackLocation[-1].Flags |= 2u;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a3;
  v9->AssociatedIrp.MasterIrp = a4;
  CurrentStackLocation[-1].Parameters.Read.Length = a5;
  CurrentStackLocation[-1].MajorFunction = 14;
  v13 = v9->Tail.Overlay.CurrentStackLocation;
  v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
  v13[-1].Context = &Object;
  v13[-1].Control = -32;
  v14 = NtfsCallStorageDriver(a1, a2, v12, *(_QWORD *)(a1 + 96), 0LL, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v10->IoStatus.Status = v14;
    IofCompleteRequest(v10, 1);
    if ( NtfsStatusDebugFlags
      && v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && v15 + 2147483643 > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v15, 0x2311EDu);
    }
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2298349LL);
    __debugbreak();
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  Status = v10->IoStatus.Status;
  IoFreeIrp(v10);
  return Status;
}
