/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch$21 @ 0x18036B984
 * Callers:
 *     <none>
 * Callees:
 *     ?OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z @ 0x1801A7760 (-OnError@HttpRequest@Diagnostics@Microsoft@@AEAAXVexception_ptr@std@@@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x180313CB0 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HttpRequest::WinHttpCompletionCallback_::_1_::catch_21(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax

  v3 = std::current_exception((_QWORD *)(a2 + 32));
  Microsoft::Diagnostics::HttpRequest::OnError(*(_QWORD *)(a2 + 80), v3);
  return 0LL;
}
