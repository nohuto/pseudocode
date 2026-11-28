/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x140003650 (StateMachineEngine_EventAdd.c)
 *     McTemplateK0ppppphnNR5_EtwWriteTransfer @ 0x140005CF0 (McTemplateK0ppppphnNR5_EtwWriteTransfer.c)
 *     McTemplateK0pppppn_EtwWriteTransfer @ 0x1400069A0 (McTemplateK0pppppn_EtwWriteTransfer.c)
 *     UCX_LockBufferPagesInUrbForDMA @ 0x140006B50 (UCX_LockBufferPagesInUrbForDMA.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x140007ED0 (Urb_USBPORTStyle_ProcessURB.c)
 *     WPP_RECORDER_SF_dq @ 0x140012B64 (WPP_RECORDER_SF_dq.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1400145F8 (Endpoint_StaticStreamsEnableUrb.c)
 *     WPP_RECORDER_SF_Lq @ 0x140014C24 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_qL @ 0x14001908C (WPP_RECORDER_SF_qL.c)
 *     Endpoint_GetIsochPipeTransferPathDelaysUrb @ 0x14001B180 (Endpoint_GetIsochPipeTransferPathDelaysUrb.c)
 *     Endpoint_ProcessResetNotificationRequest @ 0x14001B2B0 (Endpoint_ProcessResetNotificationRequest.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x14001B994 (Endpoint_StaticStreamsDisableUrb.c)
 *     LogWppMsgForCloseStaticStreamOnDx @ 0x140021718 (LogWppMsgForCloseStaticStreamOnDx.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG_PTR ProviderId; // rbx
  __int64 v7; // rdx
  unsigned int v9; // edi
  int v11; // eax
  __int64 *v12; // r14
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // r14
  _IO_STACK_LOCATION *v19; // rax
  _DEVICE_OBJECT *v20; // rax
  _IO_STACK_LOCATION *v21; // rax
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r14
  _IO_STACK_LOCATION *v25; // rax
  _DEVICE_OBJECT *v26; // rax
  _IO_STACK_LOCATION *v27; // rax
  __int128 *v28; // r8
  __int64 v29; // rax
  void *v30; // rdx
  void *v31; // rdx
  _DEVICE_OBJECT *v32; // r14
  __int64 v33; // rax
  int v34; // r8d
  int v35; // r9d
  unsigned int LowPart; // edx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rbx
  __int128 *v40; // r8
  _IO_STACK_LOCATION *v41; // rax
  __int64 (__fastcall *v42)(PDEVICE_OBJECT, PIRP, PVOID); // rdi
  _IO_STACK_LOCATION *v43; // rax
  unsigned int v44; // edx
  unsigned int v45; // edx
  unsigned int v46; // edx
  __int64 v47; // rcx
  int v48; // edx
  int v49; // r9d
  _IO_STACK_LOCATION *v50; // rax
  unsigned int InvokeOnError; // [rsp+28h] [rbp-C0h]
  PIRP InvokeOnCancel; // [rsp+30h] [rbp-B8h]
  __int64 v53; // [rsp+48h] [rbp-A0h]
  ULONG_PTR v54; // [rsp+48h] [rbp-A0h]
  __int64 v55; // [rsp+58h] [rbp-90h]
  __int64 v56; // [rsp+70h] [rbp-78h] BYREF
  _DWORD v57[2]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v58; // [rsp+80h] [rbp-68h]
  PIRP v59; // [rsp+88h] [rbp-60h]
  __int128 v60; // [rsp+90h] [rbp-58h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    InvokeOnCancel = Irp;
    InvokeOnError = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    WPP_RECORDER_SF_Lq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)Irp, a3, 61);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228227 )
  {
    v32 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    v33 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            Context,
            off_14002B8E8);
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v37 = *(_QWORD *)(v33 + 16);
    v38 = *(_QWORD *)(v33 + 8);
    switch ( LowPart )
    {
      case 0x220FB3u:
        if ( *(_QWORD *)(v37 + 88) )
        {
          if ( !*(_DWORD *)(v37 + 1012) )
          {
            Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            *(_QWORD *)(v38 + 360) = Irp;
            StateMachineEngine_EventAdd((_QWORD *)(v37 + 504), 0xEBE40020);
            return 259;
          }
          v9 = -1073741823;
          Irp->IoStatus.Status = -1073741823;
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v9;
          v49 = 63;
        }
        else
        {
          v9 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v9;
          v49 = 62;
        }
        LOBYTE(v48) = 4;
        WPP_RECORDER_SF_dq(
          WPP_GLOBAL_Control->DeviceExtension,
          v48,
          3,
          v49,
          (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids,
          v9,
          v37);
        return v9;
      case 0x491057u:
LABEL_52:
        v39 = *(_QWORD *)(v37 + 304);
        break;
      case 0x491007u:
        v39 = *(_QWORD *)(v37 + 296);
        break;
      default:
        if ( LowPart > 0x49100B )
        {
          if ( LowPart <= 0x491404 )
          {
            if ( LowPart != 4789252 )
            {
              switch ( LowPart )
              {
                case 0x49100Fu:
                case 0x491013u:
                case 0x49104Bu:
                case 0x49104Fu:
                  break;
                case 0x491017u:
                case 0x49101Bu:
                case 0x49101Fu:
                case 0x491023u:
                case 0x491027u:
                case 0x49102Bu:
                case 0x49102Fu:
                case 0x491033u:
                case 0x491037u:
                case 0x49103Bu:
                case 0x49103Fu:
                  goto LABEL_52;
                case 0x491053u:
                  v39 = *(_QWORD *)(v37 + 320);
                  goto LABEL_53;
                default:
                  goto LABEL_54;
              }
            }
          }
          else if ( LowPart != 4789256 && LowPart != 4789263 )
          {
            goto LABEL_54;
          }
        }
        else if ( LowPart != 4788235 && LowPart != 4784131 && LowPart != 4784135 && LowPart != 4784139 )
        {
          goto LABEL_54;
        }
        v39 = *(_QWORD *)(v37 + 328);
        break;
    }
LABEL_53:
    if ( !v39 )
    {
LABEL_54:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qL(WPP_GLOBAL_Control->DeviceExtension, LowPart, v34, v35);
      v9 = -1073741637;
LABEL_57:
      Irp->IoStatus.Status = v9;
      goto LABEL_58;
    }
    if ( LowPart != 4788287 )
    {
      v44 = LowPart - 4788235;
      if ( !v44 )
      {
        v50 = Irp->Tail.Overlay.CurrentStackLocation;
        v42 = (__int64 (__fastcall *)(PDEVICE_OBJECT, PIRP, PVOID))RootHub_Pdo_IrpCompletion;
        *(_OWORD *)&v50[-1].MajorFunction = *(_OWORD *)&v50->MajorFunction;
        *(_OWORD *)&v50[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v50->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v50[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v50->Parameters.SetQuota + 6);
        v50[-1].FileObject = v50->FileObject;
        v50[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v32, Irp, RootHub_Pdo_IrpCompletion, Context, 1u, 1u, 1u) >= 0 )
          return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                 WdfDriverGlobals,
                                 Context,
                                 Irp,
                                 v39,
                                 2,
                                 InvokeOnError,
                                 InvokeOnCancel);
        goto LABEL_68;
      }
      v45 = v44 - 12;
      if ( v45 )
      {
        v46 = v45 - 4;
        if ( v46 )
        {
          if ( v46 != 28 )
          {
            ++Irp->CurrentLocation;
            ++Irp->Tail.Overlay.CurrentStackLocation;
            return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                                   WdfDriverGlobals,
                                   Context,
                                   Irp,
                                   v39,
                                   2,
                                   InvokeOnError,
                                   InvokeOnCancel);
          }
        }
      }
    }
    v41 = Irp->Tail.Overlay.CurrentStackLocation;
    v42 = RootHub_Pdo_DeviceMgmtIrpCompletion;
    *(_OWORD *)&v41[-1].MajorFunction = *(_OWORD *)&v41->MajorFunction;
    *(_OWORD *)&v41[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v41->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v41[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v41->Parameters.SetQuota + 6);
    v41[-1].FileObject = v41->FileObject;
    v41[-1].Control = 0;
    if ( IoSetCompletionRoutineEx(
           v32,
           Irp,
           (PIO_COMPLETION_ROUTINE)RootHub_Pdo_DeviceMgmtIrpCompletion,
           Context,
           1u,
           1u,
           1u) >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                             WdfDriverGlobals,
                             Context,
                             Irp,
                             v39,
                             2,
                             InvokeOnError,
                             InvokeOnCancel);
LABEL_68:
    v43 = Irp->Tail.Overlay.CurrentStackLocation;
    v43[-1].Control = -32;
    v43[-1].Context = Context;
    v43[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v42;
    return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int, unsigned int, PIRP))(WdfFunctions_01015 + 3216))(
                           WdfDriverGlobals,
                           Context,
                           Irp,
                           v39,
                           2,
                           InvokeOnError,
                           InvokeOnCancel);
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  if ( (_FILE_OBJECT *)ProviderId != CurrentStackLocation->FileObject )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  v7 = *(_QWORD *)(ProviderId - 56);
  if ( *(_DWORD *)(ProviderId - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  if ( *(_DWORD *)(ProviderId - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, (ULONG_PTR)Irp, CurrentStackLocation->Parameters.WMI.ProviderId, *(_QWORD *)(v7 + 8));
  *(_DWORD *)(ProviderId - 68) = -1412628479;
  if ( *(_DWORD *)(v7 + 4) < 0x602u )
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  v11 = *(unsigned __int16 *)(ProviderId + 2);
  if ( v11 == 53 )
    return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                           *(_QWORD *)(ProviderId + 24) - 16LL,
                           Context,
                           ProviderId - 80,
                           Irp);
  if ( v11 != 10 )
  {
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
        goto LABEL_15;
      case 0x36:
        v47 = *(_QWORD *)(ProviderId + 24) - 16LL;
        if ( *(_BYTE *)(*(_QWORD *)(v47 + 64) + 1140LL) )
          return (unsigned int)Endpoint_StaticStreamsDisableUrb(v47, Context, ProviderId - 80, Irp);
        v9 = 0;
        LogWppMsgForCloseStaticStreamOnDx(Irp);
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = 0;
        Irp->IoStatus.Status = 0;
        break;
      case 0x37:
      case 0x38:
        if ( *(_BYTE *)(v7 + 137) )
          goto LABEL_15;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
        goto LABEL_91;
      case 0x39:
      case 0x3A:
        if ( *(_BYTE *)(v7 + 140) )
          goto LABEL_15;
        if ( *(_BYTE *)(v7 + 138) )
          KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
LABEL_91:
        v9 = -1073741811;
        if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
          *(_DWORD *)(ProviderId - 68) = -1412628480;
        *(_DWORD *)(ProviderId + 4) = -2147482880;
        goto LABEL_57;
      case 0x3C:
        return (unsigned int)Endpoint_ProcessResetNotificationRequest(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      case 0x3D:
        return (unsigned int)Endpoint_GetIsochPipeTransferPathDelaysUrb(
                               *(_QWORD *)(ProviderId + 24) - 16LL,
                               ProviderId - 80,
                               Irp);
      default:
        return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
    }
LABEL_58:
    Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(Irp, 0);
    return v9;
  }
LABEL_15:
  v12 = *(__int64 **)(ProviderId + 24);
  if ( *((_BYTE *)v12 + 9) )
    *(_DWORD *)(ProviderId + 32) |= 1u;
  else
    *(_DWORD *)(ProviderId + 32) &= ~1u;
  *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
  switch ( *(_WORD *)(ProviderId + 2) )
  {
    case '9':
    case ':':
      break;
    default:
      *(_DWORD *)(ProviderId + 16) &= ~0x20000000u;
      if ( KeGetCurrentIrql() < 2u
        && !*(_QWORD *)(ProviderId + 48)
        && *(_QWORD *)(ProviderId + 40)
        && *(_DWORD *)(ProviderId + 36) )
      {
        UCX_LockBufferPagesInUrbForDMA(ProviderId);
      }
      break;
  }
  *(_DWORD *)(ProviderId + 4) = 0x40000000;
  v60 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
      LODWORD(v56) = ((__int64 (__fastcall *)(PIRP, __int128 *))WPP_MAIN_CB.Queue.ListEntry.Blink)(Irp, &v60);
    else
      LODWORD(v56) = -1073741275;
    v13 = *(_QWORD *)(ProviderId + 8);
    v14 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v13,
                        off_14002B8C0)
                    + 24);
    v15 = *(_QWORD *)(v14 + 40);
    switch ( *(_WORD *)(ProviderId + 2) )
    {
      case 9:
      case 0x37:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v28 = &v60;
          v29 = *(_QWORD *)(ProviderId + 24);
          v30 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_BULK_OR_INTERRUPT_TRANSFER;
          v54 = ProviderId;
          if ( (int)v56 < 0 )
            v28 = 0LL;
          goto LABEL_42;
        }
        break;
      case 0xA:
      case 0x38:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_ISOCH_TRANSFER;
          goto LABEL_61;
        }
        break;
      case 0x39:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v28 = &v60;
          v29 = *(_QWORD *)(ProviderId + 24);
          v30 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_BULK_OR_INTERRUPT_TRANSFER;
          v54 = ProviderId;
          if ( (int)v56 < 0 )
            v28 = 0LL;
