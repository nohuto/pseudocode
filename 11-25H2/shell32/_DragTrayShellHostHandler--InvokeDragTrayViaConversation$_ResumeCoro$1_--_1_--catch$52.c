/*
 * XREFs of _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::catch$52 @ 0x180609211
 * Callers:
 *     <none>
 * Callees:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ @ 0x1802B0D9C (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PE.c)
 */

void __fastcall __noreturn DragTrayShellHostHandler::InvokeDragTrayViaConversation__ResumeCoro_1_::_1_::catch_52(
        __int64 a1,
        __int64 a2)
{
  *(_WORD *)(*(_QWORD *)(a2 + 80) + 8LL) = -1;
  std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
}
