/*
 * XREFs of NtfsSendTrimRequestToStorage
 * Callers:
 *     NtfsFileLevelTrim
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireRange
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  _DWORD *v10; // r14
  __int64 v12; // rsi
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  LARGE_INTEGER *v17; // rbx
  __int64 v18; // r13
  __int64 v19; // rax
  int v20; // r15d
  PIRP Irp; // rax
  _IRP *v22; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v28; // r8d
  __int64 v29; // r8
  _DEVICE_OBJECT *v31; // [rsp+48h] [rbp-90h]
  __int64 v32; // [rsp+50h] [rbp-88h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+70h] [rbp-68h] BYREF

  v10 = 0LL;
  v12 = a7;
  v14 = 16LL * (unsigned int)*a6;
  v15 = *a4;
  v16 = v15 + *(unsigned int *)(v15 + 20);
  *(_DWORD *)(v15 + 24) = 16 * *a6;
  v17 = (LARGE_INTEGER *)(v16 + v14);
  if ( Src )
  {
    v10 = (_DWORD *)(v16 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v10, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v29 = 8LL * (unsigned int)(v10[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v10[v29 + 10], *(_QWORD *)&v10[v29 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v17[1] = *a5;
  *v17 = KeQueryPerformanceCounter(0LL);
  v18 = *a4;
  v19 = a7;
  if ( Src )
  {
    v19 = (__int64)v10;
  }
  v32 = v19;
  v20 = *(_DWORD *)(v18 + 20) + *(_DWORD *)(v18 + 24);
  v31 = *(_DEVICE_OBJECT **)(a2 + 224);
  Irp = IoAllocateIrpEx(v31, v31->StackSize, 0);
  v22 = Irp;
  if ( !Irp )
  {
    v26 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_39;
    }
    v28 = 1184994;
    goto LABEL_29;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.Read.Length = 0;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Create.Options = v20;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
  if ( v20 )
  {
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v18;
  }
  else
  {
    Irp->Flags = 0;
    Irp->UserBuffer = 0LL;
  }
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(v22, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].Flags |= 0x10u;
  CurrentStackLocation[-1].DeviceObject = v31;
  v24 = v22->Tail.Overlay.CurrentStackLocation;
  v22->UserIosb = 0LL;
  v22->UserEvent = 0LL;
  v24[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAsyncFileLevelTrimCompletionRoutine;
  v24[-1].Context = (PVOID)v32;
  v24[-1].Control = -32;
  v25 = NtfsCallStorageDriver(a1, v31, v22, a2, 0LL, 0LL, 0LL);
  v26 = v25;
  if ( v25 >= 0 )
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
    goto LABEL_13;
  }
  v22->IoStatus.Status = v25;
  IofCompleteRequest(v22, 1);
  if ( NtfsStatusDebugFlags
    && v26 < 0xFFFFFFED
    && v26 != -1073741802
    && v26 != -1073741807
    && v26 + 2147483643 > 1
    && v26 != -1073741608 )
  {
    v28 = 1185027;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v28);
  }
LABEL_39:
  if ( *(int *)(a7 + 56) >= 0 )
  {
    if ( NtfsStatusDebugFlags
      && v26 < 0xFFFFFFED
      && v26 != -1073741802
      && v26 != -1073741807
      && v26 + 2147483643 > 1
      && v26 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v26, 0x127233u);
    }
    *(_DWORD *)(a7 + 56) = v26;
  }
  if ( Src )
  {
    v12 = (__int64)v10;
  }
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v12);
LABEL_13:
  if ( NtfsStatusDebugFlags
    && v26
    && v26 != 294
    && v26 - 298 > 1
    && v26 < 0xFFFFFFED
    && v26 != -1073741608
    && v26 != -1073741802
    && v26 != -1073741807
    && v26 + 2147483643 > 1
    && v26 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v26, 0x127251u);
  }
  return v26;
}
