/*
 * XREFs of UsbDevice_QueueConfigureEndpointEvent
 * Callers:
 *     UsbDevice_ControllerGone
 *     UsbDevice_DropEndpointsCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetDeviceDisabled
 *     UsbDevice_SetResourceAssignmentCompletion
 *     UsbDevice_StopEndpointToOffloadedEndpointCompletion
 *     UsbDevice_UcxEvtEndpointsConfigure
 * Callees:
 *     Controller_ReportFatalError
 *     Debug_FreAssertMsg
 *     UsbDevice_CompleteConfigureEndpointRequest
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_HandleAssignPinsForEndpointsToOffloadState
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetConfigureRequestStatus
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     WPP_RECORDER_SF_ddd
 */

void __fastcall UsbDevice_QueueConfigureEndpointEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  int v5; // ebx
  __int64 v6; // rsi
  unsigned int v8; // ebp
  int v9; // ecx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  bool v23; // cf
  int v24; // ebx
  int v25; // ecx
  int v26; // ebx
  int v27; // ebx
  int v28; // eax
  __int64 v29; // rcx
  int v30; // edx
  int v31; // ebx
  __int64 v32; // r9
  const char *v33; // rcx

  v4 = *(unsigned int *)(a1 + 608);
  v5 = 14;
  v6 = *(_QWORD *)(a1 + 600);
  v8 = 1;
  if ( (int)v4 > 7 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      v20 = a2 - 1;
      if ( (_DWORD)a2 != 1 )
      {
LABEL_42:
        if ( v20 != 1 )
        {
          goto LABEL_11;
        }
LABEL_43:
        v5 = 12;
        goto LABEL_11;
      }
    }
    else
    {
      if ( (_DWORD)v4 != 9 )
      {
        if ( (unsigned int)(v4 - 10) >= 2 )
        {
          goto LABEL_11;
        }
        v20 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          goto LABEL_43;
        }
        goto LABEL_42;
      }
      v9 = a2 - 3;
      if ( (_DWORD)a2 != 3 )
      {
LABEL_7:
        if ( v9 == 1 )
        {
          v5 = 11;
        }
        goto LABEL_11;
      }
    }
    v5 = 10;
    goto LABEL_11;
  }
  switch ( (_DWORD)v4 )
  {
    case 7:
      if ( (_DWORD)a2 == 3 )
      {
        v5 = 8;
      }
      else if ( (_DWORD)a2 == 4 )
      {
        v5 = 9;
      }
      goto LABEL_11;
    case 0:
      if ( (_DWORD)a2 == 5 )
      {
        v5 = 1;
      }
      goto LABEL_11;
    case 1:
      v20 = a2 - 1;
      if ( (_DWORD)a2 == 1 )
      {
        v5 = 2;
        goto LABEL_11;
      }
      goto LABEL_42;
    case 2:
      v9 = a2 - 3;
      if ( (_DWORD)a2 == 3 )
      {
        v5 = 3;
        goto LABEL_11;
      }
      goto LABEL_7;
  }
  if ( (_DWORD)v4 != 3 )
  {
    switch ( (_DWORD)v4 )
    {
      case 4:
        v25 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          v5 = v25 + 5;
          goto LABEL_11;
        }
        break;
      case 5:
        v25 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          v5 = v25 + 6;
          goto LABEL_11;
        }
        break;
      case 6:
        v25 = a2 - 1;
        if ( (_DWORD)a2 != 1 )
        {
          break;
        }
LABEL_63:
        v5 = 7;
        goto LABEL_11;
      default:
        goto LABEL_11;
    }
    if ( v25 == 1 )
    {
      v5 = 13;
    }
    goto LABEL_11;
  }
  if ( (_DWORD)a2 == 3 )
  {
    v5 = 4;
    goto LABEL_11;
  }
  if ( (_DWORD)a2 == 4 )
  {
    goto LABEL_63;
  }
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_ddd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      5u,
      0xCu,
      0x3Fu,
      (LPGUID)&WPP_795a1f9e04fe3082754661d1ed6783d4_Traceguids,
      v4,
      a2,
      v5);
  }
  *(_DWORD *)(a1 + 608) = v5;
  if ( v5 <= 7 )
  {
    if ( v5 != 7 )
    {
      if ( v5 )
      {
        v16 = v5 - 1;
        if ( !v16 )
        {
          v21 = UsbDevice_ValidateEndpointConfigureRequest(a1, v6);
          if ( v21 < 0 )
          {
            UsbDevice_SetConfigureRequestStatus(a1, v21);
            v8 = 2;
          }
          v18 = v8;
          goto LABEL_27;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          v18 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) != 2) + 3;
LABEL_27:
          v19 = a1;
LABEL_28:
          UsbDevice_QueueConfigureEndpointEvent(v19, v18);
          return;
        }
        v24 = v17 - 1;
        if ( !v24 )
        {
          v22 = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(v6);
          goto LABEL_45;
        }
        v26 = v24 - 1;
        if ( !v26 )
        {
          UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(a1, v6);
          return;
        }
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 != 1 )
          {
            goto LABEL_86;
          }
          UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(a1, v6);
          return;
        }
        v28 = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, v6, 1u);
        v29 = a1;
        if ( v28 < 0 )
        {
LABEL_79:
          UsbDevice_SetConfigureRequestStatus(v29, v28);
          v18 = 2LL;
          goto LABEL_28;
        }
        *(_BYTE *)(a1 + 460) = 0;
        v30 = 1;
      }
      else
      {
        v30 = 5;
        v29 = a1;
      }
LABEL_82:
      UsbDevice_SendConfigureEndpointCommand(v29, v30);
      return;
    }
    v22 = *(_DWORD *)(v6 + 84);
LABEL_45:
    v23 = v22 != 0;
LABEL_46:
    v18 = 4 - (unsigned int)v23;
    goto LABEL_27;
  }
  v10 = v5 - 8;
  if ( !v10 )
  {
    UsbDevice_HandleAssignPinsForEndpointsToOffloadState(a1, v6, v4, a4);
    return;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v23 = *(_BYTE *)(a1 + 460) != 0;
    goto LABEL_46;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v28 = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, v6, 2u);
    v29 = a1;
    if ( v28 >= 0 )
    {
      v30 = 2;
      goto LABEL_82;
    }
    goto LABEL_79;
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
      v15 = a1;
LABEL_21:
      UsbDevice_CompleteConfigureEndpointRequest(v15, a2, v4, a4);
      return;
    }
    v31 = v14 - 1;
    if ( v31 )
    {
      if ( v31 == 1 )
      {
        v32 = 4793LL;
        v33 = "Unhandled event/transition encountered";
LABEL_87:
        Debug_FreAssertMsg(v33, 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c", v32);
        UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
        goto LABEL_21;
      }
LABEL_86:
      v32 = 5177LL;
      v33 = "Unexpected ConfigureEndpointState value";
      goto LABEL_87;
    }
    UsbDevice_CompleteConfigureEndpointRequest(a1, a2, v4, a4);
    Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 2, 4119, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    UsbDevice_HandleAddAndDropEndpointsState(a1, v6);
  }
}
