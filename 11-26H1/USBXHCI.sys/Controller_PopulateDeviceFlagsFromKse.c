/*
 * XREFs of Controller_PopulateDeviceFlagsFromKse
 * Callers:
 *     Controller_PopulateDeviceFlags
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     RtlStringCchPrintfW
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_diS
 *     WPP_RECORDER_SF_S
 */

void __fastcall Controller_PopulateDeviceFlagsFromKse(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // r14
  unsigned int i; // esi
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // edx
  int v19; // r8d
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  int MessageGuida; // [rsp+20h] [rbp-E0h]
  char v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v23[8]; // [rsp+48h] [rbp-B8h] BYREF
  char v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  char v25[8]; // [rsp+58h] [rbp-A8h] BYREF
  char v26[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v27[8]; // [rsp+68h] [rbp-98h] BYREF
  char v28[8]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v29[3]; // [rsp+78h] [rbp-88h]
  wchar_t pszDest[64]; // [rsp+90h] [rbp-70h] BYREF

  v29[0] = L"USBXHCI";
  v29[1] = L"USBXHCI2";
  *(_QWORD *)v22 = 0LL;
  *(_QWORD *)v23 = 0LL;
  *(_QWORD *)v24 = 0LL;
  *(_QWORD *)v25 = 0LL;
  *(_QWORD *)v26 = 0LL;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v28 = 0LL;
  if ( g_KseQueryDeviceFlags )
  {
    v4 = 0;
    for ( i = 0; i < 2; ++i )
    {
      RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ALL");
      v6 = v29[i];
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v22) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v7, v8, 0xBAu, MessageGuid, i, v22[0], pszDest);
        }
        *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v22;
      }
      if ( *(_DWORD *)(a1 + 644) == 1 )
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:PCI\\VEN_%04X", *(unsigned __int16 *)(a1 + 648));
      }
      else
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S", a1 + 704);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v23) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v9, v10, 0xBBu, MessageGuid, i, v23[0], pszDest);
        }
        v4 = 1;
        *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v23;
      }
      if ( *(_DWORD *)(a1 + 644) == 1 )
      {
        MessageGuida = *(unsigned __int16 *)(a1 + 652);
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:PCI\\VEN_%04X&DEV_%04X", *(unsigned __int16 *)(a1 + 648));
      }
      else
      {
        MessageGuida = a1 + 709;
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S", a1 + 704);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v24) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v11, v12, 0xBCu, MessageGuida, i, v24[0], pszDest);
        }
        v4 = 1;
        *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v24;
      }
      if ( *(_DWORD *)(a1 + 644) == 1 )
      {
        MessageGuid = *(unsigned __int16 *)(a1 + 652);
        RtlStringCchPrintfW(
          pszDest,
          0x3CuLL,
          L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&REV_%02X",
          *(unsigned __int16 *)(a1 + 648));
      }
      else
      {
        MessageGuid = a1 + 709;
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S&REV_%S", a1 + 704);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v25) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v13, a3, 0xBDu, MessageGuid, i, v25[0], pszDest);
        }
        v4 = 1;
        *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v25;
      }
      if ( *(_QWORD *)(a1 + 728) != -1LL )
      {
        if ( *(_DWORD *)(a1 + 644) == 1 )
        {
          MessageGuid = *(unsigned __int16 *)(a1 + 652);
          RtlStringCchPrintfW(
            pszDest,
            0x3CuLL,
            L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&REV_%02X&%I64X",
            *(unsigned __int16 *)(a1 + 648));
        }
        else
        {
          MessageGuid = a1 + 709;
          RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S&DEV_%S&REV_%S&%I64X", a1 + 704);
        }
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v26) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v14, a3, 0xBEu, MessageGuid, i, v26[0], pszDest);
          }
          v4 = 1;
          *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v26;
        }
      }
      if ( *(_DWORD *)(a1 + 644) == 1 )
      {
        MessageGuid = *(unsigned __int16 *)(a1 + 652);
        RtlStringCchPrintfW(
          pszDest,
          0x3CuLL,
          L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X",
          *(unsigned __int16 *)(a1 + 648));
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v27) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v15, a3, 0xBFu, MessageGuid, i, v27[0], pszDest);
          }
          v4 = 1;
          *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v27;
        }
        if ( *(_DWORD *)(a1 + 644) == 1 )
        {
          MessageGuid = *(unsigned __int16 *)(a1 + 652);
          RtlStringCchPrintfW(
            pszDest,
            0x3CuLL,
            L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X&REV_%02X",
            *(unsigned __int16 *)(a1 + 648));
          if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v6, v28) >= 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v16, a3, 0xC0u, MessageGuid, i, v28[0], pszDest);
            }
            v4 = 1;
            *(_QWORD *)(a1 + 8LL * i + 736) |= *(_QWORD *)v28;
          }
        }
      }
    }
    v17 = *(_QWORD *)(a1 + 736);
    if ( (v17 & 0x10) != 0 )
    {
      v18 = 4;
      v19 = 4108;
    }
    else
    {
      if ( (v17 & 0x1000000) == 0 )
      {
        goto LABEL_54;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0xC1u, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        a1,
        0LL,
        0LL,
        1LL,
        "Controller Firmware has known issues, and newer firmware is available",
        0LL,
        0LL);
      v18 = 0;
      v19 = 4111;
    }
    Controller_ReportFatalError(a1, v18, v19, 0LL, 0LL, 0LL, 0LL);
LABEL_54:
    if ( v4 )
    {
      return;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_S(*(PVOID *)(a1 + 72), 3u, a3, 0xC2u, MessageGuid, pszDest);
  }
}
