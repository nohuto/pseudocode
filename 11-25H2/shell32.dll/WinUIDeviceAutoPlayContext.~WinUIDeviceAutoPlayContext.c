/*
 * XREFs of ??1WinUIDeviceAutoPlayContext@@QEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall WinUIDeviceAutoPlayContext::~WinUIDeviceAutoPlayContext(WinUIDeviceAutoPlayContext *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((WinUIDeviceAutoPlayContext *)((char *)this + 8));
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
