/*
 * XREFs of Xrb_ProcessURB @ 0x140008470
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005CF0 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1400069A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006B50 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x140007ED0 (Urb_USBPORTStyle_ProcessURB.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B180 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B2B0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001B994 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x140021718 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Xrb_ProcessURB(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _FILE_OBJECT *Context)
{
  int Size; // eax
  _BYTE *FsContext; // r14
  int v10; // r13d
  _DEVICE_OBJECT *DeviceObject; // r12
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r12
  __int64 v16; // r14
  _IO_STACK_LOCATION *v17; // rax
  _DEVICE_OBJECT *v18; // rax
  _IO_STACK_LOCATION *v19; // rax
  int v20; // eax
  __int64 v21; // r8
  unsigned int v22; // esi
  __int64 v25; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v27; // rax
  _IO_STACK_LOCATION *v28; // rax
  void *v29; // rax
  __int128 *v30; // r8
  void *v31; // rdx
  __int64 v32; // rax
  void *v33; // rdx
  __int128 *v34; // r8
  __int64 v35; // rax
  __int64 v36; // rcx
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-A8h]
  _FILE_OBJECT *v38; // [rsp+38h] [rbp-A0h]
  __int64 v39; // [rsp+48h] [rbp-90h]
  _FILE_OBJECT *v40; // [rsp+48h] [rbp-90h]
  __int64 v41; // [rsp+58h] [rbp-80h]
  _DWORD v42[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v43; // [rsp+78h] [rbp-60h]
  _IRP *v44; // [rsp+80h] [rbp-58h]
  __int128 v45; // [rsp+88h] [rbp-50h] BYREF

  Size = (unsigned __int16)Context->Size;
  if ( Size == 53 )
  {
    return (unsigned int)Endpoint_StaticStreamsEnableUrb((char *)Context->FsContext - 16, a1, a4, a2);
  }
  else if ( Size == 10 )
  {
LABEL_3:
    FsContext = Context->FsContext;
    if ( FsContext[9] )
      LODWORD(Context->FsContext2) |= 1u;
    else
      LODWORD(Context->FsContext2) &= ~1u;
    LODWORD(Context->RelatedFileObject) = KeGetCurrentProcessorNumberEx(0LL);
    switch ( Context->Size )
    {
      case '9':
      case ':':
        break;
      default:
        LODWORD(Context->Vpb) &= ~0x20000000u;
        if ( KeGetCurrentIrql() < 2u
          && !Context->PrivateCacheMap
          && Context->SectionObjectPointer
          && HIDWORD(Context->FsContext2) )
        {
          UCX_LockBufferPagesInUrbForDMA((__int64)Context);
        }
        break;
    }
    *(_DWORD *)(&Context->Size + 1) = 0x40000000;
    v45 = 0LL;
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
    {
      if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
        v10 = ((__int64 (__fastcall *)(_IRP *, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(a2, &v45);
      else
        v10 = -1073741275;
      DeviceObject = Context->DeviceObject;
      v12 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DEVICE_OBJECT *, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                          WdfDriverGlobals,
                          DeviceObject,
                          off_14002B8C0)
                      + 24);
      v13 = *(_QWORD *)(v12 + 40);
      switch ( Context->Size )
      {
        case 9:
        case 0x37:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v29 = Context->FsContext;
            v30 = &v45;
            v40 = Context;
            v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
            v38 = Context;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v10 < 0 )
              v30 = 0LL;
            goto LABEL_31;
          }
          break;
        case 0xA:
        case 0x38:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v33 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
            goto LABEL_41;
          }
          break;
        case 0x39:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v29 = Context->FsContext;
            v30 = &v45;
            v40 = Context;
            v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
            v38 = Context;
            *(_QWORD *)InvokeOnCancel = a2;
            if ( v10 < 0 )
              v30 = 0LL;
LABEL_31:
            McTemplateK0pppppn_EtwWriteTransfer(
              v12,
              (__int64)v31,
              (__int64)v30,
              v13,
              DeviceObject,
              v29,
              *(_QWORD *)InvokeOnCancel,
              v38,
              128,
              v40);
          }
          break;
        case 0x3A:
          if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
          {
            v33 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_41:
            v34 = &v45;
            if ( v10 < 0 )
              v34 = 0LL;
            McTemplateK0ppppphnNR5_EtwWriteTransfer(
              v12,
              (__int64)v33,
              (__int64)v34,
              v13,
              (char)DeviceObject,
              (char)Context->FsContext,
              (char)a2,
              (char)Context,
              Context->Lock.Header.SignalState,
              v39,
              (__int64)Context,
              v41,
              (__int64)&Context->Lock.Header.WaitListHead.Flink + 4);
          }
          break;
        default:
          break;
      }
    }
    v14 = *(_QWORD *)(a4 + 40);
    if ( !v14 )
    {
      v25 = *(_QWORD *)FsContext;
      a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                                 + 6);
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                                WdfDriverGlobals,
                                a1);
      if ( IoSetCompletionRoutineEx(
             v27,
             a2,
             (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
             Context,
             1u,
             1u,
             1u) < 0 )
      {
        v28 = a2->Tail.Overlay.CurrentStackLocation;
        v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
        v28[-1].Context = Context;
        v28[-1].Control = -32;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
        WdfDriverGlobals,
        a1,
        a2,
        v25,
        2);
      return 259;
    }
    v43 = 0LL;
    v42[0] = 24;
    v42[1] = 3;
    v44 = a2;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
      WdfDriverGlobals,
      v14,
      v42);
    v15 = *(_QWORD *)FsContext;
    v16 = *(_QWORD *)(a4 + 40);
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v17 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v17[-1].MajorFunction = *(_OWORD *)&v17->MajorFunction;
    *(_OWORD *)&v17[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v17->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v17[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v17->Parameters.SetQuota + 6);
    v17[-1].FileObject = v17->FileObject;
    v17[-1].Control = 0;
    v18 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              a1);
    if ( IoSetCompletionRoutineEx(
           v18,
           a2,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           Context,
           1u,
           1u,
           1u) < 0 )
    {
      v19 = a2->Tail.Overlay.CurrentStackLocation;
      v19[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v19[-1].Context = Context;
      v19[-1].Control = -32;
    }
    --a2->CurrentLocation;
    --a2->Tail.Overlay.CurrentStackLocation;
    *(_QWORD *)&v45 = 0x100000008LL;
    v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int128 *))(WdfFunctions_01015 + 3160))(
            WdfDriverGlobals,
            v16,
            v15,
            &v45);
    v21 = (unsigned int)v20;
    if ( v20 >= 0 )
      return 259;
    if ( v20 == -1071644156 )
      v21 = 3221225486LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      v16,
      v21);
    return 259;
  }
  else
  {
    switch ( Context->Size )
    {
      case 9:
        goto LABEL_3;
      case 0x36:
        v36 = (__int64)Context->FsContext - 16;
        if ( *(_BYTE *)(*(_QWORD *)(v36 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v36, a1, a4, a2);
        v22 = 0;
        LogWppMsgForCloseStaticStreamOnDx(a2);
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
        *(_DWORD *)(&Context->Size + 1) = 0;
        a2->IoStatus.Status = 0;
        a2->IoStatus.Information = 0LL;
LABEL_54:
        IofCompleteRequest(a2, 0);
        break;
      case 0x37:
      case 0x38:
        v35 = *(_QWORD *)(a4 + 24);
        if ( *(_BYTE *)(v35 + 137) )
          goto LABEL_3;
        if ( *(_BYTE *)(v35 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v35 + 8));
        v22 = -1073741811;
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
        *(_DWORD *)(&Context->Size + 1) = -2147482880;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = -1073741811;
        goto LABEL_54;
      case 0x39:
      case 0x3A:
        v32 = *(_QWORD *)(a4 + 24);
        if ( *(_BYTE *)(v32 + 140) )
          goto LABEL_3;
        if ( *(_BYTE *)(v32 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)a2, a4 + 80, *(_QWORD *)(v32 + 8));
        v22 = -1073741811;
        if ( Context == a2->Tail.Overlay.CurrentStackLocation->FileObject )
          HIDWORD(Context[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
        *(_DWORD *)(&Context->Size + 1) = -2147482880;
        a2->IoStatus.Information = 0LL;
        a2->IoStatus.Status = -1073741811;
        IofCompleteRequest(a2, 0);
        return v22;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest((char *)Context->FsContext - 16, a4, a2);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb((char *)Context->FsContext - 16, a4, a2);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(a1, a2, (ULONG_PTR)Context);
    }
  }
  return v22;
}
