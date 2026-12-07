/*
 * XREFs of USBCaptureCreatePin
 * Callers:
 *     <none>
 * Callees:
 *     KsGateTurnInputOff
 *     USBCapturePinFormatChange
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBCaptureCreatePin(struct _KSPIN *PointerToPointerToItem)
{
  _QWORD *Context; // r14
  NTSTATUS v3; // ebx
  __int64 v4; // r13
  __int64 v5; // rdi
  int v6; // r9d
  __int64 v7; // r15
  int v8; // r12d
  char v9; // si
  char v10; // dl
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // r15d
  __int64 v14; // r12
  int v15; // eax
  PIRP Irp; // rax
  struct _KSGATE *v17; // rax
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v19; // rax
  __int64 v21; // [rsp+20h] [rbp-68h]
  int v22; // [rsp+90h] [rbp+8h]
  int v23; // [rsp+98h] [rbp+10h]
  __int64 v24; // [rsp+A0h] [rbp+18h]

  Context = PointerToPointerToItem->Context;
  v3 = STATUS_NOT_SUPPORTED;
  v4 = Context[18];
  v5 = Context[19];
  v6 = *(_DWORD *)(v4 + 220);
  v22 = v6;
  v7 = *(_QWORD *)(*(_QWORD *)(Context[2] + 16LL) + 72LL);
  v8 = *(_DWORD *)(v7 + 208);
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      8u,
      0x11u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    v6 = v22;
  }
  *(_DWORD *)(v5 + 124) = *(_DWORD *)(v7 + 208);
  *(_BYTE *)(v5 + 128) = *(_BYTE *)(v7 + 212);
  if ( (*(_DWORD *)(v4 + 216) & 0xF000) == 0 )
  {
    v3 = 0;
    v11 = 12 * v8 + 152;
    v23 = v11;
    v12 = v5 + (unsigned int)(144 * v8 + 1824) + 976LL;
    v24 = v12;
    v13 = 0;
    while ( v3 >= 0 )
    {
      v14 = 56LL * v13;
      *(_QWORD *)(v5 + v14 + 344) = PointerToPointerToItem;
      v15 = *(_DWORD *)(v5 + 124) * v13;
      *(_QWORD *)(v5 + v14 + 328) = v5 + 976 + v13 * v11;
      *(_QWORD *)(v5 + v14 + 352) = v12 + (unsigned int)(v6 * v15);
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(Context[2] + 40LL) + 76LL), 0);
      *(_QWORD *)(v5 + v14 + 320) = Irp;
      if ( Irp )
      {
        v3 = KsAddItemToObjectBag(PointerToPointerToItem->Bag, Irp, (PFNKSFREE)IoFreeIrp);
        if ( v3 < 0 )
        {
          IoFreeIrp(*(PIRP *)(v5 + v14 + 320));
        }
      }
      else
      {
        v3 = STATUS_INSUFFICIENT_RESOURCES;
      }
      v11 = v23;
      ++v13;
      v12 = v24;
      v6 = v22;
      if ( v13 >= 0xC )
      {
        if ( v3 >= 0 )
        {
          v3 = USBCapturePinFormatChange((PVOID *)PointerToPointerToItem);
          if ( v3 >= 0 )
          {
            *(_QWORD *)(v5 + 160) = v5 + 152;
            *(_QWORD *)(v5 + 152) = v5 + 152;
            *(_QWORD *)(v5 + 144) = v5 + 136;
            *(_QWORD *)(v5 + 136) = v5 + 136;
            KeInitializeMutex((PRKMUTEX)(v5 + 168), 0);
            KeInitializeEvent((PRKEVENT)(v5 + 272), NotificationEvent, 0);
            KeInitializeEvent((PRKEVENT)(v5 + 232), NotificationEvent, 0);
            v17 = KsPinGetAndGate(PointerToPointerToItem);
            KsGateTurnInputOff(v17);
            WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(Context[2] + 40LL));
            *(_QWORD *)(v5 + 256) = WorkItem;
            if ( WorkItem )
            {
              v19 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(Context[2] + 40LL));
              *(_QWORD *)(v5 + 296) = v19;
              if ( v19 )
              {
                return (unsigned int)v3;
              }
              IoFreeWorkItem(*(PIO_WORKITEM *)(v5 + 256));
            }
            v3 = STATUS_INSUFFICIENT_RESOURCES;
          }
        }
        break;
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v9 = 0;
  }
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      8u,
      0x12u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  return (unsigned int)v3;
}
