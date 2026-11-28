/*
 * XREFs of ??$wait_for_completion@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@V?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@@wil@@YA?AV?$ComPtr@UIUISettingsController@Core@ViewManagement@UI@Windows@@@WRL@Microsoft@@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z @ 0x180097020
 * Callers:
 *     ?DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18009A680 (-DoGenericAsyncWork@CAnimationSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18009A830 (-DoGenericAsyncWork@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18009A9B0 (-DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@PEAPEAUIUISettingsController@Core@ViewManagement@UI@3@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVUISettingsController@Core@ViewManagement@UI@Windows@@@Foundation@Windows@@PEAPEAUIUISettingsController@Core@ViewManagement@UI@4@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180096D78 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVUISettingsController@Core@ViewManage_ea_180096D78.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::wait_for_completion<Windows::UI::ViewManagement::Core::UISettingsController *,Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::Core::IUISettingsController>>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        int a3)
{
  int v4; // eax
  int v6; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v4 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::UI::ViewManagement::Core::UISettingsController *> *,Windows::UI::ViewManagement::Core::IUISettingsController * *>(
         a2,
         (__int64)a1,
         a3);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1837LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/winrt.h",
      (const char *)(unsigned int)v4,
      v6);
  return a1;
}
