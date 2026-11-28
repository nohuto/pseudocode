/*
 * XREFs of OOBE::CompleteTime::SetAsCurrentTime @ 0x140090360
 * Callers:
 *     ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x14009081C (-StopOobeLoggingElevatedOperations@@YAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14000B6BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140033280 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x140075080 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     OOBE::CompleteTime::details::GetOOBECompleteKey @ 0x14008FDA8 (OOBE--CompleteTime--details--GetOOBECompleteKey.c)
 */

__int64 OOBE::CompleteTime::SetAsCurrentTime()
{
  int OOBECompleteKey; // eax
  unsigned int v1; // ebx
  unsigned __int32 v2; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  OOBECompleteKey = OOBE::CompleteTime::details::GetOOBECompleteKey(&hKey);
  v1 = OOBECompleteKey;
  if ( OOBECompleteKey >= 0 )
  {
    v2 = RegSetValueExW(hKey, L"OOBECompleteTimestamp", 0, 3u, (const BYTE *)&SystemTime, 0x10u);
    if ( v2 )
      v1 = wil::details::in1diag3::Return_Win32(
             retaddr,
             36LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\OOBECompleteTime.h",
             (const char *)v2);
    else
      v1 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBECompleteTime.h",
      (const char *)(unsigned int)OOBECompleteKey);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v1;
}
