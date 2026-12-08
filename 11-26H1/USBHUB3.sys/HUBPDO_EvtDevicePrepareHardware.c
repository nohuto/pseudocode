/*
 * XREFs of HUBPDO_EvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DereferenceDeviceResetInterface
 *     HUBMISC_GetDeviceInterfacePath
 *     HUBPDO_GetPortPath
 *     HUBPDO_HandlePLDRRecovery
 *     HUBREG_AssignUsbflagsValueForDevice
 *     HUBREG_QueryValuesInDeviceHardwareKey
 *     HUBREG_UpdateSqmFlags
 *     HUBREG_WriteStringToDeviceHardwareKey
 *     HUBREG_WriteValueToDeviceHardwareKey
 *     InitializeResetActionWorkItem
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QueryDeviceResetInterface
 *     TUNNEL_AcquireUsb4HostPowerReferenceForPort
 *     WMI_FireNotification
 *     WMI_RegisterDevice
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall HUBPDO_EvtDevicePrepareHardware(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r13d
  int DeviceInterfacePath; // eax
  USHORT v11; // r9
  __int64 v12; // rdx
  int DeviceResetInterface; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // rdx
  wchar_t *Pool2; // rax
  wchar_t *v18; // rbx
  int (__fastcall *v19)(PWDF_DRIVER_GLOBALS, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *); // rax
  PVOID v20; // rax
  __int64 v21; // rdx
  char *v22; // rcx
  __int64 v23; // r9
  unsigned __int16 *v24; // r8
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // ebx
  int v29; // eax
  const char *v30; // r9
  const char *v31; // r8
  const char *v32; // rcx
  int v33; // r8d
  int v34; // ecx
  int v35; // ecx
  int v36; // r11d
  __int64 v37; // rax
  __int64 v38; // r9
  char v39; // r10
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  __int64 v45; // r8
  __int64 v46; // r11
  unsigned int v47; // edx
  __int64 v48; // r8
  __int64 v49; // r8
  __int64 v50; // r8
  LPGUID MessageGuid; // [rsp+28h] [rbp-180h]
  char v52[8]; // [rsp+30h] [rbp-178h]
  char v53[8]; // [rsp+38h] [rbp-170h]
  char v54[8]; // [rsp+40h] [rbp-168h]
  int v55; // [rsp+48h] [rbp-160h]
  char v56[4]; // [rsp+128h] [rbp-80h] BYREF
  int v57; // [rsp+12Ch] [rbp-7Ch] BYREF
  int v58; // [rsp+130h] [rbp-78h] BYREF
  int v59; // [rsp+134h] [rbp-74h]
  int v60; // [rsp+138h] [rbp-70h]
  int v61; // [rsp+13Ch] [rbp-6Ch] BYREF
  __int64 v62; // [rsp+140h] [rbp-68h] BYREF
  int v63; // [rsp+148h] [rbp-60h]
  int v64; // [rsp+14Ch] [rbp-5Ch]
  int v65; // [rsp+150h] [rbp-58h]
  int v66; // [rsp+154h] [rbp-54h]
  __int64 v67; // [rsp+158h] [rbp-50h] BYREF
  const char *v68; // [rsp+160h] [rbp-48h]
  const char *v69; // [rsp+168h] [rbp-40h]
  const char *v70; // [rsp+170h] [rbp-38h]
  PVOID P; // [rsp+178h] [rbp-30h]
  __int64 v72; // [rsp+180h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+188h] [rbp-20h] BYREF
  const wchar_t *v74; // [rsp+198h] [rbp-10h]
  __int64 v75; // [rsp+1A0h] [rbp-8h]
  void *Src[2]; // [rsp+1A8h] [rbp+0h] BYREF
  __int64 v77; // [rsp+1B8h] [rbp+10h]
  wchar_t *v78; // [rsp+1C0h] [rbp+18h]
  _EVENT_DATA_DESCRIPTOR v79; // [rsp+1C8h] [rbp+20h] BYREF
  __int64 v80; // [rsp+1D8h] [rbp+30h]
  __int64 v81; // [rsp+1E0h] [rbp+38h]
  __int128 v82; // [rsp+1E8h] [rbp+40h]
  char *v83; // [rsp+1F8h] [rbp+50h]
  __int64 v84; // [rsp+200h] [rbp+58h]
  int *v85; // [rsp+208h] [rbp+60h]
  __int64 v86; // [rsp+210h] [rbp+68h]
  char *v87; // [rsp+218h] [rbp+70h]
  __int64 v88; // [rsp+220h] [rbp+78h]
  _QWORD *v89; // [rsp+228h] [rbp+80h]
  __int64 v90; // [rsp+230h] [rbp+88h]
  int *v91; // [rsp+238h] [rbp+90h]
  __int64 v92; // [rsp+240h] [rbp+98h]
  int v93; // [rsp+248h] [rbp+A0h] BYREF
  char v94; // [rsp+24Ch] [rbp+A4h] BYREF
  _QWORD v95[2]; // [rsp+260h] [rbp+B8h] BYREF

  v1 = a1;
  v95[0] = a1;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C180);
  v75 = v2;
  v3 = *(_QWORD *)(v2 + 24);
  v62 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C270);
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v4, &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_START, 0LL, *(_QWORD *)(v3 + 24));
  }
  _InterlockedOr((volatile signed __int32 *)(v3 + 1644), 0x4000u);
  HUBREG_QueryValuesInDeviceHardwareKey(v3);
  v5 = *(_QWORD *)(v3 + 8);
  if ( (*(_DWORD *)(v5 + 204) & 0x800) != 0 )
  {
    v6 = *(_DWORD *)(v3 + 2732);
    if ( v6 == 2 || v6 == 4 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)v3 + 44LL) & 0x80u) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 1432), 4u, 5u, 0x4Fu, &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
        }
        _InterlockedOr((volatile signed __int32 *)(v3 + 1652), 0x80u);
      }
      TUNNEL_AcquireUsb4HostPowerReferenceForPort(*(__int64 **)(v3 + 8));
    }
  }
  if ( (*(_DWORD *)(v3 + 2472) & 4) != 0 && (*(_DWORD *)(v3 + 2476) & 4) == 0 )
  {
    HUBREG_AssignUsbflagsValueForDevice(v3, (__int64)L".0", v3 + 2488, 8);
    *(_DWORD *)(v3 + 2476) |= 4u;
  }
  HUBREG_UpdateSqmFlags(v3);
  if ( (*(_DWORD *)(v3 + 2472) & 1) != 0 )
  {
    HUBREG_WriteValueToDeviceHardwareKey(v3, (__int64)&g_MsOs20Flags, 4u, 4, v3 + 2472);
  }
  HUBREG_WriteValueToDeviceHardwareKey(v3, (__int64)L"*,", 4u, 4, v3 + 32);
  if ( (*(_DWORD *)(v3 + 1640) & 2) == 0 )
  {
    DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                  + 616))(
                            WdfDriverGlobals,
                            v1,
                            &GUID_DEVINTERFACE_USB_DEVICE,
                            0LL);
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v11 = 83;
      goto LABEL_25;
    }
    DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                            (__int64)&GUID_DEVINTERFACE_USB_DEVICE,
                            v1,
                            (_QWORD *)(v3 + 2144),
                            0LL,
                            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL));
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v11 = 84;
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(v3 + 1652) & 0x4000000) != 0 )
    {
      DeviceResetInterface = QueryDeviceResetInterface(v1, (_DWORD *)(v2 + 456));
      if ( DeviceResetInterface >= 0 )
      {
        v14 = InitializeResetActionWorkItem((_QWORD *)(v2 + 544), v12, v1);
        v9 = v14;
        if ( v14 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
              4u,
              5u,
              0x56u,
              &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
              v14);
          }
          DereferenceDeviceResetInterface((_QWORD *)(v2 + 456));
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
            4u,
            5u,
            0x55u,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            DeviceResetInterface);
        }
        v9 = 0;
      }
    }
LABEL_44:
    v15 = *(_QWORD *)(v3 + 2144);
    if ( v15 )
    {
      DeviceInterfacePath = HUBREG_WriteStringToDeviceHardwareKey(v3, v12, v15);
      v9 = DeviceInterfacePath;
      if ( DeviceInterfacePath < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_97;
        }
        v11 = 87;
LABEL_25:
        *(_DWORD *)v52 = DeviceInterfacePath;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
          2u,
          5u,
          v11,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          *(_QWORD *)v52);
        goto LABEL_97;
      }
    }
    if ( (*(_DWORD *)(v2 + 32) & 0x200) == 0 && (*(_DWORD *)(v3 + 1644) & 2) != 0 )
    {
      *(_BYTE *)v2 = 0;
    }
    if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        WdfDriverGlobals->Driver,
                        off_14006C270)
                    + 4) & 0x1000) == 0 )
    {
LABEL_88:
      if ( (*(_DWORD *)(v3 + 1640) & 6) == 0 )
      {
        WMI_RegisterDevice(v1);
      }
      if ( *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        WdfDriverGlobals->Driver,
                        off_14006C270)
                    + 92) )
      {
        v40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(WdfDriverGlobals, v1);
        v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                *(_QWORD *)(v2 + 16));
        v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                WdfDriverGlobals,
                v41);
        v43 = SleepstudyHelper_RegisterPdoWithParentPdo(*(_QWORD *)(v62 + 96), v42, v40, v2 + 392);
        if ( v43 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v52 = v43;
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
              2u,
              2u,
              0x58u,
              &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
              *(_QWORD *)v52);
          }
          *(_QWORD *)(v2 + 392) = 0LL;
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v2 + 24) + 1644LL) & 2) == 0 )
      {
        HUBPDO_HandlePLDRRecovery(v1, v2, v3);
        goto LABEL_97;
      }
      HUBPDO_GetPortPath(v2, v95);
      v46 = *(_QWORD *)(v3 + 8);
      if ( *(_BYTE *)(v46 + 1476) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v53 = *(unsigned __int16 *)(v3 + 2006);
          *(_DWORD *)v52 = *(unsigned __int16 *)(v3 + 2004);
          WPP_RECORDER_SF_dD(
            *(PVOID *)(v46 + 1432),
            4u,
            5u,
            0x59u,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            *(_QWORD *)v52,
            *(_QWORD *)v53);
        }
        if ( (unsigned int)dword_14006C280 > 4
          && (qword_14006C290 & 0x400000000001LL) != 0
          && (qword_14006C298 & 0x400000000001LL) == qword_14006C298 )
        {
          *((_QWORD *)&v82 + 1) = 8LL;
          *(_QWORD *)&v82 = &v62;
          *(_WORD *)v56 = *(_WORD *)(v3 + 2004);
          v62 = 16779264LL;
          v83 = v56;
          LOWORD(v57) = *(_WORD *)(v3 + 2006);
          v85 = &v57;
          LOWORD(v58) = 6;
          v87 = (char *)&v58;
          v89 = v95;
          v84 = 2LL;
          v86 = 2LL;
          v88 = 2LL;
          v90 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14006C280, byte_140067DE4, 0LL, 0LL, 7u, &v79);
        }
        *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1476LL) = 0;
      }
      else
      {
        if ( !*(_WORD *)(v46 + 1474) )
        {
          goto LABEL_97;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v54 = *(unsigned __int16 *)(v46 + 1474);
          *(_DWORD *)v53 = *(unsigned __int16 *)(v3 + 2006);
          *(_DWORD *)v52 = *(unsigned __int16 *)(v3 + 2004);
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(v46 + 1432),
            4u,
            v45,
            0x5Au,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            *(_QWORD *)v52,
            *(_QWORD *)v53,
            *(_QWORD *)v54);
        }
        v47 = dword_14006C280;
        if ( (unsigned int)dword_14006C280 > 4 )
        {
          v48 = qword_14006C290;
          v8 = qword_14006C298;
          if ( (qword_14006C290 & 0x400000000001LL) != 0 && (qword_14006C298 & 0x400000000001LL) == qword_14006C298 )
          {
            v49 = *(_QWORD *)(v3 + 8);
            *(_QWORD *)&v82 = &v62;
            LOWORD(v58) = *(_WORD *)(v3 + 2004);
            *((_QWORD *)&v82 + 1) = 8LL;
            v83 = (char *)&v58;
            LOWORD(v57) = *(_WORD *)(v3 + 2006);
            v85 = &v57;
            *(_WORD *)v56 = 6;
            v87 = v56;
            v89 = v95;
            v62 = 16779264LL;
            v84 = 2LL;
            v86 = 2LL;
            v88 = 2LL;
            v90 = 12LL;
            v61 = *(unsigned __int16 *)(v49 + 1474);
            v91 = &v61;
            v92 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_14006C280,
              byte_140067629,
              (const GUID *)(v49 + 1480),
              0LL,
              8u,
              &v79);
            v8 = qword_14006C298;
            v48 = qword_14006C290;
            v47 = dword_14006C280;
          }
          if ( v47 > 4 && (v48 & 0x400000000001LL) != 0 && (v8 & 0x400000000001LL) == v8 )
          {
            v50 = *(_QWORD *)(v3 + 8);
            *(_QWORD *)&v82 = &v62;
            LOWORD(v58) = *(_WORD *)(v3 + 2004);
            v62 = 16779264LL;
            v83 = (char *)&v58;
            LOWORD(v57) = *(_WORD *)(v3 + 2006);
            v85 = &v57;
            *(_WORD *)v56 = 6;
            v87 = v56;
            v89 = v95;
            *((_QWORD *)&v82 + 1) = 8LL;
            v84 = 2LL;
            v86 = 2LL;
            v88 = 2LL;
            v90 = 12LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_14006C280,
              byte_140067B67,
              (const GUID *)(v50 + 1480),
              0LL,
              7u,
              &v79);
          }
        }
        *(_OWORD *)(*(_QWORD *)(v3 + 8) + 1480LL) = 0LL;
      }
      *(_WORD *)(*(_QWORD *)(v3 + 8) + 1474LL) = 0;
      goto LABEL_97;
    }
    HIDWORD(v79.Ptr) = 0;
    DestinationString = 0LL;
    *(_OWORD *)Src = 0LL;
    RtlInitUnicodeString(&DestinationString, 0LL);
    v16 = *(_QWORD *)(v3 + 2144);
    if ( v16 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v16,
        &DestinationString);
    }
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'd3HU');
    v78 = Pool2;
    v18 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, DestinationString.Length + 2LL);
      memmove(v18, DestinationString.Buffer, DestinationString.Length);
    }
    v67 = 0LL;
    v83 = 0LL;
    v80 = 0LL;
    v81 = 0x100000001LL;
    v79 = 0LL;
    LODWORD(v79.Ptr) = 56;
    v82 = (unsigned __int64)v1;
    v19 = *(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *))(WdfFunctions_01015
                                                                                                 + 2464);
    P = 0LL;
    if ( v19(WdfDriverGlobals, 0LL, &v79, &v67) >= 0
      && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 320))(
           WdfDriverGlobals,
           v1,
           v67) >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void **))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        v67,
        Src);
      v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, LOWORD(Src[0]) + 2LL, 'd3HU');
      P = v20;
      if ( v20 )
      {
        memmove(v20, Src[1], LOWORD(Src[0]));
      }
    }
    v83 = 0LL;
    v80 = 0LL;
    v81 = 0x100000001LL;
    v79 = 0LL;
    LODWORD(v79.Ptr) = 56;
    v82 = (unsigned __int64)v1;
    v72 = 0LL;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64 *))(WdfFunctions_01015 + 656))(
           WdfDriverGlobals,
           v1,
           0LL,
           (unsigned int)ExDefaultNonPagedPoolType,
           &v79,
           &v72) < 0 )
    {
      v74 = 0LL;
    }
    else
    {
      v74 = (const wchar_t *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                               WdfDriverGlobals,
                               v72,
                               0LL);
    }
    v21 = *(_QWORD *)(v2 + 16);
    v22 = &v94;
    v23 = 5LL;
    v24 = (unsigned __int16 *)(v21 + 330);
    v93 = *(unsigned __int16 *)(v21 + 328);
    do
    {
      v25 = *v24++;
      *(_DWORD *)v22 = v25;
      v22 += 4;
      --v23;
    }
    while ( v23 );
    v26 = *(unsigned __int8 *)(v21 + 240);
    if ( (unsigned __int8)v26 < 6u )
    {
      *(&v93 + v26) = *(unsigned __int16 *)(v2 + 48);
    }
    if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 8) == 0 )
    {
LABEL_80:
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 'd3HU');
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 'd3HU');
      }
      if ( v67 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      }
      if ( v72 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      }
      goto LABEL_88;
    }
    v27 = *(_QWORD *)(v3 + 8);
    v28 = *(_DWORD *)(v27 + 204) & 2;
    if ( v28 )
    {
      v56[0] = *(_BYTE *)(v27 + 1341);
    }
    else
    {
      v56[0] = 0;
    }
    v29 = *(_DWORD *)(v21 + 168);
    v58 = v29;
    if ( v29 == 2 )
    {
      v30 = (const char *)(v21 + 186);
      v31 = (const char *)(v21 + 181);
      v32 = (const char *)(v21 + 176);
    }
    else
    {
      v68 = 0LL;
      v32 = 0LL;
      v70 = 0LL;
      v30 = 0LL;
      v69 = 0LL;
      v31 = 0LL;
      if ( v29 == 1 )
      {
        v35 = *(_DWORD *)(v21 + 180);
        v36 = *(_DWORD *)(v21 + 176);
        v57 = *(unsigned __int16 *)(v21 + 184);
        v59 = v35;
        v60 = v36;
        v58 = 1;
        v33 = *(_DWORD *)(v21 + 192);
        v34 = *(_DWORD *)(v21 + 188);
        v63 = *(_DWORD *)(v21 + 196);
        v64 = v33;
        v65 = v34;
        goto LABEL_76;
      }
    }
    v63 = 0;
    v60 = 0x7FFFFFFF;
    v59 = 0x7FFFFFFF;
    v57 = 0;
    v70 = v32;
    v69 = v31;
    v68 = v30;
    v58 = v29;
    v64 = 0;
    v65 = 0;
LABEL_76:
    v61 = (*(_DWORD *)(v2 + 32) & 1) == 0;
    v37 = *(_QWORD *)(v3 + 2024);
    v77 = v37;
    if ( v37 )
    {
      v66 = *(unsigned __int16 *)(v37 + 2);
    }
    else
    {
      v66 = 0;
    }
    v38 = *(_QWORD *)(v2 + 24);
    v39 = v28 != 0;
    v18 = v78;
    McTemplateK0ppqzznhUR6zuqQ6qqqqqqqqqsssuuxttqq_EtwWriteTransfer(
      *(unsigned __int8 *)(v38 + 2721),
      &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_DEVICE_INFORMATION_V2,
      (const GUID *)(v21 + 780),
      *(_QWORD *)(*(_QWORD *)v3 + 248LL),
      *(_QWORD *)(v3 + 24),
      *(_WORD *)(*(_QWORD *)(v3 + 8) + 200LL),
      v74,
      v78,
      v55,
      v3 + 1996,
      v66,
      v77,
      (const wchar_t *)P,
      v61,
      *(_BYTE *)(v21 + 240) + 1,
      (__int64)&v93,
      v65,
      v64,
      v63,
      v60,
      v59,
      v57,
      *(_DWORD *)(v75 + 384),
      *(_DWORD *)(v3 + 2232),
      v58,
      v70,
      v69,
      v68,
      v39,
      v56[0],
      *(_QWORD *)(*(_QWORD *)(v3 + 8) + 1416LL),
      *(_BYTE *)(v38 + 2720),
      *(_BYTE *)(v38 + 2721),
      *(_DWORD *)(v38 + 2724),
      *(_DWORD *)(v38 + 2728));
    v2 = v75;
    v1 = v95[0];
    goto LABEL_80;
  }
  v7 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(*(_QWORD *)v3 + 240LL) < *(_BYTE *)(v7 + 202) )
  {
    DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                  + 616))(
                            WdfDriverGlobals,
                            v1,
                            &GUID_DEVINTERFACE_USB_HUB,
                            0LL);
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v11 = 81;
      goto LABEL_25;
    }
    DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                            (__int64)&GUID_DEVINTERFACE_USB_HUB,
                            v1,
                            (_QWORD *)(v3 + 2144),
                            0LL,
                            *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL));
    v9 = DeviceInterfacePath;
    if ( DeviceInterfacePath < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_97;
      }
      v11 = 82;
      goto LABEL_25;
    }
    goto LABEL_44;
  }
  *(_DWORD *)(v7 + 1424) = 7;
  WMI_FireNotification(*(__int64 **)(v3 + 8), 10);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
      2u,
      3u,
      0x50u,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids);
  }
  v9 = -1073741823;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x10) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(
      v8,
      &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_NESTED_TOO_DEEP,
      0LL,
      *(_QWORD *)(v3 + 24));
  }
LABEL_97:
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v9;
    McTemplateK0pq_EtwWriteTransfer(
      v8,
      &USBHUB3_ETW_EVENT_DEVICE_PREPARE_HARDWARE_COMPLETE,
      0LL,
      *(_QWORD *)(v3 + 24),
      MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v52 = *(_DWORD *)(v3 + 1652);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 1432LL),
      2u,
      5u,
      0x5Bu,
      &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
      *(_QWORD *)v52);
  }
  return v9;
}
