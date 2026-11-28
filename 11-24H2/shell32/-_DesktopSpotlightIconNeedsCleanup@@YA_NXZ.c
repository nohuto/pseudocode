/*
 * XREFs of ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x1801C69E0
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E2DEC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??$DesktopSpotlightIconNeedsCleanup@AEA_NAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_NAEAJ11@Z @ 0x1801C6B70 (--$DesktopSpotlightIconNeedsCleanup@AEA_NAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_NAEAJ11@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char _DesktopSpotlightIconNeedsCleanup(void)
{
  char v0; // di
  HRESULT v1; // esi
  HKEY *v2; // rax
  LSTATUS v3; // eax
  signed int v4; // ebx
  HKEY *v5; // rax
  int v6; // eax
  void *v7; // rcx
  char v9[4]; // [rsp+30h] [rbp-50h] BYREF
  int v10; // [rsp+34h] [rbp-4Ch] BYREF
  signed int v11; // [rsp+38h] [rbp-48h] BYREF
  HRESULT v12; // [rsp+3Ch] [rbp-44h] BYREF
  void **p_pv; // [rsp+40h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-38h] BYREF
  char v15; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  HKEY v18; // [rsp+68h] [rbp-18h] BYREF

  pv = 0LL;
  p_pv = &pv;
  ppidl = 0LL;
  v0 = 1;
  v15 = 1;
  v1 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  v12 = v1;
  if ( v15 )
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      p_pv,
      ppidl);
  v18 = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v18);
  v3 = RegOpenKeyW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v11 = v4;
  hKey = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v6 = RegOpenKeyW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}", v5);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  v10 = v6;
  if ( v1 < 0 && v4 < 0 && v6 < 0 )
    v0 = 0;
  v9[0] = v0;
  DesktopWallpaperTelemetry::DesktopSpotlightIconNeedsCleanup<bool &,long &,long &,long &>(v9, &v12, &v11, &v10);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v18 )
    RegCloseKey(v18);
  v7 = pv;
  pv = 0LL;
  if ( v7 )
    CoTaskMemFree(v7);
  return v0;
}
