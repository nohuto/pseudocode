/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x1800EFAA8
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDDC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800EF6C0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F19A0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     WPP_SF_ @ 0x1801999F8 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1802E85E4 (WPP_SF_DD.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(__int64 a1, __int64 a2, __int64 a3)
{
  HKEY v4; // rax
  HKEY v5; // rcx
  int v9; // r14d
  LSTATUS v10; // eax
  signed int v11; // edi
  unsigned int v12; // esi
  HKEY v13; // rcx
  const WCHAR *v14; // r8
  _QWORD *v15; // rcx
  HKEY v16; // rcx
  const WCHAR *v17; // r8
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  phkResult = 0LL;
  hKey = 0LL;
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
      v5 = hKey;
      v4 = phkResult;
    }
    if ( v4 )
    {
      RegCloseKey(v4);
      v5 = hKey;
    }
    if ( v5 )
      RegCloseKey(v5);
    return 2147942487LL;
  }
  v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  v10 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &hKey);
  v11 = v10;
  if ( !v9 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
    v13 = phkResult;
    v14 = L"PhoneManufacturer";
LABEL_29:
    UtilRegGetString(v13, 0LL, v14, a1, 0, 0);
    if ( a3 )
    {
      if ( v11 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_36;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
      }
      else
      {
        UtilRegGetString(hKey, 0LL, L"BIOSVersion", a3, 0, 0);
      }
    }
    v15 = WPP_GLOBAL_Control;
LABEL_36:
    if ( a2 )
    {
      if ( v9 )
      {
        if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
          WPP_SF_(v15[2], 29LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
        v16 = hKey;
        v17 = L"SystemProductName";
      }
      else
      {
        if ( v15 != &WPP_GLOBAL_Control && (*((_BYTE *)v15 + 28) & 4) != 0 )
          WPP_SF_(v15[2], 28LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
        v16 = phkResult;
        v17 = (const WCHAR *)L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v16, 0LL, v17, a2, 0, 0);
    }
    v12 = 0;
    goto LABEL_48;
  }
  if ( !v10 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
    v13 = hKey;
    v14 = (const WCHAR *)L"SystemManufacturer";
    goto LABEL_29;
  }
  v12 = ERROR_HR_FROM_WIN32(v10);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    if ( v11 > 0 )
      v11 = (unsigned __int16)v11 | 0x80070000;
    if ( v9 > 0 )
      v9 = (unsigned __int16)v9 | 0x80070000;
    WPP_SF_DD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids,
      (unsigned int)v9,
      v11);
  }
LABEL_48:
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
