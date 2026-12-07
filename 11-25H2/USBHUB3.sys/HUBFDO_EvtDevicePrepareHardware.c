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
  bool v8; // zf
  const void *v9; // rax
  int v10; // esi
  PVOID Pool2; // rax
  int v12; // eax
  int FirmwareUpdateDevice; // eax
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  int v19; // eax
  char v20; // r14
  char v21; // r13
  int v22; // eax
  int v23; // ecx
  const char *v24; // r8
  const char *v25; // rax
  const char *v26; // rdx
  int v27; // r11d
  int v28; // r15d
  int v29; // r9d
  int v30; // r10d
  __int16 v31; // r12
  char v32; // r13
  int v33; // ecx
  const char *v34; // r8
  const char *v35; // rax
  const char *v36; // rdx
  int v37; // r11d
  int v38; // r15d
  int v39; // r9d
  int v40; // r10d
  __int16 v41; // r12
  char v42; // r13
  __int64 v43; // rdx
  PVOID v44; // rax
  void *v45; // r14
  __int64 v46; // rax
  _QWORD *v47; // r8
  _QWORD *v48; // rdx
  __int64 v49; // rcx
  int v50; // eax
  LPGUID MessageGuid; // [rsp+28h] [rbp-120h]
  __int64 *v53; // [rsp+30h] [rbp-118h]
  char v54; // [rsp+C8h] [rbp-80h]
  char v55; // [rsp+C8h] [rbp-80h]
  char v56; // [rsp+C9h] [rbp-7Fh]
  int v57; // [rsp+CCh] [rbp-7Ch]
  int v58; // [rsp+CCh] [rbp-7Ch]
  int AcpiPortAttributes; // [rsp+D0h] [rbp-78h]
  char v60; // [rsp+D4h] [rbp-74h]
  char v61; // [rsp+D8h] [rbp-70h]
  char v62; // [rsp+DCh] [rbp-6Ch]
  char v63; // [rsp+E0h] [rbp-68h]
  char v64; // [rsp+E4h] [rbp-64h]
  char v65; // [rsp+E8h] [rbp-60h]
  char v66; // [rsp+ECh] [rbp-5Ch]
  char v67; // [rsp+F0h] [rbp-58h]
  __int64 v68; // [rsp+F8h] [rbp-50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+100h] [rbp-48h] BYREF
  UNICODE_STRING SourceString; // [rsp+110h] [rbp-38h] BYREF
  __int64 v71; // [rsp+120h] [rbp-28h]
  char v72; // [rsp+170h] [rbp+28h]
  char v73; // [rsp+170h] [rbp+28h]

  SourceString = 0LL;
  v68 = 0LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006D198);
  v4 = v2;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v3, &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_START, 0LL, *(_QWORD *)(v2 + 248));
  }
  HUBREG_QueryValuesInHubHardwareKey(v4);
  HUBREG_ReadUsb4HostNameStringFromDeviceHardwareKey(v4);
  v53 = &v68;
  HIDWORD(MessageGuid) = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 656))(
         WdfDriverGlobals,
         a1,
         22LL);
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v53) = v5;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x29u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v53);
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
  if ( *(_BYTE *)(v4 + 240) )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 64LL) + 24LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 8) + 204LL) & 0x800) == 0 )
    {
      goto LABEL_15;
    }
    v8 = ((*(_DWORD *)(v7 + 2732) - 2) & 0xFFFFFFFD) == 0;
  }
  else
  {
    v8 = (*(_DWORD *)(v4 + 44) & 0x100) == 0;
  }
  if ( v8 )
  {
    _InterlockedOr((volatile signed __int32 *)(v4 + 2512), 1u);
  }
LABEL_15:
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
    goto LABEL_42;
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
LABEL_22:
    AcpiPortAttributes = v10;
    goto LABEL_42;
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
    goto LABEL_22;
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
      LODWORD(v53) = v12;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x2Du, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v53);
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
              LODWORD(v53) = FirmwareUpdateDevice;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v4 + 2536),
                2u,
                2u,
                0x2Eu,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                v53);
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
LABEL_42:
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          off_14006D1E8);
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
            goto LABEL_62;
          }
        }
        else
        {
          v20 = 0;
        }
        v21 = 0;
