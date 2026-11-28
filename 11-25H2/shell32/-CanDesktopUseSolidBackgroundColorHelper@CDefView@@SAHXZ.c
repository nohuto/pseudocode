/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802DE5F0
 * Callers:
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18001A028 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180131E80 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180147EB4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CDefView::CanDesktopUseSolidBackgroundColorHelper(void)
{
  unsigned int v0; // ebx
  void **v1; // rax
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  void *v6[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[128]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v8[264]; // [rsp+150h] [rbp+50h] BYREF

  v5 = 0;
  v6[0] = 0LL;
  pvData[0] = 0;
  hkey = 0LL;
  v0 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    v1 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v6);
    SHRegAllocData(hkey, 0LL, L"Wallpaper", 2u, v1);
    pcbData = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, &pcbData);
    pcbData = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &v5, &pcbData);
    RegCloseKey(hkey);
  }
  if ( v6[0] && *(_WORD *)v6[0] && *(_WORD *)v6[0] != 40
    || (unsigned int)ReadPolicyForWallpaper(v8, 0x104u)
    || pvData[0] && pvData[0] != 40 )
  {
    v0 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v6);
  return v0;
}
