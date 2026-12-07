/*
 * XREFs of HUBFDO_EvtDevicePrepareHardware
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FWUPDATE_CreateFirmwareUpdateDevice
 *     HUBACPI_GetAcpiPortAttributes
 *     HUBCONNECTOR_MapHubPorts
 *     HUBFDO_AssignUsb4PortMappingProperty
 *     HUBFDO_MapDvsecUsb4Hosts
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 *     HUBFDO_SetFriendlyNameForBlockedHub
 *     HUBMISC_WaitForSignal
 *     HUBPARENT_GetHubSymbolicLinkName
 *     HUBREG_QueryValuesInHubHardwareKey
 *     HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey
 *     HUBSM_AddHsmEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pnq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqn_EtwWriteTransfer
 *     McTemplateK0pqun_EtwWriteTransfer
 *     McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     memmove
 *     WMI_RegisterHub
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_EvtDevicePrepareHardware(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi
  int v5; // eax
  const WCHAR *v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  const void *v9; // rax
  int v10; // r14d
  PVOID Pool2; // rax
  int v12; // eax
  int FirmwareUpdateDevice; // eax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  char v20; // si
  char v21; // dl
  int v22; // eax
  int v23; // eax
  const char *v24; // r15
  const char *v25; // r12
  const char *v26; // r13
  char v27; // r8
  char v28; // r9
  char v29; // r10
  char v30; // r11
  char v31; // dl
  int v32; // eax
  const char *v33; // r15
  const char *v34; // r12
  const char *v35; // r13
  char v36; // r8
  char v37; // r9
  char v38; // r10
  char v39; // r11
  char v40; // dl
  __int64 v41; // rdx
  PVOID v42; // rax
  void *v43; // rsi
  __int64 v44; // rax
  _QWORD *v45; // r8
  _QWORD *v46; // rdx
  __int64 v47; // rcx
  int v48; // eax
  LPGUID MessageGuid; // [rsp+28h] [rbp-120h]
  char v51[8]; // [rsp+30h] [rbp-118h]
  char v52; // [rsp+C8h] [rbp-80h]
  char v53; // [rsp+C8h] [rbp-80h]
  char v54; // [rsp+C9h] [rbp-7Fh]
  __int16 v55; // [rsp+CCh] [rbp-7Ch]
  int v56; // [rsp+CCh] [rbp-7Ch]
  int v57; // [rsp+D0h] [rbp-78h]
  int v58; // [rsp+D0h] [rbp-78h]
  int v59; // [rsp+D4h] [rbp-74h]
  int v60; // [rsp+D4h] [rbp-74h]
  int v61; // [rsp+D8h] [rbp-70h]
  int v62; // [rsp+D8h] [rbp-70h]
  int v63; // [rsp+DCh] [rbp-6Ch]
  int v64; // [rsp+DCh] [rbp-6Ch]
  int v65; // [rsp+E0h] [rbp-68h]
  __int16 v66; // [rsp+E0h] [rbp-68h]
  int AcpiPortAttributes; // [rsp+E4h] [rbp-64h]
  __int64 v68; // [rsp+E8h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+F0h] [rbp-58h] BYREF
  UNICODE_STRING SourceString; // [rsp+100h] [rbp-48h] BYREF
  __int64 v71; // [rsp+110h] [rbp-38h]
  char v72; // [rsp+160h] [rbp+18h]
  char v73; // [rsp+160h] [rbp+18h]

  SourceString = 0LL;
  v68 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006C220);
  v4 = v2;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v3, &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_START, 0LL, *(_QWORD *)(v2 + 248));
  }
  HUBREG_QueryValuesInHubHardwareKey(v4);
  HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey(v4);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 656))(
         WdfDriverGlobals,
         a1,
         22LL,
         1LL,
         0LL,
         &v68);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v51 = v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v4 + 2536),
        2u,
        3u,
        0x29u,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v51);
    }
  }
  else
  {
    DestinationString = 0LL;
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 1552))(
                          WdfDriverGlobals,
                          v68,
                          0LL);
    RtlInitUnicodeString(&DestinationString, v6);
    if ( RtlEqualUnicodeString(&DestinationString, &g_SystemContainerId, 1u) )
    {
      *(_DWORD *)(v4 + 44) |= 0x100u;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v68);
  }
  if ( !*(_BYTE *)(v4 + 240) )
  {
    if ( (*(_DWORD *)(v4 + 44) & 0x100) != 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 64LL) + 24LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 204LL) & 0x800) != 0 )
  {
    v8 = *(_DWORD *)(v7 + 2732);
    if ( v8 == 2 || v8 == 4 )
    {
LABEL_15:
      _InterlockedOr((volatile signed __int32 *)(v4 + 2512), 1u);
    }
  }
LABEL_16:
  KeResetEvent((PRKEVENT)(v4 + 1168));
  HUBSM_AddHsmEvent(v4, 2031);
  v9 = (const void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                       WdfDriverGlobals,
                       v4);
  HUBMISC_WaitForSignal((PVOID)(v4 + 1168), "Hub FDO PnpCallback", v9);
  v10 = *(_DWORD *)(v4 + 1192);
  AcpiPortAttributes = v10;
  if ( v10 < 0 )
  {
    goto LABEL_43;
  }
  if ( (*(_DWORD *)(v4 + 40) & 0x800000) != 0 )
  {
    HUBFDO_SetFriendlyNameForBlockedHub(v4);
  }
  RtlInitUnicodeString(&SourceString, 0LL);
  HUBPARENT_GetHubSymbolicLinkName(v4, (__int64)&SourceString);
  if ( !SourceString.Length )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Au, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v10 = -1073741823;
LABEL_23:
    AcpiPortAttributes = v10;
    goto LABEL_43;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * SourceString.Length, 'h3HU');
  *(_QWORD *)(v4 + 2568) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Bu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v10 = -1073741670;
    goto LABEL_23;
  }
  *(_WORD *)(v4 + 2560) = 0;
  *(_WORD *)(v4 + 2562) = SourceString.Length;
  RtlCopyUnicodeString((PUNICODE_STRING)(v4 + 2560), &SourceString);
  AcpiPortAttributes = HUBACPI_GetAcpiPortAttributes(v4);
  v10 = AcpiPortAttributes;
  if ( AcpiPortAttributes >= 0 )
  {
    HUBCONNECTOR_MapHubPorts(v4);
    HUBFDO_MapDvsecUsb4Hosts(v4);
    v12 = HUBFDO_AssignUsb4PortMappingProperty(v4);
    if ( v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v51 = v12;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v4 + 2536),
        2u,
        3u,
        0x2Du,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v51);
    }
    WMI_RegisterHub(a1);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(v4 + 560))(*(_QWORD *)(v4 + 248)) )
    {
      _InterlockedOr((volatile signed __int32 *)(v4 + 776), 1u);
    }
    if ( *(_BYTE *)(v4 + 2744) == 1 )
    {
      if ( *(_BYTE *)(v4 + 240) )
      {
        if ( *(_DWORD *)(v4 + 160) )
        {
          if ( !*(_QWORD *)(v4 + 2672) )
          {
            FirmwareUpdateDevice = FWUPDATE_CreateFirmwareUpdateDevice(v4);
            if ( FirmwareUpdateDevice < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v51 = FirmwareUpdateDevice;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v4 + 2536),
                2u,
                2u,
                0x2Eu,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                *(_QWORD *)v51);
            }
          }
        }
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Cu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
  }
LABEL_43:
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006C270);
  v71 = v14;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v14 + 32),
    0LL);
  if ( (*(_DWORD *)(v14 + 4) & 0x1000) != 0 && v10 >= 0 )
  {
    if ( *(_DWORD *)(v4 + 2232) == 1 )
    {
      if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
      {
        LODWORD(MessageGuid) = 71;
        McTemplateK0pnq_EtwWriteTransfer(
          v4 + 1196,
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_USB20_HUB_INFORMATION,
          0LL,
          *(_QWORD *)(v4 + 248),
          MessageGuid,
          v4 + 1196,
          *(_DWORD *)(v4 + 2616));
      }
    }
    else
    {
      v15 = (unsigned int)(*(_DWORD *)(v4 + 2232) - 2);
      if ( *(_DWORD *)(v4 + 2232) == 2 )
      {
        if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = 12;
          McTemplateK0pnq_EtwWriteTransfer(
            v4 + 1196,
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_USB30_HUB_INFORMATION,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid,
            v4 + 1196,
            *(_DWORD *)(v4 + 2616));
        }
      }
      else if ( *(_DWORD *)(v4 + 2232) == 4 )
      {
        if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = *(_DWORD *)(v4 + 2616);
          McTemplateK0pq_EtwWriteTransfer(
            v15,
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ROOT_HUB_INFORMATION,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid);
        }
      }
      else if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 0x20) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v15,
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_UNKNOWN_HUB_TYPE,
          0LL,
          *(_QWORD *)(v4 + 248));
      }
    }
    v16 = v4 + 2376;
    v17 = *(_QWORD *)(v4 + 2376);
    v18 = v17 - 248;
    if ( v4 + 2376 != v17 )
    {
      while ( 1 )
      {
        v19 = *(_DWORD *)(v18 + 204);
        if ( (v19 & 2) != 0 )
        {
          v20 = 1;
          if ( (v19 & 0x1000) != 0 && (*(_DWORD *)(v4 + 44) & 0x200) != 0 )
          {
            v21 = 1;
            goto LABEL_63;
          }
        }
        else
        {
          v20 = 0;
        }
        v21 = 0;
LABEL_63:
        v22 = *(_DWORD *)(v18 + 1256);
        v54 = v21;
        if ( v22 == 3000 )
        {
          if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
          {
            goto LABEL_92;
          }
          v32 = *(_DWORD *)(v4 + 168);
          if ( v32 == 2 )
          {
            v33 = (const char *)(v4 + 186);
            v34 = (const char *)(v4 + 181);
            v35 = (const char *)(v4 + 176);
            goto LABEL_81;
          }
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          if ( v32 == 1 )
          {
            v66 = *(_WORD *)(v4 + 184);
            v64 = *(_DWORD *)(v4 + 180);
            v62 = *(_DWORD *)(v4 + 176);
            v60 = *(_DWORD *)(v4 + 196);
            v58 = *(_DWORD *)(v4 + 192);
            v56 = *(_DWORD *)(v4 + 188);
          }
          else
          {
LABEL_81:
            LOBYTE(v66) = 0;
            LOBYTE(v64) = -1;
            LOBYTE(v62) = -1;
            LOBYTE(v60) = 0;
            LOBYTE(v58) = 0;
            LOBYTE(v56) = 0;
          }
          if ( v21 )
          {
            v36 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
            v37 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
            v38 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
            v39 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
            v53 = 1;
            v73 = *(_BYTE *)(v18 + 1344) & 3;
          }
          else
          {
            v73 = 0;
            v39 = 0;
            v38 = 0;
            v53 = 0;
            v37 = 0;
            v36 = 0;
          }
          if ( v20 )
          {
            v40 = *(_BYTE *)(v18 + 1341);
          }
          else
          {
            v40 = 0;
          }
          McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_20_PORT_V2,
            0LL,
            *(_QWORD *)(v4 + 248),
            *(_WORD *)(v18 + 200),
            v20,
            v40,
            v53,
            v36,
            v37,
            v38,
            v39,
            v73,
            *(_QWORD *)(v18 + 1416),
            v32,
            v56,
            v58,
            v60,
            v62,
            v64,
            v66,
            v35,
            v34,
            v33);
          goto LABEL_91;
        }
        if ( v22 != 5000 || (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
        {
          goto LABEL_92;
        }
        v23 = *(_DWORD *)(v4 + 168);
        if ( v23 == 2 )
        {
          v24 = (const char *)(v4 + 186);
          v25 = (const char *)(v4 + 181);
          v26 = (const char *)(v4 + 176);
        }
        else
        {
          v24 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          if ( v23 == 1 )
          {
            v55 = *(_WORD *)(v4 + 184);
            v57 = *(_DWORD *)(v4 + 180);
            v59 = *(_DWORD *)(v4 + 176);
            v61 = *(_DWORD *)(v4 + 196);
            v63 = *(_DWORD *)(v4 + 192);
            v65 = *(_DWORD *)(v4 + 188);
            goto LABEL_69;
          }
        }
        LOBYTE(v55) = 0;
        LOBYTE(v57) = -1;
        LOBYTE(v59) = -1;
        LOBYTE(v61) = 0;
        LOBYTE(v63) = 0;
        LOBYTE(v65) = 0;
LABEL_69:
        if ( v21 )
        {
          v27 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
          v28 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
          v29 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
          v30 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
          v52 = 1;
          v72 = *(_BYTE *)(v18 + 1344) & 3;
        }
        else
        {
          v72 = 0;
          v30 = 0;
          v29 = 0;
          v52 = 0;
          v28 = 0;
          v27 = 0;
        }
        if ( v20 )
        {
          v31 = *(_BYTE *)(v18 + 1341);
        }
        else
        {
          v31 = 0;
        }
        McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 200),
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_30_PORT_V2,
          0LL,
          *(_QWORD *)(v4 + 248),
          *(_WORD *)(v18 + 200),
          v20,
          v31,
          v52,
          v27,
          v28,
          v29,
          v30,
          v72,
          *(_QWORD *)(v18 + 1416),
          v23,
          v65,
          v63,
          v61,
          v59,
          v57,
          v55,
          v26,
          v25,
          v24);
LABEL_91:
        v16 = v4 + 2376;
LABEL_92:
        if ( v20 && (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          v51[0] = v54;
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
          McTemplateK0pqun_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_UPC_V1,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid,
            *(_QWORD *)v51);
        }
        if ( (*(_DWORD *)(v18 + 204) & 4) != 0 && (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
          McTemplateK0pqn_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_PLD,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid);
        }
        if ( (*(_DWORD *)(v18 + 204) & 0x800) != 0 )
        {
          v41 = *(_QWORD *)(v18 + 1464);
          DestinationString = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
            WdfDriverGlobals,
            v41,
            &DestinationString);
          v42 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'd3HU');
          v43 = v42;
          if ( v42 )
          {
            memmove(v42, DestinationString.Buffer, DestinationString.Length);
            if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 1) != 0 )
            {
              LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
              McTemplateK0pqz_EtwWriteTransfer(
                *(unsigned __int16 *)(v18 + 200),
                &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_DSD_USB4,
                0LL,
                *(_QWORD *)(v4 + 248),
                MessageGuid,
                v43);
            }
            ExFreePoolWithTag(v43, 'd3HU');
          }
        }
        v44 = *(_QWORD *)(v18 + 248);
        v18 = v44 - 248;
        if ( v16 == v44 )
        {
          v10 = AcpiPortAttributes;
          v14 = v71;
          break;
        }
      }
    }
  }
  v45 = *(_QWORD **)(v14 + 24);
  v46 = (_QWORD *)(v4 + 2448);
  if ( *v45 != v14 + 16 )
  {
    __fastfail(3u);
  }
  *v46 = v14 + 16;
  *(_QWORD *)(v4 + 2456) = v45;
  *v45 = v46;
  *(_QWORD *)(v14 + 24) = v46;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v14 + 32));
  if ( v10 >= 0 )
  {
    v48 = HUBFDO_RegisterSleepstudyBlockerReasons(*(_QWORD *)(v4 + 24), v4);
    if ( v48 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v51 = v48;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v4 + 2536),
        2u,
        2u,
        0x2Fu,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v51);
    }
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v10;
    McTemplateK0pq_EtwWriteTransfer(
      v47,
      &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_COMPLETE,
      0LL,
      *(_QWORD *)(v4 + 248),
      MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v51 = *(_DWORD *)(v4 + 40);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v4 + 2536),
      2u,
      3u,
      0x30u,
      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
      *(_QWORD *)v51);
  }
  return (unsigned int)v10;
}
