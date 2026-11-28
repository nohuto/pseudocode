/*
 * XREFs of ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@experimental@std@@QEBAXXZ @ 0x1802AF630
 * Callers:
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::catch$47 @ 0x1805EE23B (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--catch$47.c)
 *     _CDrivesDefragmentCommand::InvokeAsync$_ResumeCoro$1_::_1_::catch$12 @ 0x1805EF78D (_CDrivesDefragmentCommand--InvokeAsync$_ResumeCoro$1_--_1_--catch$12.c)
 *     _DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1_::_1_::catch$52 @ 0x1805F237B (_DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1_--_1_--catch$52.c)
 *     _winrt::impl::await_adapter_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::Collections::IVectorView_winrt::Windows::Security::Credentials::WebAccount____1_::cancel_asynchronously$_ResumeCoro$1_::_1_::catch$2 @ 0x1805F23D9 (_winrt--impl--await_adapter_winrt--Windows--Foundation--IAsyncOperation_winrt--Wind_ea_1805F23D9.c)
 *     _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::catch$6 @ 0x1805F36D1 (_CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1_--_1_--catch$6.c)
 * Callees:
 *     ?terminate@winrt@@YAXXZ @ 0x1802AF608 (-terminate@winrt@@YAXXZ.c)
 */

void __fastcall __noreturn std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception(
        winrt *a1)
{
  winrt::terminate(a1);
}
