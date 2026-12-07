/*
 * XREFs of _lambda_7a926544bc9b11ff6d04633238c9e44e_::__lambda_7a926544bc9b11ff6d04633238c9e44e_
 * Callers:
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 *     _TaskViewFrame::RegisterForEvents_::_1_::dtor$31
 *     _winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_7a926544bc9b11ff6d04633238c9e44e____::_1_::dtor$0
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_7a926544bc9b11ff6d04633238c9e44e___::_implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_7a926544bc9b11ff6d04633238c9e44e___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoChangedEventArgs___lambda_7a926544bc9b11ff6d04633238c9e44e___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall lambda_7a926544bc9b11ff6d04633238c9e44e_::__lambda_7a926544bc9b11ff6d04633238c9e44e_(__int64 a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 8));
  __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)a1);
}
