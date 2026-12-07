/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_8dd9c5e4ae107b17da7529b188978e40___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_8dd9c5e4ae107b17da7529b188978e40_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_8dd9c5e4ae107b17da7529b188978e40___::Invoke(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  winrt::impl::implements_delegate_base *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 16;
  v6 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v6);
  lambda_8dd9c5e4ae107b17da7529b188978e40_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const___winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_(
    v3,
    v4,
    (__int64 *)&v6);
  return 0LL;
}
