/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionSuperSpeedPlusInformation(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r12d
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  int ActivityIdIrp; // eax
  __int64 v14; // rcx
  const GUID *v15; // r8
  _QWORD *i; // rax
  __int64 j; // r8
  __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rax
  PWDF_DRIVER_GLOBALS v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // r9
  void *v28; // r8
  __int64 v29; // r10
  int v30; // edx
  char v31; // r11
  __int64 v32; // rcx
  int v33; // ecx
  int v34; // ecx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v36[8]; // [rsp+28h] [rbp-40h]
  char v37; // [rsp+30h] [rbp-38h]
  void *v38; // [rsp+38h] [rbp-30h] BYREF
  int v39; // [rsp+40h] [rbp-28h]
  __int128 v40; // [rsp+48h] [rbp-20h] BYREF

  v38 = 0LL;
  v39 = 0;
  v7 = 0;
  v8 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006D198);
  v37 = *(_BYTE *)(v10 + 240);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v38,
          0LL);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2536), 2u, 3u, 0x4Du, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v11);
    }
    goto LABEL_4;
  }
  v11 = HUBFDO_IoctlValidateParameters(v10, 0x18uLL, a4, v38, 0x18uLL, a3);
  if ( v11 < 0 )
  {
    goto LABEL_4;
  }
  if ( *((_DWORD *)v38 + 1) < 0x18u )
  {
LABEL_12:
    v11 = -1073741811;
    goto LABEL_4;
  }
  v8 = *(unsigned __int16 *)v38;
  memset(v38, 0, a3);
  *(_DWORD *)v38 = v8;
  *((_DWORD *)v38 + 1) = 24;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
    WdfDriverGlobals,
    a2,
    24LL);
  for ( i = *(_QWORD **)(v10 + 2376); ; i = (_QWORD *)*i )
  {
    if ( (_QWORD *)(v10 + 2376) == i )
    {
      goto LABEL_12;
    }
    if ( *((_WORD *)i - 24) == (_WORD)v8 )
    {
      break;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
    WdfDriverGlobals,
    *(_QWORD *)(v10 + 16));
  for ( j = 0LL; ; j = v20 )
  {
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
            WdfDriverGlobals,
            *(_QWORD *)(v10 + 16),
            j,
            1LL);
    v20 = v19;
    if ( !v19
      || v19 != *(_QWORD *)(v10 + 2672)
      && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 v19,
                                 off_14006D0F8)
                             + 48) == v8 )
    {
      break;
    }
  }
  v21 = WdfFunctions_01015;
  v22 = WdfDriverGlobals;
  if ( !v20 )
  {
LABEL_24:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(v21 + 1088))(v22, *(_QWORD *)(v10 + 16));
    v11 = -1073741811;
    goto LABEL_4;
  }
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v20,
          off_14006D0F8);
  v24 = *(_QWORD *)(v23 + 24);
  if ( !v24 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    v11 = -1073741823;
    goto LABEL_4;
  }
  if ( !HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher(*(_QWORD *)(v23 + 24)) )
  {
    v21 = WdfFunctions_01015;
    v22 = WdfDriverGlobals;
    goto LABEL_24;
  }
  *((_DWORD *)v38 + 3) = (*(_DWORD *)(*(_QWORD *)(v24 + 8) + 188LL) >> 8) & 0xF;
  v25 = 0LL;
  v26 = *(_QWORD *)(v24 + 8);
  v27 = *(unsigned int *)(v26 + 232);
  v28 = (void *)(*(_DWORD *)(v26 + 188) & 0xF);
  v29 = *(_QWORD *)(v26 + 224);
  if ( *(_DWORD *)(v26 + 232) )
  {
    while ( 1 )
    {
      v30 = *(_DWORD *)(v29 + 4 * v25);
      if ( (v30 & 0xF) == (_DWORD)v28 && (v30 & 0x80u) == 0 )
      {
        break;
      }
      if ( ++v25 >= v27 )
      {
        goto LABEL_33;
      }
    }
    v31 = v37;
    *((_DWORD *)v38 + 2) = v30;
    if ( !v37 )
    {
      v28 = v38;
      v33 = *((_DWORD *)v38 + 3);
      if ( v33 )
      {
        *((_WORD *)v38 + 5) = *((unsigned __int16 *)v38 + 5) / (unsigned int)(v33 + 1);
      }
    }
    v39 = 1;
  }
  else
  {
LABEL_33:
    v31 = v37;
  }
  *((_DWORD *)v38 + 5) = (unsigned __int8)HIBYTE(*(_WORD *)(*(_QWORD *)(v24 + 8) + 188LL)) >> 4;
  v32 = 0LL;
  if ( v27 )
  {
    while ( 1 )
    {
      v28 = (void *)*(unsigned int *)(v29 + 4 * v32);
      if ( (*(_DWORD *)(v29 + 4 * v32) & 0xF) == ((*(_DWORD *)(*(_QWORD *)(v24 + 8) + 188LL) >> 4) & 0xF)
        && (char)v28 < 0 )
      {
        break;
      }
      if ( ++v32 >= v27 )
      {
        goto LABEL_47;
      }
    }
    *((_DWORD *)v38 + 4) = (_DWORD)v28;
    if ( !v31 )
    {
      v28 = v38;
      v34 = *((_DWORD *)v38 + 5);
      if ( v34 )
      {
        *((_WORD *)v38 + 9) = *((unsigned __int16 *)v38 + 9) / (unsigned int)(v34 + 1);
      }
    }
    v7 = 1;
  }
LABEL_47:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1088))(
    WdfDriverGlobals,
    *(_QWORD *)(v10 + 16),
    v28);
  if ( !v39 || !v7 )
  {
    memset(v38, 0, a3);
    v11 = -1073741216;
    *(_DWORD *)v38 = v8;
    *((_DWORD *)v38 + 1) = 24;
  }
LABEL_4:
  if ( (unk_140070E59 & 4) != 0 )
  {
    v40 = 0LL;
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v12, (__int64)&v40);
    if ( (unk_140070E59 & 4) != 0 )
    {
      v15 = (const GUID *)&v40;
      *(_DWORD *)v36 = v11;
      LODWORD(MessageGuid) = v8;
      if ( ActivityIdIrp < 0 )
      {
        v15 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v14,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_SUPERSPEEDPLUS_INFORMATION_COMPLETE,
        v15,
        *(_QWORD *)(v10 + 248),
        MessageGuid,
        *(_QWORD *)v36);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v11);
}
