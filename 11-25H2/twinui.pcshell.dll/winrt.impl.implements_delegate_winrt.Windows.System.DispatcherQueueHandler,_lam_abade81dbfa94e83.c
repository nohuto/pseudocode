/*
 * XREFs of ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_4c6e5076c835e9ca8cf481b1dee0d894_@@@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_4c6e5076c835e9ca8cf481b1dee0d894_>(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>(a1 + 56);
  std::wstring::_Tidy_deallocate((void **)(a1 + 24));
}
