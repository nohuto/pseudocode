/*
 * XREFs of ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x180134AE8
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180135F60 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x180136BCC (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180138FE0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x1801FC4E4 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x180306884 (WPP_SF_DD.c)
 */

__int64 __fastcall UtilGetManufacturerInformation(__int64 a1, __int64 a2, __int64 a3)
{
  HKEY v4; // rax
  HKEY v5; // rcx
  int v8; // esi
  LSTATUS v9; // eax
  signed int v10; // edi
  HKEY v11; // rcx
  const WCHAR *v12; // r8
  _QWORD *v14; // rcx
  HKEY v15; // rcx
  const WCHAR *v16; // r8
  unsigned int v17; // r14d
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  phkResult = 0LL;
  hKey = 0LL;
  if ( a1 )
  {
    v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Platform\\DeviceTargetingInfo", 0, 1u, &phkResult);
    if ( hKey )
      RegCloseKey(hKey);
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation", 0, 1u, &hKey);
    v10 = v9;
    if ( v8 )
    {
      if ( v9 )
      {
        v17 = ERROR_HR_FROM_WIN32(v9);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          if ( v10 > 0 )
            v10 = (unsigned __int16)v10 | 0x80070000;
          if ( v8 > 0 )
            v8 = (unsigned __int16)v8 | 0x80070000;
          WPP_SF_DD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24LL,
            &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids,
            (unsigned int)v8,
            v10);
        }
        goto LABEL_26;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
      v11 = hKey;
      v12 = L"SystemManufacturer";
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
      v11 = phkResult;
      v12 = (const WCHAR *)L"PhoneManufacturer";
    }
    UtilRegGetString(v11, 0LL, v12, a1, 0, 0);
    if ( a3 )
    {
      if ( v10 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
          goto LABEL_20;
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
      }
      else
      {
        UtilRegGetString(hKey, 0LL, L"BIOSVersion", a3, 0, 0);
      }
    }
    v14 = WPP_GLOBAL_Control;
LABEL_20:
    if ( a2 )
    {
      if ( v8 )
      {
        if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 4) != 0 )
          WPP_SF_(v14[2], 29LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
        v15 = hKey;
        v16 = L"SystemProductName";
      }
      else
      {
        if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 4) != 0 )
          WPP_SF_(v14[2], 28LL, &WPP_69e296c8cfbe35481aeff25676a4a37b_Traceguids);
        v15 = phkResult;
        v16 = (const WCHAR *)L"PhoneManufacturerModelName";
      }
      UtilRegGetString(v15, 0LL, v16, a2, 0, 0);
    }
    v17 = 0;
LABEL_26:
    if ( phkResult )
      RegCloseKey(phkResult);
    if ( hKey )
      RegCloseKey(hKey);
    return v17;
  }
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