LABEL_42:
          McTemplateK0pppppn_EtwWriteTransfer(v14, (__int64)v30, (__int64)v28, v15, v13, v29, Irp, ProviderId, 128, v54);
        }
        break;
      case 0x3A:
        if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
        {
          v31 = &UCX_ETW_EVENT_DISPATCH_URB_FUNCTION_SECURE_ISOCH_TRANSFER;
LABEL_61:
          v40 = &v60;
          if ( (int)v56 < 0 )
            v40 = 0LL;
          McTemplateK0ppppphnNR5_EtwWriteTransfer(
            v14,
            (__int64)v31,
            (__int64)v40,
            v15,
            v13,
            *(_QWORD *)(ProviderId + 24),
            (char)Irp,
            ProviderId,
            *(_WORD *)(ProviderId + 132),
            v53,
            ProviderId,
            v55,
            ProviderId + 140);
        }
        break;
      default:
        break;
    }
  }
  v16 = *(_QWORD *)(ProviderId - 40);
  if ( !v16 )
  {
    v24 = *v12;
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    v25 = Irp->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v25[-1].MajorFunction = *(_OWORD *)&v25->MajorFunction;
    *(_OWORD *)&v25[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v25->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v25[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v25->Parameters.SetQuota + 6);
    v25[-1].FileObject = v25->FileObject;
    v25[-1].Control = 0;
    v26 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                              WdfDriverGlobals,
                              Context);
    if ( IoSetCompletionRoutineEx(
           v26,
           Irp,
           (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
           (PVOID)ProviderId,
           1u,
           1u,
           1u) < 0 )
    {
      v27 = Irp->Tail.Overlay.CurrentStackLocation;
      v27[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
      v27[-1].Context = (void *)ProviderId;
      v27[-1].Control = -32;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
      WdfDriverGlobals,
      Context,
      Irp,
      v24,
      2);
    return 259;
  }
  v58 = 0LL;
  v57[0] = 24;
  v57[1] = 3;
  v59 = Irp;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1992))(
    WdfDriverGlobals,
    v16,
    v57);
  v17 = *v12;
  v18 = *(_QWORD *)(ProviderId - 40);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v19 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v19[-1].MajorFunction = *(_OWORD *)&v19->MajorFunction;
  *(_OWORD *)&v19[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v19->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v19[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v19->Parameters.SetQuota + 6);
  v19[-1].FileObject = v19->FileObject;
  v19[-1].Control = 0;
  v20 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  if ( IoSetCompletionRoutineEx(
         v20,
         Irp,
         (PIO_COMPLETION_ROUTINE)Xrb_BulkInterruptIsochCompletion,
         (PVOID)ProviderId,
         1u,
         1u,
         1u) < 0 )
  {
    v21 = Irp->Tail.Overlay.CurrentStackLocation;
    v21[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_BulkInterruptIsochCompletion;
    v21[-1].Context = (void *)ProviderId;
    v21[-1].Control = -32;
  }
  --Irp->CurrentLocation;
  --Irp->Tail.Overlay.CurrentStackLocation;
  v56 = 0x100000008LL;
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015 + 3160))(
          WdfDriverGlobals,
          v18,
          v17,
          &v56);
  v23 = (unsigned int)v22;
  if ( v22 >= 0 )
    return 259;
  if ( v22 == -1071644156 )
    v23 = 3221225486LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
    WdfDriverGlobals,
    v18,
    v23);
  return 259;
}
