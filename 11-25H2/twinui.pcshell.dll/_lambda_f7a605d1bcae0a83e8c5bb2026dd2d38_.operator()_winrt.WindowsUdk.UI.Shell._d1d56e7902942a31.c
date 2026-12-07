/*
 * XREFs of _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_f7a605d1bcae0a83e8c5bb2026dd2d38___::Invoke
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_InitCoro$2_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const___winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 *a4)
{
  void *v8; // rax
  int v10; // [rsp+188h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+198h] [rbp+20h]

  v11 = a4;
  v8 = operator new(304LL);
  v10 = 0;
  lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator__InitCoro_2_const___winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_(
    &v10,
    (__int64)v8,
    a2,
    a3,
    a4,
    a1);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a4);
  return a2;
}
