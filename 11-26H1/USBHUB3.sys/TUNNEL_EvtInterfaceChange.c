/*
 * XREFs of TUNNEL_EvtInterfaceChange
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     TUNNEL_GetUsb4Host
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_S
 */

__int64 __fastcall TUNNEL_EvtInterfaceChange(char *NotificationStructure, PVOID Context)
{
  __int64 v2; // rax
  char v4; // r13
  bool v5; // r12
  __int64 v6; // rax
  __int64 v7; // rsi
  NTSTATUS DeviceInterfacePropertyData; // eax
  unsigned int v9; // r14d
  USHORT v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  wchar_t *v13; // rax
  wchar_t *v14; // rdi
  void *v15; // rcx
  USHORT v16; // r9
  wchar_t *v17; // rax
  _QWORD *Usb4Host; // r14
  const WCHAR *v19; // rbx
  wchar_t *v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  unsigned __int16 *v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r11
  unsigned __int16 v30; // cx
  __int64 v31; // rcx
  _WORD *v32; // rdx
  __int64 v33; // r10
  _WORD *v34; // rax
  unsigned int v35; // eax
  PVOID Data; // [rsp+28h] [rbp-D8h]
  ULONG Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  ULONG RequiredSize; // [rsp+50h] [rbp-B0h] BYREF
  int v41; // [rsp+58h] [rbp-A8h] BYREF
  int v42; // [rsp+5Ch] [rbp-A4h]
  __int64 (__fastcall *v43)(); // [rsp+60h] [rbp-A0h]
  __int64 v44; // [rsp+68h] [rbp-98h]
  PVOID v45; // [rsp+70h] [rbp-90h]
  UNICODE_STRING v46; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+88h] [rbp-78h] BYREF
  __int128 v48; // [rsp+8Ch] [rbp-74h]
  int v49; // [rsp+9Ch] [rbp-64h]
  int v50; // [rsp+A0h] [rbp-60h]
  int v51; // [rsp+A4h] [rbp-5Ch]
  PVOID v52; // [rsp+A8h] [rbp-58h]
  __int64 v53; // [rsp+B0h] [rbp-50h]
  void *v54; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING v56; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Str1[20]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR SourceString[236]; // [rsp+108h] [rbp+8h] BYREF

  v45 = Context;
  v49 = 0;
  v42 = 0;
  v2 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  v48 = 0LL;
  v53 = 0LL;
  v4 = 0;
  DestinationString = 0LL;
  v39 = 0LL;
  Type = 0;
  RequiredSize = 0;
  v46 = 0LL;
  v56 = 0LL;
  if ( !v2 )
  {
    v2 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  v5 = v2 == 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         Context,
         off_14006C220);
  v7 = v6;
  if ( *(_OWORD *)(NotificationStructure + 20) != *(_OWORD *)&GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v15 = *(void **)(v6 + 2536);
    v16 = 20;
    goto LABEL_62;
  }
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  *((PUNICODE_STRING *)NotificationStructure + 5),
                                  &DEVPKEY_DeviceInterface_ReferenceString,
                                  0,
                                  0,
                                  0x200u,
                                  Str1,
                                  &RequiredSize,
                                  &Type);
  v9 = DeviceInterfacePropertyData;
  if ( DeviceInterfacePropertyData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 21;
      LODWORD(Data) = DeviceInterfacePropertyData;
LABEL_7:
      WPP_RECORDER_SF_d(*(PVOID *)(v7 + 2536), 2u, 3u, v10, &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids, Data);
      return 0LL;
    }
    return 0LL;
  }
  if ( Type != 18 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v10 = 22;
    LODWORD(Data) = Type;
    goto LABEL_7;
  }
  if ( _wcsnicmp(Str1, L"Usb4-Host-Interface-", 0x14uLL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_S(*(PVOID *)(v7 + 2536), v11, 3u, 0x17u, &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids, Str1);
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      v12,
      v9,
      0,
      "USB4 virtual power PDO interface arrival with invalid reference string");
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  v13 = wcsstr(DestinationString.Buffer, L"^");
  v14 = v13;
  if ( !v13 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v15 = *(void **)(v7 + 2536);
    v16 = 24;
LABEL_62:
    WPP_RECORDER_SF_(v15, 2u, 3u, v16, &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids);
    return 0LL;
  }
  v17 = wcsstr(v13 + 1, L"^");
  Usb4Host = 0LL;
  v19 = v17;
  if ( v17 )
  {
    v19 = v17 + 1;
    *v17 = 0;
    v20 = wcsstr(v17 + 1, L"^");
    if ( v20 )
    {
      *v20 = 0;
    }
  }
  RtlInitUnicodeString(&v46, v14 + 1);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v7 + 2760),
    0LL);
  if ( !v46.Length || (Usb4Host = TUNNEL_GetUsb4Host(v7, &v46)) == 0LL )
  {
    if ( v19 )
    {
      RtlInitUnicodeString(&v56, v19);
      Usb4Host = TUNNEL_GetUsb4Host(v7, &v56);
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v7 + 2760));
  if ( Usb4Host )
  {
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(v7 + 2536),
          4u,
          3u,
          0x1Au,
          &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids,
          Usb4Host);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        Usb4Host[2],
        0LL);
      v22 = *((_DWORD *)Usb4Host + 6);
      if ( !v22 || v22 == 4 )
      {
        v4 = 1;
        *((_DWORD *)Usb4Host + 6) = 1;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, Usb4Host[2]);
      if ( v4 )
      {
        v49 = 0;
        v44 = 1LL;
        v42 = 0;
        v41 = 24;
        v43 = TUNNEL_EvtWorkitemPnpInterfaceNotification;
        v54 = off_14006C348;
        v52 = v45;
        v48 = 0LL;
        v53 = 0LL;
        v47 = 56;
        v50 = 1;
        v51 = 1;
        v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, int *, int *, __int64 *))(WdfFunctions_01015 + 3032))(
                WdfDriverGlobals,
                &v41,
                &v47,
                &v39);
        if ( v23 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return 0LL;
          }
          v10 = 28;
          LODWORD(Data) = v23;
          goto LABEL_7;
        }
        v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v39,
                off_14006C348);
        v25 = (unsigned __int16 *)*((_QWORD *)NotificationStructure + 5);
        v26 = v24;
        v27 = 0LL;
        v28 = 0LL;
        v29 = *v25;
        if ( (v29 & 1) != 0
          || (v30 = v25[1], (v30 & 1) != 0)
          || (unsigned __int16)v29 > v30
          || v30 == 0xFFFF
          || !*((_QWORD *)v25 + 1) && ((_WORD)v29 || v30) )
        {
          v35 = -1073741811;
          *(_WORD *)v26 = 0;
        }
        else
        {
          if ( v25 )
          {
            v27 = *((_QWORD *)v25 + 1);
            v28 = v29 >> 1;
          }
          v31 = 256LL;
          v32 = (_WORD *)v24;
          v33 = v27 - v24;
          do
          {
            if ( !(v28 + v31 - 256) )
            {
              break;
            }
            *v32 = *(_WORD *)((char *)v32 + v33);
            ++v32;
            --v31;
          }
          while ( v31 );
          v34 = v32 - 1;
          if ( v31 )
          {
            v34 = v32;
          }
          *v34 = 0;
          v35 = v31 == 0 ? 0x80000005 : 0;
          if ( v31 )
          {
            *(_QWORD *)(v26 + 512) = Usb4Host;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v39);
            return 0LL;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Data) = v35;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v7 + 2536),
            2u,
            3u,
            0x1Du,
            &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids,
            Data);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v39);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(v7 + 2536),
        4u,
        3u,
        0x1Bu,
        &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids,
        Usb4Host);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_S(*(PVOID *)(v7 + 2536), v21, 3u, 0x19u, &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids, Str1);
  }
  return 0LL;
}
