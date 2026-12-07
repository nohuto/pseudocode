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
  __int64 v6; // rbp
  int v7; // esi
  unsigned int v9; // r14d
  int v10; // ecx
  int v11; // eax
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  __int64 v17; // rcx
  int v18; // ebx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  bool v25; // cf
  int v26; // ebx
  int v27; // ecx
  int v28; // ebx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rcx
  int v32; // edx
  int v33; // ebx
  __int64 v34; // r9
  const char *v35; // rcx

  v4 = *(unsigned int *)(a1 + 608);
  v5 = 14;
  v6 = *(_QWORD *)(a1 + 600);
  v7 = 0;
  v9 = 1;
  if ( (int)v4 > 7 )
  {
    if ( (_DWORD)v4 == 8 )
    {
      v22 = a2 - 1;
      if ( (_DWORD)a2 != 1 )
      {
LABEL_43:
        if ( v22 != 1 )
        {
          goto LABEL_12;
        }
LABEL_44:
        v5 = 12;
        goto LABEL_12;
      }
    }
    else
    {
      if ( (_DWORD)v4 != 9 )
      {
        if ( (unsigned int)(v4 - 10) >= 2 )
        {
          goto LABEL_12;
        }
        v22 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          goto LABEL_44;
        }
        goto LABEL_43;
      }
      v10 = a2 - 3;
      if ( (_DWORD)a2 != 3 )
      {
LABEL_7:
        if ( v10 == 1 )
        {
          v5 = 11;
        }
        goto LABEL_12;
      }
    }
    v5 = 10;
    goto LABEL_12;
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
      goto LABEL_12;
    case 0:
      v11 = 1;
      if ( (_DWORD)a2 != 5 )
      {
        v11 = 14;
      }
      v5 = v11;
      goto LABEL_12;
    case 1:
      v22 = a2 - 1;
      if ( (_DWORD)a2 == 1 )
      {
        v5 = 2;
        goto LABEL_12;
      }
      goto LABEL_43;
    case 2:
      v10 = a2 - 3;
      if ( (_DWORD)a2 == 3 )
      {
        v5 = 3;
        goto LABEL_12;
      }
      goto LABEL_7;
  }
  if ( (_DWORD)v4 != 3 )
  {
    switch ( (_DWORD)v4 )
    {
      case 4:
        v27 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          v5 = v27 + 5;
          goto LABEL_12;
        }
        break;
      case 5:
        v27 = a2 - 1;
        if ( (_DWORD)a2 == 1 )
        {
          v5 = v27 + 6;
          goto LABEL_12;
        }
        break;
      case 6:
        v27 = a2 - 1;
        if ( (_DWORD)a2 != 1 )
        {
          break;
        }
LABEL_64:
        v5 = 7;
        goto LABEL_12;
      default:
        goto LABEL_12;
    }
    if ( v27 == 1 )
    {
      v5 = 13;
    }
    goto LABEL_12;
  }
  if ( (_DWORD)a2 == 3 )
  {
    v5 = 4;
    goto LABEL_12;
  }
  if ( (_DWORD)a2 == 4 )
  {
    goto LABEL_64;
  }
LABEL_12:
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
        v18 = v5 - 1;
        if ( !v18 )
        {
          v23 = UsbDevice_ValidateEndpointConfigureRequest(a1, v6);
          if ( v23 < 0 )
          {
            UsbDevice_SetConfigureRequestStatus(a1, v23);
            v9 = 2;
          }
          v20 = v9;
          goto LABEL_28;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          LOBYTE(v7) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) != 2;
          v20 = (unsigned int)(v7 + 3);
LABEL_28:
          v21 = a1;
LABEL_29:
          UsbDevice_QueueConfigureEndpointEvent(v21, v20);
          return;
        }
        v26 = v19 - 1;
        if ( !v26 )
        {
          v24 = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(v6);
          goto LABEL_46;
        }
        v28 = v26 - 1;
        if ( !v28 )
        {
          UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(a1, v6);
          return;
        }
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            goto LABEL_87;
          }
          UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(a1, v6);
          return;
        }
        v30 = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, v6, 1u);
        v31 = a1;
        if ( v30 < 0 )
        {
LABEL_80:
          UsbDevice_SetConfigureRequestStatus(v31, v30);
          v20 = 2LL;
          goto LABEL_29;
        }
        *(_BYTE *)(a1 + 460) = 0;
        v32 = 1;
      }
      else
      {
        v32 = 5;
        v31 = a1;
      }
LABEL_83:
      UsbDevice_SendConfigureEndpointCommand(v31, v32);
      return;
    }
    v24 = *(_DWORD *)(v6 + 84);
LABEL_46:
    v25 = v24 != 0;
LABEL_47:
    v20 = 4 - (unsigned int)v25;
    goto LABEL_28;
  }
  v12 = v5 - 8;
  if ( !v12 )
  {
    UsbDevice_HandleAssignPinsForEndpointsToOffloadState(a1, v6, v4, a4);
    return;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v25 = *(_BYTE *)(a1 + 460) != 0;
    goto LABEL_47;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v30 = UsbDevice_InitializeInputContextForAddDropEndpoints(a1, v6, 2u);
    v31 = a1;
    if ( v30 >= 0 )
    {
      v32 = 2;
      goto LABEL_83;
    }
    goto LABEL_80;
  }
  v15 = v14 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( !v16 )
    {
      v17 = a1;
LABEL_22:
      UsbDevice_CompleteConfigureEndpointRequest(v17, a2, v4, a4);
      return;
    }
    v33 = v16 - 1;
    if ( v33 )
    {
      if ( v33 == 1 )
      {
        v34 = 4793LL;
        v35 = "Unhandled event/transition encountered";
LABEL_88:
        Debug_FreAssertMsg(v35, 0LL, "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c", v34);
        UsbDevice_SetConfigureRequestStatus(a1, -1073741595);
        goto LABEL_22;
      }
LABEL_87:
      v34 = 5177LL;
      v35 = "Unexpected ConfigureEndpointState value";
      goto LABEL_88;
    }
    UsbDevice_CompleteConfigureEndpointRequest(a1, a2, v4, a4);
    Controller_ReportFatalError(*(_QWORD *)(a1 + 8), 2, 4119, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    UsbDevice_HandleAddAndDropEndpointsState(a1, v6);
  }
}
