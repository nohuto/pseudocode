/*
 * XREFs of ?GetSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18036C274
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369720 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A600 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C58 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106CA8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetSystemTimeFromRegKey(HKEY hKey, LPCWSTR lpSubKey, LPSYSTEMTIME lpSystemTime)
{
  HKEY *phkResult; // rax
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  _FILETIME ftLastWriteTime; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  HKEY hKeya; // [rsp+98h] [rbp+20h] BYREF

  hKeya = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKeya);
  v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  if ( v7 )
  {
    v8 = 85LL;
  }
  else
  {
    ftLastWriteTime = 0LL;
    v7 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v7 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, lpSystemTime);
      v9 = 0;
      goto LABEL_7;
    }
    v8 = 89LL;
  }
  v9 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v8,
         (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
         (const char *)v7);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKeya);
  return v9;
}
