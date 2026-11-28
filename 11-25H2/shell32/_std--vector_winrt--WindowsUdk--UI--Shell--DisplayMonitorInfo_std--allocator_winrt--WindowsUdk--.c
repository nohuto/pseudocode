/*
 * XREFs of _std::vector_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_std::allocator_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo___::_Emplace_reallocate_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_const_&__::_1_::catch$3 @ 0x18060A36F
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z @ 0x1804C5598 (--$_Destroy_range@V-$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEA.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_std::allocator_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo___::_Emplace_reallocate_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_const____::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>>(
    *(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 112),
    *(winrt::Windows::UI::Composition::ICompositionEffectFactory **)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), (const struct std::nothrow_t *)(8LL * *(_QWORD *)(a2 + 120)));
  throw;
}
