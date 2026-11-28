/*
 * XREFs of ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18036D09C
 * Callers:
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ACE8 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01C0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C48 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetTruncatedSystemTimeFromRegKey(HKEY hKey, const unsigned __int16 *a2, struct _SYSTEMTIME *a3)
{
  HKEY *phkResult; // rax
  unsigned __int32 v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+88h] [rbp+20h] BYREF

  hKeya = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKeya);
  v6 = RegOpenKeyExW(hKey, L"UserChoice", 0, 0x20019u, phkResult);
  if ( v6 )
  {
    v7 = 68LL;
  }
  else
  {
    ftLastWriteTime = 0LL;
    v6 = RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
    if ( !v6 )
    {
      FileTimeToSystemTime(&ftLastWriteTime, a3);
      *(_DWORD *)&a3->wSecond = 0;
      v8 = 0;
      goto LABEL_7;
    }
    v7 = 71LL;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v7,
         (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
         (const char *)v6);
LABEL_7:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKeya);
  return v8;
}
