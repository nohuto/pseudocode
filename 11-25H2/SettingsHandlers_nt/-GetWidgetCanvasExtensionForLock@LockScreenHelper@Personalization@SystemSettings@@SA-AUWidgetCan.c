/*
 * XREFs of ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801BAA04
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AFDD4 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x1801B3350 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearPropertiesAsync$_ResumeCoro$1 @ 0x1801B3D70 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetInstanceAndCl_ea_1801B3D70.c)
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x1801BAB74 (-GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AE.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801BAE70 (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z @ 0x1801BC600 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ @ 0x1801C0884 (-NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x1801C41CC (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z @ 0x1801C542C (-SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU-$com_ptr@UISettingItem@DataM.c)
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801C6430 (-SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAX.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801719E0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x180172780 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x1801B70B0 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9BD8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rbx
  const wchar_t *v3; // rsi
  int v4; // eax
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-29h] BYREF
  const wchar_t *v8; // [rsp+28h] [rbp-21h] BYREF
  __int128 v9; // [rsp+30h] [rbp-19h]
  __int64 v10; // [rsp+48h] [rbp-1h] BYREF
  __int128 v11; // [rsp+50h] [rbp+7h]
  _QWORD v12[7]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  __int64 v14; // [rsp+B8h] [rbp+6Fh] BYREF
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+C0h] [rbp+77h] BYREF
  const wchar_t *v16; // [rsp+C8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl);
  v8 = L"WindowsUdk.UI.Shell.Widgets.WidgetCanvasExtension";
  *(_QWORD *)&v9 = 49LL;
  winrt::param::hstring::hstring((__int64)&v10, (__int64 *)&v8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"com.microsoft.windows.extension.widgetcanvas");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
    (const struct winrt::param::hstring *)&v15,
    (const struct winrt::param::hstring *)v12,
    &v10);
  v14 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v15, &v14) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      620LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
      (const char *)0x8000FFFFLL,
      v7);
  v2 = v15;
  if ( v15 )
  {
    v16 = 0LL;
    LODWORD(v8) = 0;
    v9 = 0LL;
    v4 = ((__int64 (__fastcall *)(_QWORD, void *, const wchar_t **))**v15)(
           v15,
           &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtensionStatics>,
           &v16);
    winrt::check_hresult((int *)&v14, v4, (__int64)&v8);
    v3 = v16;
    v8 = v16;
  }
  else
  {
    v8 = 0LL;
    v3 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"3A44A231-7D1F-4DF3-A8C0-465BEBA4664A");
  v7 = 0LL;
  LODWORD(v10) = 0;
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, v12[0], &v7);
  winrt::check_hresult((int *)&v14, v5, (__int64)&v10);
  *a1 = v7;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
  if ( v2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
  return a1;
}
