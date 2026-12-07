/*
 * XREFs of _std::vector_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_std::allocator_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem___::_Emplace_reallocate_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_const_&__::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@PEAU?$delegate@$$V@winrt@@PEAU12@@std@@YAXPEAU?$delegate@$$V@winrt@@QEAU12@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_std::allocator_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem___::_Emplace_reallocate_winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItem_const____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<winrt::delegate<> *,winrt::delegate<> *>(
    *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 112),
    *(winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 120)));
  throw;
}