LABEL_62:
        v22 = *(_DWORD *)(v18 + 1256);
        v56 = v21;
        if ( v22 == 3000 )
        {
          if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
          {
            goto LABEL_91;
          }
          v33 = *(_DWORD *)(v4 + 168);
          if ( v33 == 2 )
          {
            v34 = (const char *)(v4 + 176);
            v35 = (const char *)(v4 + 181);
            v36 = (const char *)(v4 + 186);
            goto LABEL_80;
          }
          v36 = 0LL;
          v35 = 0LL;
          v34 = 0LL;
          if ( v33 == 1 )
          {
            v39 = *(_DWORD *)(v4 + 192);
            v40 = *(_DWORD *)(v4 + 196);
            v37 = *(_DWORD *)(v4 + 176);
            v38 = *(_DWORD *)(v4 + 180);
            v41 = *(_WORD *)(v4 + 184);
            v58 = *(_DWORD *)(v4 + 188);
          }
          else
          {
LABEL_80:
            LOBYTE(v37) = -1;
            LOBYTE(v58) = 0;
            LOBYTE(v38) = -1;
            LOBYTE(v39) = 0;
            LOBYTE(v40) = 0;
            LOBYTE(v41) = 0;
          }
          if ( v21 )
          {
            v73 = *(_BYTE *)(v18 + 1344) & 3;
            v64 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
            v55 = 1;
            v65 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
            v66 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
            v67 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
          }
          else
          {
            v73 = 0;
            v64 = 0;
            v65 = 0;
            v66 = 0;
            v67 = 0;
            v55 = 0;
          }
          if ( v20 )
          {
            v42 = *(_BYTE *)(v18 + 1341);
          }
          else
          {
            v42 = 0;
          }
          McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_20_PORT_V2,
            0LL,
            *(_QWORD *)(v4 + 248),
            *(_WORD *)(v18 + 200),
            v20,
            v42,
            v55,
            v67,
            v66,
            v65,
            v64,
            v73,
            *(_QWORD *)(v18 + 1416),
            *(_DWORD *)(v4 + 168),
            v58,
            v39,
            v40,
            v37,
            v38,
            v41,
            v34,
            v35,
            v36);
          goto LABEL_90;
        }
        if ( v22 != 5000 || (Microsoft_Windows_USB_USBHUB3EnableBits & 2) == 0 )
        {
          goto LABEL_91;
        }
        v23 = *(_DWORD *)(v4 + 168);
        if ( v23 == 2 )
        {
          v24 = (const char *)(v4 + 176);
          v25 = (const char *)(v4 + 181);
          v26 = (const char *)(v4 + 186);
        }
        else
        {
          v26 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
          if ( v23 == 1 )
          {
            v29 = *(_DWORD *)(v4 + 192);
            v30 = *(_DWORD *)(v4 + 196);
            v27 = *(_DWORD *)(v4 + 176);
            v28 = *(_DWORD *)(v4 + 180);
            v31 = *(_WORD *)(v4 + 184);
            v57 = *(_DWORD *)(v4 + 188);
            goto LABEL_68;
          }
        }
        LOBYTE(v27) = -1;
        LOBYTE(v57) = 0;
        LOBYTE(v28) = -1;
        LOBYTE(v29) = 0;
        LOBYTE(v30) = 0;
        LOBYTE(v31) = 0;
LABEL_68:
        if ( v21 )
        {
          v72 = *(_BYTE *)(v18 + 1344) & 3;
          v60 = (*(_DWORD *)(v18 + 1344) & 8) != 0;
          v54 = 1;
          v61 = (*(_DWORD *)(v18 + 1344) & 0x20) != 0;
          v62 = (*(_DWORD *)(v18 + 1344) & 4) != 0;
          v63 = (*(_DWORD *)(v18 + 1344) & 0x10) != 0;
        }
        else
        {
          v72 = 0;
          v60 = 0;
          v61 = 0;
          v62 = 0;
          v63 = 0;
          v54 = 0;
        }
        if ( v20 )
        {
          v32 = *(_BYTE *)(v18 + 1341);
        }
        else
        {
          v32 = 0;
        }
        McTemplateK0pquuuuuuuuxqqqqqqqsss_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 200),
          &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_30_PORT_V2,
          0LL,
          *(_QWORD *)(v4 + 248),
          *(_WORD *)(v18 + 200),
          v20,
          v32,
          v54,
          v63,
          v62,
          v61,
          v60,
          v72,
          *(_QWORD *)(v18 + 1416),
          *(_DWORD *)(v4 + 168),
          v57,
          v29,
          v30,
          v27,
          v28,
          v31,
          v24,
          v25,
          v26);
LABEL_90:
        v16 = v4 + 2376;
LABEL_91:
        if ( v20 && (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
        {
          LOBYTE(v53) = v56;
          LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
          McTemplateK0pqun_EtwWriteTransfer(
            *(unsigned __int16 *)(v18 + 200),
            &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_UPC_V1,
            0LL,
            *(_QWORD *)(v4 + 248),
            MessageGuid,
            v53);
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
          v43 = *(_QWORD *)(v18 + 1464);
          DestinationString = 0LL;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
            WdfDriverGlobals,
            v43,
            &DestinationString);
          v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'd3HU');
          v45 = v44;
          if ( v44 )
          {
            memmove(v44, DestinationString.Buffer, DestinationString.Length);
            if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 1) != 0 )
            {
              LODWORD(MessageGuid) = *(unsigned __int16 *)(v18 + 200);
              McTemplateK0pqz_EtwWriteTransfer(
                *(unsigned __int16 *)(v18 + 200),
                &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_ACPI_DSD_USB4,
                0LL,
                *(_QWORD *)(v4 + 248),
                MessageGuid,
                v45);
            }
            ExFreePoolWithTag(v45, 'd3HU');
          }
        }
        v46 = *(_QWORD *)(v18 + 248);
        v18 = v46 - 248;
        if ( v16 == v46 )
        {
          v10 = AcpiPortAttributes;
          v14 = v71;
          break;
        }
      }
    }
  }
  v47 = *(_QWORD **)(v14 + 24);
  v48 = (_QWORD *)(v4 + 2448);
  if ( *v47 != v14 + 16 )
  {
    __fastfail(3u);
  }
  *v48 = v14 + 16;
  *(_QWORD *)(v4 + 2456) = v47;
  *v47 = v48;
  *(_QWORD *)(v14 + 24) = v48;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v14 + 32));
  if ( v10 >= 0 )
  {
    v50 = HUBFDO_RegisterSleepstudyBlockerReasons(*(_QWORD *)(v4 + 24), v4);
    if ( v50 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v53) = v50;
      WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 2u, 0x2Fu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v53);
    }
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v10;
    McTemplateK0pq_EtwWriteTransfer(
      v49,
      &USBHUB3_ETW_EVENT_HUB_PREPARE_HARDWARE_COMPLETE,
      0LL,
      *(_QWORD *)(v4 + 248),
      MessageGuid);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v53) = *(_DWORD *)(v4 + 40);
    WPP_RECORDER_SF_d(*(PVOID *)(v4 + 2536), 2u, 3u, 0x30u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v53);
  }
  return (unsigned int)v10;
}
