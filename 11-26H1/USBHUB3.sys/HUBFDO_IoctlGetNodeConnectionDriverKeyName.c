/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionDriverKeyName
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionDriverKeyName(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r12d
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  __int64 i; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // ebx
  unsigned int v15; // ecx
  __int64 v16; // rax
  int ActivityIdIrp; // eax
  __int64 v18; // rcx
  const GUID *v19; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  int *v22; // [rsp+28h] [rbp-50h]
  void *v23; // [rsp+40h] [rbp-38h] BYREF
  int v24; // [rsp+48h] [rbp-30h] BYREF
  __int128 v25; // [rsp+50h] [rbp-28h] BYREF

  v24 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_14006C220);
  v23 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v23,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 4uLL, a4, v23, 0xAuLL, a3);
    if ( v10 >= 0 )
    {
      v7 = *(unsigned __int16 *)v23;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
        WdfDriverGlobals,
        *(_QWORD *)(v9 + 16));
      for ( i = 0LL; ; i = v13 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
                WdfDriverGlobals,
                *(_QWORD *)(v9 + 16),
                i,
                1LL);
        v13 = v12;
        if ( !v12
          || v12 != *(_QWORD *)(v9 + 2672)
          && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v12,
                                     off_14006C180)
                                 + 48) == v7 )
        {
          break;
        }
      }
      if ( v13 )
      {
        memset(v23, 0, a3);
        v22 = &v24;
        *(_DWORD *)v23 = v7;
        MessageGuid = (LPGUID)((char *)v23 + 8);
        v24 = a3 - 8;
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 648))(
                WdfDriverGlobals,
                v13,
                7LL);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 16));
        v10 = 0;
        if ( v14 != -1073741789 )
        {
          v10 = v14;
        }
        if ( v10 >= 0 )
        {
          v15 = v24 + 10;
          *((_DWORD *)v23 + 1) = v24 + 10;
          if ( a3 < v15 )
          {
            *((_WORD *)v23 + 4) = 0;
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2200))(WdfDriverGlobals, a2);
        }
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 16));
        v10 = -1073741811;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2536), 2u, 3u, 0x40u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v10);
  }
  if ( (byte_14006FD11 & 4) != 0 )
  {
    v25 = 0LL;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v16, (__int64)&v25);
    if ( (byte_14006FD11 & 4) != 0 )
    {
      v19 = (const GUID *)&v25;
      LODWORD(v22) = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v19 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v18,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_DRIVERKEY_NAME_COMPLETE,
        v19,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        v22);
    }
  }
  if ( v10 < 0 && v23 && a3 >= 0xA )
  {
    *((_WORD *)v23 + 4) = 0;
    *((_DWORD *)v23 + 1) = 10;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10);
}
