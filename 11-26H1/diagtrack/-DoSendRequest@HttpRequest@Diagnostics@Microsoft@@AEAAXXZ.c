/*
 * XREFs of ?DoSendRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011C554
 * Callers:
 *     ?SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA?AV?$task@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@Vcancellation_token@5@AEAV?$unique_ptr@VHttpRequest@Diagnostics@Microsoft@@U?$default_delete@VHttpRequest@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801C1134 (-SendAsync@HttpRequest@Diagnostics@Microsoft@@AEAA-AV-$task@V-$shared_ptr@UHttpResponse@Diagnost.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??0ImpersonationScope@@QEAA@PEAX@Z @ 0x18011C2EC (--0ImpersonationScope@@QEAA@PEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HttpRequest::DoSendRequest(const WCHAR *dwContext)
{
  __int64 v2; // r9
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  const WCHAR *v12; // rdx
  const char *v13; // r9
  const char *v14; // r9
  __int64 v15; // r9
  DWORD v16; // r8d
  const char *v17; // r9
  _DWORD v18[4]; // [rsp+40h] [rbp-19h] BYREF
  LPCWSTR pwszPassword[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v20; // [rsp+60h] [rbp+7h] BYREF
  LPCWSTR pwszUserName[2]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v20, *(void **)(**(_QWORD **)dwContext + 120LL));
  v2 = **(_QWORD **)dwContext;
  if ( *(_DWORD *)(v2 + 32) )
  {
    std::wstring::operator std::wstring_view((_QWORD *)(v2 + 72), pwszPassword);
    std::wstring::operator std::wstring_view((_QWORD *)(v15 + 40), pwszUserName);
    if ( !WinHttpSetCredentials(*((HINTERNET *)dwContext + 17), 1u, v16, pwszUserName[0], pwszPassword[0], 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x156,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v17);
  }
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"DO_SEND_REQUEST: Req[", v3, v4);
  v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)dwContext);
  Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"]", v7, v8);
  v9 = (const WCHAR *)Src;
  if ( Src[3] > 7uLL )
    v9 = (const WCHAR *)Src[0];
  v10 = (_QWORD *)*((_QWORD *)dwContext + 14);
  if ( v10 )
  {
    v11 = v10[7];
    if ( v11 )
    {
      pwszPassword[0] = v9;
      pwszPassword[1] = (LPCWSTR)Src[2];
      v18[0] = 0;
      (*(void (__fastcall **)(__int64, _DWORD *, LPCWSTR *))(*(_QWORD *)v11 + 16LL))(v11, v18, pwszPassword);
    }
  }
  v12 = dwContext + 40;
  if ( *((_QWORD *)dwContext + 13) > 7uLL )
    v12 = *(const WCHAR **)v12;
  if ( !WinHttpSendRequest(
          *((HINTERNET *)dwContext + 17),
          v12,
          0xFFFFFFFF,
          0LL,
          0,
          *((_DWORD *)dwContext + 16) - *((_DWORD *)dwContext + 14),
          (DWORD_PTR)dwContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x164,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v14);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
}
