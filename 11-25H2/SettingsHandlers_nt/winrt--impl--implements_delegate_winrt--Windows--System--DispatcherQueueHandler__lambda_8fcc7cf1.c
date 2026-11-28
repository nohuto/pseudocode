/*
 * XREFs of winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::_implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___ @ 0x1801AD064
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::Release @ 0x1801C2CB0 (winrt--impl--implements_delegate_winrt--Windows--System--DispatcherQueueHandler__la_ea_1801C2CB0.c)
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ @ 0x1800584C4 (--1-$module_lock_updater@$00@impl@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___::_implements_delegate_winrt::Windows::System::DispatcherQueueHandler__lambda_8fcc7cf171d39a5e3170c69169bf4db5___(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>();
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a1 + 16));
}
