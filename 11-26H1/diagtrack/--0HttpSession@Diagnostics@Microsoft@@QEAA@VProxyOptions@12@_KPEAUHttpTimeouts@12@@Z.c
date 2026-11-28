/*
 * XREFs of ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18011D2A0
 * Callers:
 *     ??$make_shared@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x18011D1B0 (--$make_shared@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011C0F4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-WinHttpCloseHandle@@YAH0@ZU-$integra.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x18011C2EC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011D83C (--1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void **__fastcall Microsoft::Diagnostics::HttpSession::HttpSession(void **a1, _BYTE *a2, __int64 a3, __m128i *a4)
{
  __int64 v7; // rdx
  void *v8; // r8
  HINTERNET *v9; // r14
  const char *v10; // r9
  int v11; // ecx
  const WCHAR *v12; // r8
  DWORD v13; // edx
  void *v14; // rax
  const char *v15; // r9
  int v16; // edx
  int v17; // r9d
  const char *v18; // r9
  DWORD v19; // edx
  _QWORD *i; // rdi
  const char *v21; // r9
  const char *v22; // r9
  int UserToken; // eax
  __m128i v25; // [rsp+30h] [rbp-50h]
  void *v26[3]; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v27[6]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v26[1] = a1;
  v26[2] = a2;
  std::wstring::wstring((__int64)a1, (__int64)a2);
  *((_DWORD *)a1 + 8) = *(_DWORD *)(v7 + 32);
  std::wstring::wstring((__int64)(a1 + 5), v7 + 40);
  std::wstring::wstring((__int64)(a1 + 9), (__int64)(a2 + 72));
  *((_BYTE *)a1 + 104) = a2[104];
  a1[14] = v8;
  a1[15] = 0LL;
  v9 = a1 + 16;
  a1[16] = 0LL;
  if ( v8 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a1 + 15,
      0LL);
    UserToken = UMgrQueryUserToken(a1[14], a1 + 15);
    if ( UserToken < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18,
        (int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        (const char *)(unsigned int)UserToken);
      a1[14] = 0LL;
    }
  }
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v26, a1[15]);
  v11 = *((unsigned __int8 *)a1 + 104);
  if ( *((_BYTE *)a1 + 104) )
  {
    if ( v11 != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x32,
        (unsigned int)"onecore\\base\\telemetry\\http\\inc\\ProxyOptions.h",
        v10);
    v12 = (const WCHAR *)a1;
    if ( (unsigned __int64)a1[3] > 7 )
      v12 = (const WCHAR *)*a1;
    v13 = 3;
  }
  else
  {
    v12 = 0LL;
    v13 = v11 + 4;
  }
  v14 = WinHttpOpen(L"MSDW", v13, v12, 0LL, 0x10000000u);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    a1 + 16,
    v14);
  if ( !*v9 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x20,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v15);
  v16 = 60000;
  v25.m128i_i32[1] = 60000;
  v17 = 30000;
  v25.m128i_i32[3] = 30000;
  if ( a4 )
  {
    v25 = *a4;
    v17 = a4->m128i_i32[2];
    v16 = _mm_cvtsi128_si32(*a4);
  }
  if ( !WinHttpSetTimeouts(*v9, v16, v25.m128i_i32[1], v17, v25.m128i_i32[3]) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
      v18);
  v19 = 88;
  v27[0] = 88;
  v27[1] = 1;
  v27[2] = 73;
  v27[3] = 1;
  v27[4] = 84;
  v27[5] = 2048;
  for ( i = v27; ; v19 = *(_DWORD *)i )
  {
    if ( !WinHttpSetOption(*v9, v19, (char *)i + 4, 4u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httpsession.cpp",
        v21);
    if ( ++i == &v28 )
      break;
  }
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v22);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v26);
  Microsoft::Diagnostics::ProxyOptions::~ProxyOptions((Microsoft::Diagnostics::ProxyOptions *)a2);
  return a1;
}
