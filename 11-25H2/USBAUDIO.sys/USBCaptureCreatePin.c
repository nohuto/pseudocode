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
  _QWORD *Context; // r13
  NTSTATUS v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // r10
  int v7; // r11d
  __int64 v8; // rsi
  int v9; // r12d
  __int64 v10; // r9
  char v11; // bp
  char v12; // dl
  _QWORD *v13; // rsi
  unsigned int v14; // r14d
  __int64 v15; // rax
  PIRP Irp; // rax
  struct _KSGATE *v17; // rax
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v19; // rax
  __int64 v21; // [rsp+20h] [rbp-68h]
  int v22; // [rsp+90h] [rbp+8h]

  Context = PointerToPointerToItem->Context;
  v3 = STATUS_NOT_SUPPORTED;
  v4 = Context[19];
  v5 = Context[18];
  v6 = v4 + 976;
  v7 = *(_DWORD *)(v5 + 220);
  v22 = v7;
  v8 = *(_QWORD *)(*(_QWORD *)(Context[2] + 16LL) + 72LL);
  v9 = 12 * *(_DWORD *)(v8 + 208) + 152;
  v10 = v4 + 976 + (unsigned int)(12 * v9);
  v11 = 1;
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      8u,
      0x11u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
    v10 = v4 + 976 + (unsigned int)(12 * v9);
    v6 = v4 + 976;
    v7 = v22;
  }
  *(_DWORD *)(v4 + 124) = *(_DWORD *)(v8 + 208);
  *(_BYTE *)(v4 + 128) = *(_BYTE *)(v8 + 212);
  if ( (*(_DWORD *)(v5 + 216) & 0xF000) == 0 )
  {
    v3 = 0;
    v13 = (_QWORD *)(v4 + 352);
    v14 = 0;
    while ( v3 >= 0 )
    {
      *(v13 - 1) = PointerToPointerToItem;
      v15 = v7 * *(_DWORD *)(v4 + 124) * v14;
      *(v13 - 3) = v6 + v9 * v14;
      *v13 = v10 + v15;
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(Context[2] + 40LL) + 76LL), 0);
      *(v13 - 4) = Irp;
      if ( Irp )
      {
        v3 = KsAddItemToObjectBag(PointerToPointerToItem->Bag, Irp, (PFNKSFREE)IoFreeIrp);
        if ( v3 < 0 )
        {
          IoFreeIrp((PIRP)*(v13 - 4));
        }
      }
      else
      {
        v3 = STATUS_INSUFFICIENT_RESOURCES;
      }
      v10 = v4 + 976 + (unsigned int)(12 * v9);
      v6 = v4 + 976;
      v7 = v22;
      ++v14;
      v13 += 7;
      if ( v14 >= 0xC )
      {
        if ( v3 >= 0 )
        {
          v3 = USBCapturePinFormatChange((PVOID *)PointerToPointerToItem);
          if ( v3 >= 0 )
          {
            *(_QWORD *)(v4 + 160) = v4 + 152;
            *(_QWORD *)(v4 + 152) = v4 + 152;
            *(_QWORD *)(v4 + 144) = v4 + 136;
            *(_QWORD *)(v4 + 136) = v4 + 136;
            KeInitializeMutex((PRKMUTEX)(v4 + 168), 0);
            KeInitializeEvent((PRKEVENT)(v4 + 272), NotificationEvent, 0);
            KeInitializeEvent((PRKEVENT)(v4 + 232), NotificationEvent, 0);
            v17 = KsPinGetAndGate(PointerToPointerToItem);
            KsGateTurnInputOff(v17);
            WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(Context[2] + 40LL));
            *(_QWORD *)(v4 + 256) = WorkItem;
            if ( WorkItem )
            {
              v19 = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(Context[2] + 40LL));
              *(_QWORD *)(v4 + 296) = v19;
              if ( v19 )
              {
                return (unsigned int)v3;
              }
              IoFreeWorkItem(*(PIO_WORKITEM *)(v4 + 256));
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
    v11 = 0;
  }
  if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v21,
      8u,
      0x12u,
      (GUID *)&WPP_f8dfd6848d2138a27d5dceb541a753eb_Traceguids);
  }
  return (unsigned int)v3;
}
