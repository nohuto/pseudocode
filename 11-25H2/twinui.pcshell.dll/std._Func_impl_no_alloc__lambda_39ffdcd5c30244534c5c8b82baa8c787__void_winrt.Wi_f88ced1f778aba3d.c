/*
 * XREFs of std::_Func_impl_no_alloc__lambda_39ffdcd5c30244534c5c8b82baa8c787__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall std::_Func_impl_no_alloc__lambda_39ffdcd5c30244534c5c8b82baa8c787__void_winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension_::_Delete_this(
        void **a1,
        char a2)
{
  std::wstring::_Tidy_deallocate(a1 + 3);
  if ( a2 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
}
