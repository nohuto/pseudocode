/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x1800281F0
 * Callers:
 *     ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1800DB730 (--$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpT.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0ProxyOptions@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18002849C (--0ProxyOptions@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180028FA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014CE90 (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::HttpSession::HttpSession(
        __int64 a1,
        Microsoft::Diagnostics::ProxyOptions *a2,
        __int64 a3,
        __m128i *a4)
{
  __int64 v7; // rcx
  const char *v8; // r9
  __int64 v9; // r10
  void **v10; // rbx
  HINTERNET *v11; // r15
  void *v12; // rcx
  int v13; // ecx
  const WCHAR *v14; // rax
  DWORD v15; // edx
  HINTERNET v16; // rax
  const char *v17; // r9
  int v18; // edx
  int v19; // r9d
  const char *v20; // r9
  DWORD v21; // edx
  _QWORD *i; // rbx
  const char *v23; // r9
  const char *v24; // r9
  int UserToken; // eax
  DWORD dwFlags; // [rsp+20h] [rbp-60h]
  __m128i v28; // [rsp+30h] [rbp-50h]
  _QWORD v29[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v30[6]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v31; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v29[1] = a1;
  v29[2] = a2;
  Microsoft::Diagnostics::ProxyOptions::ProxyOptions();
  *(_QWORD *)(v7 + 112) = v9;
  v10 = (void **)(v7 + 120);
  *(_QWORD *)(v7 + 120) = 0LL;
  v11 = (HINTERNET *)(v7 + 128);
  *(_QWORD *)(v7 + 128) = 0LL;
  if ( v9 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(v7 + 120),
      0LL);
    UserToken = UMgrQueryUserToken(*(_QWORD *)(a1 + 112), v10);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        (const char *)(unsigned int)UserToken,
        dwFlags);
      *(_QWORD *)(a1 + 112) = 0LL;
    }
  }
  v12 = *v10;
  v29[0] = 0LL;
  if ( v12 && !ImpersonateLoggedOnUser(v12) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v8);
  v13 = *(unsigned __int8 *)(a1 + 104);
  if ( *(_BYTE *)(a1 + 104) )
  {
    if ( v13 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x32,
        (unsigned int)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v8);
    v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
    v15 = 3;
  }
  else
  {
    v14 = 0LL;
    v15 = v13 + 4;
  }
  v16 = WinHttpOpen(L"MSDW", v15, v14, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    v11,
    v16);
  if ( !*v11 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v17);
  v18 = 60000;
  v28.m128i_i32[1] = 60000;
  v19 = 30000;
  v28.m128i_i32[3] = 30000;
  if ( a4 )
  {
    v28 = *a4;
    v19 = a4->m128i_i32[2];
    v18 = _mm_cvtsi128_si32(*a4);
  }
  if ( !WinHttpSetTimeouts(*v11, v18, v28.m128i_i32[1], v19, v28.m128i_i32[3]) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v20);
  v21 = 88;
  v30[0] = 88;
  v30[1] = 1;
  v30[2] = 73;
  v30[3] = 1;
  v30[4] = 84;
  v30[5] = 2048;
  for ( i = v30; ; v21 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(*v11, v21, (char *)i + 4, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        v23);
    if ( ++i == &v31 )
      break;
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v24);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v29);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(a2);
  return a1;
}
