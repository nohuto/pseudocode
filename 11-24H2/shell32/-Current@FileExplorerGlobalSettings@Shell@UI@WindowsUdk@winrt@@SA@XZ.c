/*
 * XREFs of ?Current@FileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@SA@XZ @ 0x1801A7474
 * Callers:
 *     CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1 @ 0x1801EA490 (CDesktopBrowser--BroadcastSettingsChanged$_ResumeCoro$1.c)
 * Callees:
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DF528 (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 *     ??$call@P6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSettingsStatics@2345@@Z@?$factory_cache_entry@UFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@UIFileExplorerGlobalSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@2@AEBUIFileExplorerGlobalSettingsStatics@4562@@Z@Z @ 0x1804BB5E4 (--$call@P6A-AUFileExplorerGlobalSettings@Shell@UI@WindowsUdk@winrt@@AEBUIFileExplorerGlobalSetti.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings::Current(_QWORD *a1)
{
  __int64 (__fastcall *v3)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180747208);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>,
      a1);
    _InterlockedDecrement64(&qword_180747208);
  }
  else
  {
    _InterlockedDecrement64(&qword_180747208);
    v3 = _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings,winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics>::call<winrt::WindowsUdk::UI::Shell::FileExplorerGlobalSettings (*)(winrt::WindowsUdk::UI::Shell::IFileExplorerGlobalSettingsStatics const &)>(
      a1,
      a1,
      &v3);
  }
  return a1;
}
