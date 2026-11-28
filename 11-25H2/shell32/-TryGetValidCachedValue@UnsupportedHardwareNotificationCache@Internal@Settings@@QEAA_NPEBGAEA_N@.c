/*
 * XREFs of ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x18012D5FC
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x18004045C (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ @ 0x18012D6EC (-EnsureOpenCacheRegistryKey@UnsupportedHardwareNotificationCache@Internal@Settings@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(
        Settings::Internal::UnsupportedHardwareNotificationCache *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  LSTATUS ValueW; // eax
  wil *v5; // rcx
  char v6; // di
  HKEY *v8; // rax
  LSTATUS v9; // ebx
  const char *v10; // r9
  int pvData; // [rsp+44h] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-20h] BYREF
  HKEY v13; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v6 = 0;
    Settings::Internal::UnsupportedHardwareNotificationCache::EnsureOpenCacheRegistryKey(this);
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(CDesktopWatermark::s_unsupportedHardwareCache, 0LL, L"SV2", 0x18u, 0LL, &pvData, &pcbData);
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v5) + 2147024894 > 1 )
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
        v10);
    return 0;
  }
  if ( !ValueW )
  {
    if ( pvData )
    {
      *a3 = 1;
      v13 = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v13);
      v9 = RegOpenKeyW(CDesktopWatermark::s_unsupportedHardwareCache, L"Cached", v8);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v13);
      return v9 == 0;
    }
    else
    {
      *a3 = 0;
      return 1;
    }
  }
  return v6;
}
