/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z @ 0x180026968
 * Callers:
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x1800251D0 (-IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802031C8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *pvData)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // rdx
  unsigned int phkResult; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)pvData = 0LL;
  hKey = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( v4 == -2147024894 )
    {
      if ( hKey )
        RegCloseKey(hKey);
      return 2147942402LL;
    }
    v7 = 2175LL;
    goto LABEL_18;
  }
  pcbData = 8;
  v6 = SHQueryValueExW(hKey, L"~reserved~", 0LL, 0LL, pvData, &pcbData);
  if ( v6 )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x883,
           (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
           (const char *)v6,
           phkResult);
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  if ( pcbData != 8 )
  {
    v4 = -2147019873;
    v7 = 2180LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)v4,
      phkResult);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v4;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
