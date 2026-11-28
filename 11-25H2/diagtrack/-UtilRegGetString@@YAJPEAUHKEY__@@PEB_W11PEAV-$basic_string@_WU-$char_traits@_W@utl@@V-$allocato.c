/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x1800F1980
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x1800EFA88 (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800EFDBC (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F0DC0 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F1694 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F392C (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180170850 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180174EAC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E7ECC (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F1734 (--4-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F18B8 (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K_W@Z @ 0x1800F1C20 (-resize@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x1800F2264 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F2280 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        __int64 a4,
        _QWORD *a5,
        char a6,
        unsigned __int8 a7)
{
  _QWORD *v11; // rsi
  LSTATUS ValueW; // eax
  unsigned int v13; // ebx
  bool v14; // cc
  _WORD *v15; // rax
  size_t v16; // rax
  HKEY hkey; // [rsp+40h] [rbp-30h] BYREF
  PVOID pvData; // [rsp+48h] [rbp-28h] BYREF
  char *v20; // [rsp+50h] [rbp-20h]
  _BYTE v21[24]; // [rsp+58h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+A0h] [rbp+30h] BYREF

  pcbData = 0;
  hkey = 0LL;
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(&pvData);
  v11 = a5;
  if ( a5 )
  {
    if ( a4
      && !(unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(
                             &pvData,
                             a4) )
    {
      goto LABEL_31;
    }
    if ( lpSubKey || a7 )
    {
      ValueW = RegOpenKeyExW(hKey, lpSubKey, 0, (a7 << 8) | 1, &hkey);
      v13 = ValueW;
      if ( ValueW )
        goto LABEL_32;
      hKey = hkey;
    }
    ValueW = RegGetValueW(hKey, 0LL, lpValue, 2u, 0LL, 0LL, &pcbData);
    v13 = ValueW;
    if ( !ValueW )
    {
      v20 = (char *)pvData;
      *(_WORD *)pvData = 0;
      if ( (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::resize(
                              &pvData,
                              ((unsigned __int64)pcbData >> 1) + 1) )
      {
        ValueW = RegGetValueW(hKey, 0LL, lpValue, 2u, 0LL, pvData, &pcbData);
        v13 = ValueW;
        v14 = ValueW <= 0;
        if ( ValueW )
          goto LABEL_9;
        v16 = wcsnlen((const wchar_t *)pvData, (unsigned __int64)pcbData >> 1);
        if ( v16 > (v20 - (_BYTE *)pvData) >> 1 )
          __int2c();
        v20 = (char *)pvData + 2 * v16;
        *(_WORD *)v20 = 0;
        goto LABEL_17;
      }
LABEL_31:
      v13 = -2147024882;
LABEL_11:
      v15 = (_WORD *)*v11;
      v11[1] = *v11;
      *v15 = 0;
LABEL_20:
      if ( pvData != v21 )
        operator delete(pvData, (const struct std::nothrow_t *)&std::nothrow);
      if ( hkey )
        RegCloseKey(hkey);
      return v13;
    }
LABEL_32:
    if ( !a4 )
    {
      v14 = ValueW <= 0;
LABEL_9:
      if ( !v14 )
        v13 = (unsigned __int16)ValueW | 0x80070000;
      goto LABEL_11;
    }
LABEL_17:
    v13 = 0;
    if ( a6 )
      v13 = UtilExpandEnvironmentStrings((LPCWSTR)pvData, (__int64)v11);
    else
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::operator=(v11, (__int64)&pvData);
    if ( !v13 )
      goto LABEL_20;
    goto LABEL_11;
  }
  if ( pvData != v21 )
    operator delete(pvData, (const struct std::nothrow_t *)&std::nothrow);
  return 2147942487LL;
}
