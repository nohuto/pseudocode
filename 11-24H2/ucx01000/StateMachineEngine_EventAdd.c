/*
 * XREFs of StateMachineEngine_EventAdd @ 0x140003650
 * Callers:
 *     UsbDevice_DisableFromHub @ 0x140001118 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x140001A2C (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UrbHandler_AbortPipe @ 0x140001B90 (UrbHandler_AbortPipe.c)
 *     UsbDevice_ResetFromHub @ 0x140001C60 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x140001E18 (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_AddEventForEndpoints @ 0x14000215C (UsbDevice_AddEventForEndpoints.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1400021CC (UsbDevice_ResetCompleteFromHcd.c)
 *     Endpoint_Delete @ 0x140002310 (Endpoint_Delete.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1400023F0 (RootHub_Pdo_EvtD0Entry.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1400026E4 (Endpoint_ResetCompleteFromHcd.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x140002790 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     _UcxEndpointPurgeComplete @ 0x1400032B0 (_UcxEndpointPurgeComplete.c)
 *     _UcxEndpointAbortComplete @ 0x140003300 (_UcxEndpointAbortComplete.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x140003410 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Usbd_BusQueryBusTime @ 0x140008BA0 (Usbd_BusQueryBusTime.c)
 *     Controller_GetCurrentFrameNumber @ 0x140008F50 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x140009710 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x14000A670 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x14000AAEC (RootHub_PortChanged.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     UsbDevice_Create @ 0x14000F9E0 (UsbDevice_Create.c)
 *     UsbDevice_Disconnect @ 0x140010230 (UsbDevice_Disconnect.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1400104F0 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     Xrb_UrbCompletion @ 0x1400107A0 (Xrb_UrbCompletion.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1400108EC (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x140012058 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x140013380 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_Delete @ 0x1400135C0 (UsbDevice_Delete.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x140013F18 (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1400141E8 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _UcxControllerSetFailed @ 0x1400144D0 (_UcxControllerSetFailed.c)
 *     RootHub_PortChangedWorkItem @ 0x140017A20 (RootHub_PortChangedWorkItem.c)
 *     _UcxControllerNeedsReset @ 0x14001F120 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x14001F340 (_UcxControllerResetComplete.c)
 *     StateMachineEngine_OnPassive @ 0x14001FC00 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x14001FD2C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x140021328 (USBPORTStyle_UserGetBusStatistics0.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x14000C020 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     Ucx_DbgBreak @ 0x140014D78 (Ucx_DbgBreak.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

char __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  KIRQL v4; // r15
  void (__fastcall *v5)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v6; // rdx
  char v7; // cl
  int *v8; // r14
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD); // rsi
  __int64 v11; // rdx
  int *v12; // rdx
  __int64 v13; // rcx
  int j; // eax
  bool v15; // zf
  int *v16; // rdx
  int *v17; // rsi
  int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r8
  unsigned int i; // eax
  int v26; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v5 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v6 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v5(0LL, v6, a1, a2);
  v7 = *((_BYTE *)a1 + 389);
  v8 = (int *)a1[4];
  if ( (v7 & 1) != 0 && a2 == -337444832 && (v8[4] & 1) == 0 )
    goto LABEL_46;
  if ( (v7 & 2) != 0 )
  {
    if ( a2 == -337379311 )
    {
      if ( (v7 & 4) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 4;
        v9 = -337444785;
        goto LABEL_44;
      }
    }
    else
    {
      if ( a2 != -337379247 )
        goto LABEL_4;
      if ( (v7 & 8) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 8;
        v9 = -337444785;
        goto LABEL_44;
      }
    }
LABEL_46:
    KeReleaseSpinLock(a1 + 3, v4);
    return 0;
  }
LABEL_4:
  v9 = -337444785;
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      if ( !*((_BYTE *)a1 + 388) || !*((_BYTE *)a1 + 386) )
      {
        ++*((_DWORD *)a1 + 98);
        Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State");
        KeReleaseSpinLock(a1 + 3, v4);
        return 1;
      }
      goto LABEL_10;
    }
    if ( (a2 & 0xF) == 0 )
    {
      *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 177) + 28) = a2;
      *((_BYTE *)a1 + 177) = (*((_BYTE *)a1 + 177) + 1) & 0xF;
      goto LABEL_8;
    }
    if ( (a2 & 0xF) != 1 )
    {
LABEL_8:
      if ( *((_BYTE *)a1 + 386) != 1 )
      {
        *((_BYTE *)a1 + 386) = 1;
        goto LABEL_10;
      }
LABEL_55:
      KeReleaseSpinLock(a1 + 3, v4);
      return 1;
    }
LABEL_44:
    *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 109) + 11) = a2;
    *((_BYTE *)a1 + 109) = (*((_BYTE *)a1 + 109) + 1) & 0xF;
    goto LABEL_8;
  }
  if ( !*((_BYTE *)a1 + 387) || !*((_BYTE *)a1 + 386) )
  {
    ++*((_DWORD *)a1 + 98);
    Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State");
    goto LABEL_55;
  }
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      v33 = *v8;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
      v28 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v28, a1, 3957325839LL, v33);
      *((_BYTE *)a1 + 388) = 0;
      KeReleaseSpinLock(a1 + 3, v4);
      v9 = (*((__int64 (__fastcall **)(_QWORD))v8 + 1))(a1[1]);
      goto LABEL_25;
    }
    v9 = 0;
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v9 )
        {
          v21 = *((unsigned __int8 *)a1 + 108);
          if ( *((_BYTE *)a1 + 109) == (_BYTE)v21 )
          {
            if ( (v8[4] & 2) == 0 || (v22 = *((unsigned __int8 *)a1 + 176), *((_BYTE *)a1 + 177) == (_BYTE)v22) )
            {
              v9 = 0;
            }
            else
            {
              v9 = *((_DWORD *)a1 + v22 + 28);
              *((_BYTE *)a1 + 176) = (v22 + 1) & 0xF;
            }
          }
          else
          {
            v9 = *((_DWORD *)a1 + v21 + 11);
            *((_BYTE *)a1 + 108) = (v21 + 1) & 0xF;
          }
        }
        v23 = *((_BYTE *)a1 + 389);
        if ( (v23 & 2) == 0 )
          goto LABEL_73;
        if ( v9 == -337379311 )
        {
          *((_BYTE *)a1 + 389) = v23 & 0xFB;
          goto LABEL_34;
        }
        if ( v9 == -337379247 )
        {
          *((_BYTE *)a1 + 389) = v23 & 0xF7;
        }
        else
        {
LABEL_73:
          if ( !v9 )
          {
            *((_BYTE *)a1 + 386) = 0;
            goto LABEL_39;
          }
        }
LABEL_34:
        v24 = *((_QWORD *)v8 + 3);
        v10 = 0LL;
        for ( i = 0; ; ++i )
        {
          v26 = *(_DWORD *)(v24 + 16LL * i);
          if ( !v26 )
            break;
          if ( v26 == v9 )
          {
            v10 = *(__int64 (__fastcall **)(_QWORD))(v24 + 16LL * i + 8);
            v32 = *v8;
            HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
            LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
            v11 = *a1;
            *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
            ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v11, a1, v9, v32);
            break;
          }
        }
        if ( !v10 )
          break;
        KeReleaseSpinLock(a1 + 3, v4);
        v20 = v10(a1[1]);
LABEL_24:
        v9 = v20;
        if ( v20 == -337641440 )
          goto LABEL_40;
LABEL_25:
        v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
      }
      v12 = (int *)*((_QWORD *)v8 + 4);
      v13 = 0LL;
      for ( j = *v12; j; j = v12[2 * v13] )
      {
        if ( j == v9 )
          break;
        v13 = (unsigned int)(v13 + 1);
      }
      v15 = v12[2 * v13] == 0;
      v16 = &v12[2 * v13];
      if ( !v15 )
        break;
      Ucx_DbgBreak("Unexpected Event");
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
      v29 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v29, a1, v9, 1470574646);
      v9 = 0;
LABEL_61:
      ++*((_DWORD *)a1 + 98);
    }
    v17 = *(int **)(a1[2] + 8LL * (unsigned int)v16[1]);
    v18 = *v17;
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v17;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
    v19 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v19, a1, v9, v18);
    v9 = 0;
    if ( !v17 )
      goto LABEL_61;
    a1[4] = v17;
    v8 = v17;
  }
  while ( !*((_QWORD *)v17 + 1) );
  if ( (v17[4] & 8) == 0 && !*((_BYTE *)a1 + 416) || !v4 )
  {
    KeReleaseSpinLock(a1 + 3, v4);
    v20 = (*((__int64 (__fastcall **)(_QWORD))v17 + 1))(a1[1]);
    goto LABEL_24;
  }
  v30 = *((unsigned __int8 *)a1 + 384);
  *((_BYTE *)a1 + 388) = 1;
  HIDWORD(a1[v30 + 24]) = 1470562304;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
  v31 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v31, a1, 3957325840LL, 1470562304);
  Controller_ForwardProgressWorkItemEnqueue((PVOID)a1[23]);
LABEL_39:
  KeReleaseSpinLock(a1 + 3, v4);
LABEL_40:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    656LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return 1;
}
