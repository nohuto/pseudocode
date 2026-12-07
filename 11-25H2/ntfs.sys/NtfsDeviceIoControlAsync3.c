/*
 * XREFs of NtfsDeviceIoControlAsync3
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsSetTPMap
 *     NtfsUpdateTPInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        IO_COMPLETION_ROUTINE *a5,
        void *a6,
        _IRP *Src,
        ULONG NumberOfBytes,
        ULONG a9,
        char a10,
        NTSTATUS *a11,
        _IRP **a12)
{
  ULONG v14; // esi
  PIRP Irp; // rax
  _IRP *v16; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v18; // r8
  int v19; // eax
  unsigned int v20; // edi
  unsigned int v22; // r8d
  _IRP *PoolWithTag; // rax
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+50h] [rbp-58h] BYREF

  v14 = a9;
  Irp = IoAllocateIrpEx(a2, a2->StackSize, 0);
  v16 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.Length = a9;
    CurrentStackLocation[-1].Parameters.Create.Options = NumberOfBytes;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    if ( !NumberOfBytes && !a9 )
    {
      Irp->Flags = 0;
      Irp->UserBuffer = 0LL;
      goto LABEL_5;
    }
    if ( (a10 & 1) != 0 )
    {
      Irp->AssociatedIrp.MasterIrp = Src;
LABEL_5:
      v16->Tail.Overlay.Thread = KeGetCurrentThread();
      PriorityInfo.PagePriority = 0;
      PriorityInfo.Size = 16;
      PriorityInfo.ThreadPriority = 0xFFFF;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(v16, 0LL, v16->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
      {
        IoSetIoPriorityHint(v16, PriorityInfo.IoPriority);
      }
      CurrentStackLocation[-1].DeviceObject = a2;
      if ( (a10 & 2) != 0 )
      {
        CurrentStackLocation[-1].Flags |= 0x10u;
      }
      v18 = v16->Tail.Overlay.CurrentStackLocation;
      v16->UserIosb = 0LL;
      v16->UserEvent = 0LL;
      v18[-1].CompletionRoutine = a5;
      v18[-1].Context = a6;
      v18[-1].Control = -32;
      v19 = NtfsCallStorageDriver(a1, a2, v16, a3, 0LL, 0LL, a11);
      v20 = v19;
      if ( v19 < 0 )
      {
        v16->IoStatus.Status = v19;
        IofCompleteRequest(v16, 1);
        if ( NtfsStatusDebugFlags
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 != -1073741807
          && v20 + 2147483643 > 1
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v20, 0x121503u);
        }
      }
      else if ( a12 )
      {
        *a12 = v16;
      }
      return v20;
    }
    if ( a9 <= NumberOfBytes )
    {
      v14 = NumberOfBytes;
    }
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned, v14, 'fFtN');
    v16->AssociatedIrp.MasterIrp = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, NumberOfBytes);
      v16->Flags = 48;
      goto LABEL_5;
    }
    IoFreeIrp(v16);
    if ( NtfsStatusDebugFlags )
    {
      v22 = 1184506;
      goto LABEL_20;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v22 = 1184469;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v22);
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1214E2u);
  }
  return 3221225626LL;
}
