/*
 * XREFs of ?OnSendRequestComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018408C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendRequestComplete(Microsoft::Diagnostics::HttpRequest *this)
{
  _BYTE *v1; // rax
  _BYTE *v2; // rdx
  unsigned __int64 v3; // rax
  DWORD v4; // r8d
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_BYTE *)*((_QWORD *)this + 8);
  v2 = (_BYTE *)*((_QWORD *)this + 7);
  if ( v2 == v1 )
  {
    if ( !WinHttpReceiveResponse(*((HINTERNET *)this + 17), 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x208,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v6);
  }
  else
  {
    v3 = v1 - v2;
    v4 = 0x2000;
    if ( v3 <= 0x2000 )
      v4 = v3;
    if ( !WinHttpWriteData(*((HINTERNET *)this + 17), v2, v4, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x20D,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v5);
  }
}
