/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation
 * Callers:
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 * Callees:
 *     __security_check_cookie
 *     NtfsCallStorageDriver
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(_LIST_ENTRY *a1, __int64 a2, __int64 *a3)
{
  _IRP *PoolWithTag; // rdi
  _DEVICE_OBJECT *v6; // r13
  PIRP Irp; // rax
  _IRP *v8; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  PVOID v14; // r8
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // [rsp+44h] [rbp-C4h] BYREF
  _IRP *v18; // [rsp+48h] [rbp-C0h]
  int v19; // [rsp+50h] [rbp-B8h]
  char v20; // [rsp+60h] [rbp-A8h]
  PIRP v21; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+78h] [rbp-90h]
  __int64 *v23; // [rsp+80h] [rbp-88h]
  _KEVENT Event; // [rsp+88h] [rbp-80h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-68h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+B0h] [rbp-58h] BYREF

  v23 = a3;
  v19 = -2147483621;
  v20 = 1;
  PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, '0ftN');
  P = PoolWithTag;
  v18 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2406ECu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 2361068LL);
  }
  *(_OWORD *)&PoolWithTag->Type = 0LL;
  *(_QWORD *)&PoolWithTag->Flags = 0LL;
  PoolWithTag->AssociatedIrp.IrpCount = 0;
  *(_DWORD *)&PoolWithTag->Type = 28;
  *(_DWORD *)(&PoolWithTag->Size + 1) = -2147483621;
  LODWORD(PoolWithTag->MdlAddress) = 1;
  v6 = *(_DEVICE_OBJECT **)(a2 + 224);
  v21 = 0LL;
  v17 = 0;
  memset(&Event, 0, sizeof(Event));
  v25 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  PriorityInfo = 0LL;
  Irp = IoAllocateIrpEx(v6, v6->StackSize, 0);
  v8 = Irp;
  v21 = Irp;
  if ( !Irp )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1212D5u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121420u);
    }
    v17 = -1073741670;
LABEL_18:
    v13 = v17;
    if ( NtfsStatusDebugFlags
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 != -1073741807
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 0x240702u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v13, 0LL, 0LL, 2361090LL);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.Length = 56;
  CurrentStackLocation[-1].Parameters.Create.Options = 28;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
  Irp->AssociatedIrp.MasterIrp = PoolWithTag;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(v8, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].DeviceObject = v6;
  v8->UserIosb = (PIO_STATUS_BLOCK)&v25;
  v8->UserEvent = &Event;
  v10 = NtfsCallStorageDriver((__int64)a1, v6, v8, a2, 0LL, 0LL, (NTSTATUS *)&v17);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = v17;
    if ( v17 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = v25;
    }
    if ( NtfsStatusDebugFlags
      && v11 != 294
      && v11
      && v11 - 298 > 1
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      v12 = 1184836;
      goto LABEL_50;
    }
  }
  else
  {
    v8->IoStatus.Status = v10;
    IofCompleteRequest(v8, 1);
    if ( NtfsStatusDebugFlags
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      v12 = 1184818;
LABEL_50:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
  v17 = v11;
  if ( (v11 & 0x80000000) != 0 )
  {
    goto LABEL_18;
  }
  if ( v19 != *(_DWORD *)(&PoolWithTag->Size + 1)
    || !v20
    || (v14 = P, v15 = *((unsigned int *)P + 7), (unsigned int)v15 < 0x24)
    || (unsigned int)v15 > 0x38
    || (v15 & 7) != 0
    || (v16 = *((_DWORD *)P + 8), v16 > 56 - (int)v15)
    || v16 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x24070Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000183, 0LL, 0LL, 2361103LL);
  }
  *v23 = *(__int64 *)((char *)P + v15 + 8) >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(v14, 0);
}
