/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9b2e4be1f77aceccb042321b41b7d597__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9b2e4be1f77aceccb042321b41b7d597__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this(
        char *a1,
        char a2)
{
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x50);
  }
}
