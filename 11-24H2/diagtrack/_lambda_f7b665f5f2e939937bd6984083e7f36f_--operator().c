/*
 * XREFs of _lambda_f7b665f5f2e939937bd6984083e7f36f_::operator() @ 0x1802F3130
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180028B1C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

DWORD __fastcall lambda_f7b665f5f2e939937bd6984083e7f36f_::operator()(__int64 a1, DWORD a2, __int64 a3, char a4)
{
  const char *v8; // r9
  DWORD result; // eax
  void *v10; // rax
  const char *v11; // r9
  unsigned int lpdwBufferLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwBufferLength; // [rsp+40h] [rbp+8h] BYREF

  dwBufferLength = 0;
  if ( WinHttpQueryHeaders(*(HINTERNET *)(*(_QWORD *)a1 + 136LL), a2, 0LL, 0LL, &dwBufferLength, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x27E,
      (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v8);
  result = GetLastError();
  if ( !a4 || result != 12150 )
  {
    if ( result != 122 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        649LL,
        (__int64)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)result,
        lpdwBufferLength);
    std::wstring::resize(a3, (unsigned __int64)dwBufferLength >> 1);
    v10 = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a3);
    result = WinHttpQueryHeaders(*(HINTERNET *)(*(_QWORD *)a1 + 136LL), a2, 0LL, v10, &dwBufferLength, 0LL);
    if ( !result )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x293,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v11);
  }
  return result;
}
