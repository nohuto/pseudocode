/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionName
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_GetDeviceInterfacePath
 *     HUBMISC_StripSymbolicNamePrefix
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionName(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int64); // rax
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rdi
  int DeviceInterfacePath; // ebx
  __int64 v12; // rbx
  _WORD *v13; // rax
  size_t v14; // r8
  __int64 v15; // r8
  __int64 v16; // rax
  int ActivityIdIrp; // eax
  __int64 v18; // rcx
  size_t *v19; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v22[8]; // [rsp+28h] [rbp-50h]
  int v23; // [rsp+28h] [rbp-50h]
  void *v24; // [rsp+30h] [rbp-48h] BYREF
  int v25[2]; // [rsp+38h] [rbp-40h] BYREF
  __int128 v26; // [rsp+40h] [rbp-38h] BYREF
  size_t Size[2]; // [rsp+50h] [rbp-28h] BYREF

  v24 = 0LL;
  *(_QWORD *)v25 = 0LL;
  v26 = 0LL;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256);
  Size[0] = 0LL;
  v8 = 0;
  v9 = v5(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006C220);
  DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
                          WdfDriverGlobals,
                          a2,
                          a3,
                          &v24,
                          0LL);
  if ( DeviceInterfacePath >= 0 )
  {
    DeviceInterfacePath = HUBFDO_IoctlValidateParameters(v10, 4uLL, a4, v24, 0xAuLL, a3);
    if ( DeviceInterfacePath < 0 )
    {
      goto LABEL_17;
    }
    v8 = *(unsigned __int16 *)v24;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 1080))(
            WdfDriverGlobals,
            *(_QWORD *)(v10 + 16),
            0LL,
            1LL);
    if ( !v12 )
    {
      goto LABEL_14;
    }
    do
    {
      if ( v12 != *(_QWORD *)(v10 + 2672)
        && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v12,
                                   off_14006C180)
                               + 48) == v8 )
      {
        break;
      }
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16),
              v12,
              1LL);
    }
    while ( v12 );
    if ( v12
      && (*(_DWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v12,
                                    off_14006C180)
                                + 24)
                    + 1640LL) & 2) != 0 )
    {
      memset(v24, 0, a3);
      *(_DWORD *)v24 = v8;
      DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                              (__int64)&GUID_DEVINTERFACE_USB_HUB,
                              v12,
                              v25,
                              0LL,
                              *(PVOID *)(v10 + 2536));
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 16));
      if ( DeviceInterfacePath < 0 )
      {
        goto LABEL_17;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)v25,
        &v26);
      v13 = HUBMISC_StripSymbolicNamePrefix((unsigned __int16 *)&v26, Size);
      v14 = Size[0];
      *((_DWORD *)v24 + 1) = LODWORD(Size[0]) + 10;
      if ( v14 <= a3 - 8 )
      {
        memmove((char *)v24 + 8, v13, v14);
        v15 = *((unsigned int *)v24 + 1);
LABEL_16:
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
          WdfDriverGlobals,
          a2,
          v15);
        DeviceInterfacePath = 0;
        goto LABEL_17;
      }
    }
    else
    {
LABEL_14:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 16));
      *((_DWORD *)v24 + 1) = 10;
    }
    v15 = 10LL;
    *((_WORD *)v24 + 4) = 0;
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v23 = DeviceInterfacePath;
    WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2536), 2u, 3u, 0x45u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v23);
  }
LABEL_17:
  if ( (byte_14006FD11 & 4) != 0 )
  {
    *(_OWORD *)Size = 0LL;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v16, (__int64)Size);
    if ( (byte_14006FD11 & 4) != 0 )
    {
      v19 = Size;
      *(_DWORD *)v22 = DeviceInterfacePath;
      LODWORD(MessageGuid) = v8;
      if ( ActivityIdIrp < 0 )
      {
        v19 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v18,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_NAME_COMPLETE,
        (const GUID *)v19,
        *(_QWORD *)(v10 + 248),
        MessageGuid,
        *(_QWORD *)v22);
    }
  }
  if ( *(_QWORD *)v25 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)DeviceInterfacePath);
}
