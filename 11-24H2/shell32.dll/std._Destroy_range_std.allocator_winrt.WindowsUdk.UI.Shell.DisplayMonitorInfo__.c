/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 *     ??1?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ
 *     _std::vector_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_std::allocator_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo___::_Emplace_reallocate_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_const_&__::_1_::catch$3
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>>(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *this,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a2)
{
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(v3);
      v3 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)((char *)v3 + 8);
    }
    while ( v3 != a2 );
  }
}
