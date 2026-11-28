/*
 * XREFs of ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1802F3654
 * Callers:
 *     _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$28 @ 0x18035799E (_Microsoft--Diagnostics--HttpRequest--WinHttpCompletionCallback_--_1_--catch$28.c)
 * Callees:
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x180028EB4 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802F40D8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnError(__int64 a1, void *a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  __ExceptionPtrCopy(&v4, a2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set_exception(
    a1 + 264,
    &v4);
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached(a1, 1);
  __ExceptionPtrDestroy(a2);
}
