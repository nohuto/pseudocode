/*
 * XREFs of ?GetNewMenuCacheStamp@@YAJPEAUSHELLNEW_CACHE_STAMP@@@Z
 * Callers:
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetNewMenuCacheStamp(struct SHELLNEW_CACHE_STAMP *pvData)
{
  HKEY *phkResult; // rax
  LSTATUS v3; // eax
  unsigned int v4; // ebx
  unsigned int v6; // eax
  __int64 v7; // rdx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)pvData = 0LL;
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v3 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
         0,
         0x20019u,
         phkResult);
  v4 = v3;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( v4 == -2147024894 )
    {
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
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
           2179LL,
           (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
           (const char *)v6);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return v4;
  }
  if ( pcbData != 8 )
  {
    v4 = -2147019873;
    v7 = 2180LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v4);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v4;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return 0LL;
}
