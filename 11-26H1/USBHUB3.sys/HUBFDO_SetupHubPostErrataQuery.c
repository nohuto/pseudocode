/*
 * XREFs of HUBFDO_SetupHubPostErrataQuery
 * Callers:
 *     HUBHSM_SettingUpHubPostErrataQuery
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     USBD_CreateHandle
 *     USBD_QueryUsbCapability
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_SetupHubPostErrataQuery(char *Context)
{
  __int64 v2; // r14
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rbx
  _DEVICE_OBJECT *v5; // rax
  ULONG v6; // r8d
  ULONG v7; // r9d
  NTSTATUS UsbCapability; // esi
  USBD_HANDLE v9; // rbx
  __int128 v10; // xmm0
  void (__fastcall *v11)(_QWORD); // rax
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  int v17; // ebx
  _DEVICE_OBJECT *v18; // rax
  NTSTATUS v19; // eax
  int v20; // eax
  int v22; // eax
  ULONG *USBDHandle; // [rsp+28h] [rbp-99h]
  ULONG *USBDHandlea; // [rsp+28h] [rbp-99h]
  ULONG *USBDHandleb; // [rsp+28h] [rbp-99h]
  char v26[8]; // [rsp+30h] [rbp-91h]
  USBD_HANDLE v27; // [rsp+38h] [rbp-89h] BYREF
  _QWORD v28[10]; // [rsp+48h] [rbp-79h] BYREF
  _DWORD v29[2]; // [rsp+98h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-21h]
  int v31; // [rsp+A8h] [rbp-19h]
  __int128 v32; // [rsp+B0h] [rbp-11h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-1h]
  int v34; // [rsp+D0h] [rbp+Fh]
  UCHAR OutputBuffer[16]; // [rsp+D8h] [rbp+17h] BYREF

  v27 = 0LL;
  v34 = 0;
  HIWORD(v31) = 0;
  v32 = 0LL;
  v33 = 0LL;
  memset(v28, 0, 0x44uLL);
  v2 = *((_QWORD *)Context + 2);
  *(_OWORD *)OutputBuffer = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 336))(WdfDriverGlobals, v2);
  v4 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1424))(
                           WdfDriverGlobals,
                           v3);
  v5 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                           WdfDriverGlobals,
                           v2);
  UsbCapability = USBD_CreateHandle(v5, v4, v6, v7, &v27);
  if ( UsbCapability < 0 )
  {
    goto LABEL_14;
  }
  v9 = v27;
  if ( USBD_QueryUsbCapability(v27, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 4u, (PUCHAR)Context + 156, USBDHandle) < 0 )
  {
    *((_DWORD *)Context + 39) = 0;
  }
  if ( USBD_QueryUsbCapability(v9, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10u, OutputBuffer, USBDHandlea) >= 0 )
  {
    v10 = *(_OWORD *)OutputBuffer;
    Context[201] = 1;
    *(_OWORD *)(Context + 780) = v10;
  }
  UsbCapability = USBD_QueryUsbCapability(v9, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0, 0LL, USBDHandleb);
  *((_BYTE *)v9 + 225) = 1;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 55, 0xFFFFFFFF) <= 1 )
  {
    if ( *((_BYTE *)v9 + 225) )
    {
      v11 = (void (__fastcall *)(_QWORD))*((_QWORD *)v9 + 14);
      if ( v11 )
      {
        v11(*((_QWORD *)v9 + 6));
      }
      ExFreePoolWithTag(v9, *((_DWORD *)v9 + 16));
    }
    else if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", v9);
    }
  }
  if ( UsbCapability < 0 )
  {
LABEL_14:
    _InterlockedOr((volatile signed __int32 *)Context + 10, 0x80u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *((PVOID *)Context + 317),
        2u,
        3u,
        0x60u,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        UsbCapability);
    }
  }
  if ( (*((_DWORD *)Context + 10) & 0x80u) != 0 )
  {
    goto LABEL_45;
  }
  v12 = *((_DWORD *)Context + 11);
  if ( (v12 & 1) != 0 || !Context[260] )
  {
    goto LABEL_45;
  }
  *(_QWORD *)&v32 = 0x200000024LL;
  *((_QWORD *)&v33 + 1) = 2LL;
  v34 = 2;
  v13 = (v12 & 0x400) != 0 ? 1000 : 50;
  v14 = (v12 & 0x400) != 0 ? 0x3E8 : 0;
  if ( (v12 & 0x800) != 0 )
  {
    v13 = 5000;
    v14 = 5000;
  }
  HIDWORD(v32) = v13;
  *((_DWORD *)Context + 648) = v13;
  *((_DWORD *)Context + 649) = v14;
  *(_QWORD *)&v33 = 0x200000002LL;
  DWORD2(v32) = 3;
  if ( !Context[240] || (v12 & 0x20) != 0 )
  {
    HIDWORD(v33) = 2;
  }
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 368))(
          WdfDriverGlobals,
          v2,
          &v32);
  v17 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v26 = v15;
      WPP_RECORDER_SF_d(
        *((PVOID *)Context + 317),
        2u,
        3u,
        0x61u,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v26);
    }
    if ( v17 == -1073741101 && *((_DWORD *)Context + 64) == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*((PVOID *)Context + 317), 3u, 3u, 0x62u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
      }
      if ( (*((_DWORD *)Context + 652) & 8) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierNoSelectiveSuspendSupport", (__int64)(Context + 1280));
      }
      if ( (byte_14006FD12 & 8) != 0 )
      {
        LODWORD(USBDHandle) = -1073741101;
        McTemplateK0pq_EtwWriteTransfer(
          v16,
          &USBHUB3_ETW_EVENT_HUB_SELECTIVE_SUSPEND_NOT_SUPPORTED,
          (const GUID *)(Context + 2428),
          *((_QWORD *)Context + 31),
          USBDHandle);
      }
    }
LABEL_45:
    v31 = 257;
    *((_DWORD *)Context + 654) = 5;
    v29[1] = 5;
    v29[0] = 20;
    v30 = 1LL;
    v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 376))(
            WdfDriverGlobals,
            v2,
            v29);
    if ( v22 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v26 = v22;
      WPP_RECORDER_SF_d(
        *((PVOID *)Context + 317),
        2u,
        3u,
        0x65u,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v26);
    }
    return 2053LL;
  }
  _InterlockedOr((volatile signed __int32 *)Context + 10, 0x4000000u);
  v18 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            v2);
  v19 = PoRegisterPowerSettingCallback(
          v18,
          &GUID_POWER_HUB_SELECTIVE_SUSPEND_TIMEOUT,
          (PPOWER_SETTING_CALLBACK)HUBFDO_PowerSettingCallback,
          Context,
          (PVOID *)Context + 323);
  if ( v19 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v26 = v19;
      WPP_RECORDER_SF_d(
        *((PVOID *)Context + 317),
        2u,
        3u,
        0x63u,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v26);
    }
    *((_QWORD *)Context + 323) = 0LL;
  }
  if ( Context[240] && (*((_DWORD *)Context + 11) & 0x20) == 0 )
  {
    goto LABEL_45;
  }
  memset(v28, 0, 0x48uLL);
  v28[1] = HUBFDO_EvtPostPoFxRegisterDevice;
  LODWORD(v28[0]) = 72;
  v28[2] = HUBFDO_EvtPrePoFxUnregisterDevice;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3400))(
          WdfDriverGlobals,
          v2,
          v28);
  if ( v20 >= 0 )
  {
    goto LABEL_45;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v26 = v20;
    WPP_RECORDER_SF_d(
      *((PVOID *)Context + 317),
      2u,
      3u,
      0x64u,
      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
      *(_QWORD *)v26);
  }
  return 2045LL;
}
