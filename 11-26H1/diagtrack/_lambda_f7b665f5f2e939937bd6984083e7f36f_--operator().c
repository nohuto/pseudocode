/*
 * XREFs of _lambda_f7b665f5f2e939937bd6984083e7f36f_::operator() @ 0x180314370
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B8E8 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

DWORD __fastcall lambda_f7b665f5f2e939937bd6984083e7f36f_::operator()(__int64 a1, DWORD a2, _QWORD *a3, char a4)
{
  const char *v8; // r9
  DWORD result; // eax
  const char *v10; // r9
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
        (void *)0x289,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        (const char *)result,
        lpdwBufferLength);
    std::wstring::resize(a3, (unsigned __int64)dwBufferLength >> 1);
    if ( a3[3] > 7uLL )
      a3 = (_QWORD *)*a3;
    result = WinHttpQueryHeaders(*(HINTERNET *)(*(_QWORD *)a1 + 136LL), a2, 0LL, a3, &dwBufferLength, 0LL);
    if ( !result )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x293,
        (int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v10);
  }
  return result;
}
