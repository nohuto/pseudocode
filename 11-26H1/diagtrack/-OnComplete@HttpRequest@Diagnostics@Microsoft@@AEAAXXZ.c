/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B8E8
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A98C (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BB10 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x18011BD00 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ??0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@Z @ 0x18016AFC4 (--0_lambda_937d380654d1efba8ca057f4b37016c7_@@QEAA@PEAU-$_Task_impl@V-$shared_ptr@UHttpResponse@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_f7b665f5f2e939937bd6984083e7f36f_::operator() @ 0x180314370 (_lambda_f7b665f5f2e939937bd6984083e7f36f_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(HINTERNET *this)
{
  DWORD **v2; // rdi
  const char *v3; // r9
  DWORD *v4; // rdx
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int128 Buffer; // [rsp+50h] [rbp-20h] BYREF
  HGLOBAL hMem; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD dwBufferLength; // [rsp+90h] [rbp+20h] BYREF
  DWORD lpdwBufferLength; // [rsp+98h] [rbp+28h] BYREF
  DWORD v15; // [rsp+A0h] [rbp+30h] BYREF
  char v16; // [rsp+A8h] [rbp+38h] BYREF

  dwBufferLength = 4;
  v2 = (DWORD **)(this + 36);
  if ( !WinHttpQueryHeaders(this[17], 0x20000013u, 0LL, (char *)this[36] + 64, &dwBufferLength, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x26F,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v3);
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(this[17], 0x20000024u, 0LL, *v2 + 26, &lpdwBufferLength, 0LL);
  _lambda_937d380654d1efba8ca057f4b37016c7_::_lambda_937d380654d1efba8ca057f4b37016c7_(&v16, this);
  lambda_f7b665f5f2e939937bd6984083e7f36f_::operator()(&v16, 22LL, *v2);
  lambda_f7b665f5f2e939937bd6984083e7f36f_::operator()(&v16, 54LL, *v2 + 18);
  v4 = *v2;
  if ( ((*v2)[16] == 407 || v4[16] == 401) && !WinHttpQueryAuthSchemes(this[17], v4 + 28, v4 + 29, v4 + 30) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x29F,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v8);
  Buffer = 0LL;
  hMem = 0LL;
  v15 = 24;
  if ( !WinHttpQueryOption(this[17], 0x26u, &Buffer, &v15) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2B3,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v5);
  if ( *((_QWORD *)&Buffer + 1) )
    std::wstring::assign((char *)*v2 + 128, *((void **)&Buffer + 1));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v9,
    v2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(this + 39, v6);
  LOBYTE(v7) = 2;
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(this, v7);
  if ( *((_QWORD *)&Buffer + 1) )
    GlobalFree(*((HGLOBAL *)&Buffer + 1));
  if ( hMem )
    GlobalFree(hMem);
}
