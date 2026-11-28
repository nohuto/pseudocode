/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAXPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z @ 0x1804C5598
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 *     ??1?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ @ 0x1802278E0 (--1-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDisplayMonitorInfo@Shel.c)
 *     ??$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z @ 0x1804C5B38 (--$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDisplayMo.c)
 *     ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z @ 0x1804CCBD8 (-_Change_array@-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDisplayMoni.c)
 *     _std::vector_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_std::allocator_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo___::_Emplace_reallocate_winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo_const_&__::_1_::catch$3 @ 0x18060A36F (_std--vector_winrt--WindowsUdk--UI--Shell--DisplayMonitorInfo_std--allocator_winrt--WindowsUdk--.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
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
