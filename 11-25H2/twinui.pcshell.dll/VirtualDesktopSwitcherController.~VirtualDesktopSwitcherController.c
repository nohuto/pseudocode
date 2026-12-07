/*
 * XREFs of ??1VirtualDesktopSwitcherController@@AE$AAA@XZ
 * Callers:
 *     ?__abi_Release@?QObject@Platform@@VirtualDesktopSwitcherController@@UE$AAAKXZ
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_winrt_event_token_cx@VVirtualDesktopBarElementViewModel@Switcher@Experiences@ComposableShell@WindowsInternal@@@wil@@QEAA@XZ
 *     ??1XamlBaseViewController@@IE$AAA@XZ
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktopSwitcherController::~VirtualDesktopSwitcherController(__int64 a1)
{
  wil::unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopBarElementViewModel>::~unique_winrt_event_token_cx<WindowsInternal::ComposableShell::Experiences::Switcher::VirtualDesktopBarElementViewModel>((_QWORD *)(a1 + 184));
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a1 + 176));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 168));
  XamlBaseViewController::~XamlBaseViewController((__int64 *)(a1 + 8));
}
