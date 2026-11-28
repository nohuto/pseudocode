/*
 * XREFs of ?OnHeadersAvailable@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801456C8
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnHeadersAvailable(HINTERNET *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !WinHttpReadData(this[17], this[23], *((_DWORD *)this + 48) - *((_DWORD *)this + 46), 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x22F,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v1);
}
