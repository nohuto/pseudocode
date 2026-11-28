/*
 * XREFs of ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x180175068
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnWriteComplete(
        Microsoft::Diagnostics::HttpRequest *this,
        unsigned int a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // rax
  __int64 v4; // r8
  void *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r8
  const char *v8; // r9
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 28) + a2;
  *((_QWORD *)this + 28) = v2;
  v3 = *((_QWORD *)this + 7);
  v4 = *((_QWORD *)this + 8);
  v5 = (void *)*((_QWORD *)this + 17);
  v6 = v4 - v3;
  if ( v2 >= v6 )
  {
    if ( !WinHttpReceiveResponse(v5, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x21F,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v9);
  }
  else
  {
    v7 = v6 - v2;
    if ( v7 > 0x2000 )
      LODWORD(v7) = 0x2000;
    if ( !WinHttpWriteData(v5, (LPCVOID)(v3 + v2), v7, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x225,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v8);
  }
}
