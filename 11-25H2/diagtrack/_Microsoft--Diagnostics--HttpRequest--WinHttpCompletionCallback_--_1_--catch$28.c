/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$28 @ 0x1803562BE
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1802F1F74 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_28(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)(a2 + 32) = 0LL;
  __ExceptionPtrCreate((void *)(a2 + 32));
  __ExceptionPtrCurrentException((void *)(a2 + 32));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 96), (void *)(a2 + 32));
  return 0LL;
}
