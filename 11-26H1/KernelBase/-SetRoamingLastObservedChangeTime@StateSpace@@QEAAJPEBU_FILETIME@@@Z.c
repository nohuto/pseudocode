/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014B74C
 * Callers:
 *     _lambda_feda0f9d6d32f19f1e53020b0a406d37_::operator() @ 0x180147CE0 (_lambda_feda0f9d6d32f19f1e53020b0a406d37_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800F3080 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F678C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18014ACD0 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18014B4C8 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(const char **this, FILETIME *lpFileTime1)
{
  int v4; // ebx
  __int64 v5; // rdx
  const char *v6; // rax
  unsigned int v7; // eax
  const char *cbData; // [rsp+28h] [rbp-20h]
  const char *cbDataa; // [rsp+28h] [rbp-20h]
  DWORD dwLowDateTime; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+58h] [rbp+10h] BYREF

  hKey = 0LL;
  if ( !StateFileTime::IsValidOverride(lpFileTime1) )
  {
    v4 = -2147022995;
    dwLowDateTime = lpFileTime1->dwLowDateTime;
    v5 = 1220LL;
    LODWORD(cbData) = lpFileTime1->dwHighDateTime;
    v6 = "IsValidOverride %u:%u";
LABEL_5:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v4,
      (__int64)v6,
      cbData,
      dwLowDateTime);
    goto LABEL_9;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v4 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
  if ( v4 < 0 )
  {
    v6 = "CreateSystemAppDataRoamingSubkey %u:%u";
    dwLowDateTime = lpFileTime1->dwLowDateTime;
    LODWORD(cbData) = lpFileTime1->dwHighDateTime;
    v5 = 1223LL;
    goto LABEL_5;
  }
  v7 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)lpFileTime1, 8u);
  if ( v7 )
  {
    LODWORD(cbDataa) = lpFileTime1->dwHighDateTime;
    v4 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x4CC,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v7,
           (__int64)"RegSetValueExW %u:%u",
           cbDataa,
           lpFileTime1->dwLowDateTime);
  }
  else
  {
    v4 = 0;
  }
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return (unsigned int)v4;
}
