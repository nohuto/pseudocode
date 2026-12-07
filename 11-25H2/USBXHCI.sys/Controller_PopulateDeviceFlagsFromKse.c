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
  unsigned int v5; // esi
  char *v6; // r12
  _QWORD *v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int v20; // edx
  int v21; // r8d
  int MessageGuid; // [rsp+28h] [rbp-E0h]
  int MessageGuida; // [rsp+28h] [rbp-E0h]
  char v24[8]; // [rsp+48h] [rbp-C0h] BYREF
  char v25[8]; // [rsp+50h] [rbp-B8h] BYREF
  char v26[8]; // [rsp+58h] [rbp-B0h] BYREF
  char v27[8]; // [rsp+60h] [rbp-A8h] BYREF
  char v28[8]; // [rsp+68h] [rbp-A0h] BYREF
  char v29[8]; // [rsp+70h] [rbp-98h] BYREF
  char v30[8]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[3]; // [rsp+80h] [rbp-88h] BYREF
  wchar_t pszDest[64]; // [rsp+98h] [rbp-70h] BYREF

  v31[0] = L"USBXHCI";
  *(_QWORD *)v24 = 0LL;
  v31[1] = L"USBXHCI2";
  v4 = 0;
  *(_QWORD *)v25 = 0LL;
  *(_QWORD *)v26 = 0LL;
  *(_QWORD *)v27 = 0LL;
  *(_QWORD *)v28 = 0LL;
  *(_QWORD *)v29 = 0LL;
  *(_QWORD *)v30 = 0LL;
  if ( g_KseQueryDeviceFlags )
  {
    v5 = 0;
    v6 = (char *)v31 - a1;
    v7 = (_QWORD *)(a1 + 736);
    do
    {
      RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ALL");
      v8 = *(_QWORD *)((char *)v7 + (_QWORD)v6 - 736);
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v24) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v9, v10, 0xBAu, MessageGuid, v5, v24[0], pszDest);
        }
        *v7 |= *(_QWORD *)v24;
      }
      if ( *(_DWORD *)(a1 + 644) == 1 )
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:PCI\\VEN_%04X", *(unsigned __int16 *)(a1 + 648));
      }
      else
      {
        RtlStringCchPrintfW(pszDest, 0x3CuLL, L"USBXHCI:ACPI\\VEN_%S", a1 + 704);
      }
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v25) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v11, v12, 0xBBu, MessageGuid, v5, v25[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v25;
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
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v26) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v13, v14, 0xBCu, MessageGuida, v5, v26[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v26;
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
      if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v27) >= 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v15, a3, 0xBDu, MessageGuid, v5, v27[0], pszDest);
        }
        v4 = 1;
        *v7 |= *(_QWORD *)v27;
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
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v28) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v16, a3, 0xBEu, MessageGuid, v5, v28[0], pszDest);
          }
          v4 = 1;
          *v7 |= *(_QWORD *)v28;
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
        if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v29) >= 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v17, a3, 0xBFu, MessageGuid, v5, v29[0], pszDest);
          }
          v4 = 1;
          *v7 |= *(_QWORD *)v29;
        }
        if ( *(_DWORD *)(a1 + 644) == 1 )
        {
          MessageGuid = *(unsigned __int16 *)(a1 + 652);
          RtlStringCchPrintfW(
            pszDest,
            0x3CuLL,
            L"USBXHCI:PCI\\VEN_%04X&DEV_%04X&SUBSYS_%04X%04X&REV_%02X",
            *(unsigned __int16 *)(a1 + 648));
          if ( (int)((__int64 (__fastcall *)(wchar_t *, __int64, char *))g_KseQueryDeviceFlags)(pszDest, v8, v30) >= 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_diS(*(PVOID *)(a1 + 72), v18, a3, 0xC0u, MessageGuid, v5, v30[0], pszDest);
            }
            v4 = 1;
            *v7 |= *(_QWORD *)v30;
          }
        }
      }
      ++v5;
      ++v7;
    }
    while ( v5 < 2 );
    v19 = *(_QWORD *)(a1 + 736);
    if ( (v19 & 0x10) != 0 )
    {
      v20 = 4;
      v21 = 4108;
    }
    else
    {
      if ( (v19 & 0x1000000) == 0 )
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
      v20 = 0;
      v21 = 4111;
    }
    Controller_ReportFatalError(a1, v20, v21, 0LL, 0LL, 0LL, 0LL);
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
