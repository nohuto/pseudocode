/*
 * XREFs of ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ @ 0x18016F9DC
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18015B080 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties$_ResumeCoro$1 @ 0x18015B770 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndClearProperties.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1 @ 0x18015B940 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_18015B940.c)
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1 @ 0x180164A40 (SystemSettings--Personalization--LockScreenWidgetDynamicMenuItem--InvokeMenuItem$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1 @ 0x1801668E0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyContextMenuCustomize$_ResumeCoro.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1 @ 0x180166BA0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyCustomizationRequested$_ResumeCo.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1 @ 0x180167230 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_ResumeC.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1 @ 0x1801674E0 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetMoved$_ResumeCoro$1.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x18012928C (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 */

int *__fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(__int64 a1)
{
  int v1; // edx
  enum AsyncStatus v3; // edx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 20);
  v5 = 0;
  v6 = 0LL;
  winrt::check_hresult(&v7, v1, (__int64)&v5);
  winrt::impl::check_status_canceled((winrt::impl *)*(unsigned int *)(a1 + 16), v3);
  return winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(*(__int64 **)(a1 + 8));
}
