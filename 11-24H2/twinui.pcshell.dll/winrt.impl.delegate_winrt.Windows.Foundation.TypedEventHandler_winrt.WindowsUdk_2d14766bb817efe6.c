/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_f7a605d1bcae0a83e8c5bb2026dd2d38___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_f7a605d1bcae0a83e8c5bb2026dd2d38___::Invoke(
        __int64 a1,
        __int64 a2,
        winrt::impl::implements_delegate_base *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  winrt::impl::implements_delegate_base *v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = a2;
  v3 = a1 + 16;
  v7 = a3;
  winrt::Windows::Foundation::IUnknown::add_ref(&v7);
  try
  {
    lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const___winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_(
      v3,
      &v5,
      (__int64)&v6,
      (__int64 *)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v5);
  }
  return result;
}
