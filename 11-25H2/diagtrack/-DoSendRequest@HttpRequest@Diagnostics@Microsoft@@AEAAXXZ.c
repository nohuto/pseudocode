/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002AF78
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801718BC (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA?AVImpersonationScope@@XZ @ 0x18002B15C (-ImpersonateUser@HttpSession@Diagnostics@Microsoft@@QEBA-AVImpersonationScope@@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175CE8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(_QWORD **dwContext)
{
  __int64 v2; // r9
  HINTERNET *v3; // rdi
  void *v4; // rax
  void *v5; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  const WCHAR *v8; // rax
  DWORD dwTotalLength; // edx
  const char *v10; // r9
  const char *v11; // r9
  __int64 v12; // r9
  DWORD v13; // r10d
  const char *v14; // r9
  _DWORD v15[4]; // [rsp+40h] [rbp-29h] BYREF
  LPCWSTR pwszPassword[2]; // [rsp+50h] [rbp-19h]
  void *v17[2]; // [rsp+60h] [rbp-9h] BYREF
  LPCWSTR pwszUserName[2]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE Src[16]; // [rsp+80h] [rbp+17h] BYREF
  const WCHAR *v20; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::Diagnostics::HttpSession::ImpersonateUser(**dwContext, v17);
  v2 = **dwContext;
  v3 = (HINTERNET *)(dwContext + 17);
  if ( *(_DWORD *)(v2 + 32) )
  {
    std::wstring::operator std::wstring_view(v2 + 72);
    std::wstring::operator std::wstring_view(v12 + 40);
    if ( !WinHttpSetCredentials(*v3, 1u, v13, pwszUserName[0], pwszPassword[0], 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x156,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v14);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"DO_SEND_REQUEST: Req[");
  v5 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v4);
  Microsoft::Diagnostics::WideStringStream::operator<<(v5, L"]");
  pwszPassword[0] = (LPCWSTR)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
  pwszPassword[1] = v20;
  v6 = dwContext[14];
  if ( v6 )
  {
    v7 = v6[7];
    if ( v7 )
    {
      *(_OWORD *)pwszUserName = *(_OWORD *)pwszPassword;
      v15[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, LPCWSTR *))(*(_QWORD *)v7 + 16LL))(v7, v15, pwszUserName);
    }
  }
  v8 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(dwContext + 10);
  if ( !WinHttpSendRequest(*v3, v8, 0xFFFFFFFF, 0LL, 0, dwTotalLength, (DWORD_PTR)dwContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v11);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v17);
}
