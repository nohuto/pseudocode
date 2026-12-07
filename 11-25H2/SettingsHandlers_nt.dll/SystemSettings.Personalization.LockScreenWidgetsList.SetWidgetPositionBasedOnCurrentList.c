/*
 * XREFs of ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::SetWidgetPositionBasedOnCurrentList(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  char v4; // si
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // [rsp+20h] [rbp-59h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-51h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-49h] BYREF
  __int64 v9[4]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v10[4]; // [rsp+58h] [rbp-21h] BYREF
  __int64 v11[4]; // [rsp+78h] [rbp-1h] BYREF
  void *v12[4]; // [rsp+98h] [rbp+1Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( *(_QWORD *)a2 )
  {
    LODWORD(v6) = -1;
    SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(this, a2, (int *)&v6);
    if ( (int)v6 >= 0 )
    {
      SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v7);
      if ( v7 )
      {
        v9[0] = *(_QWORD *)a2;
        winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
          &v7,
          &v8,
          v9);
        v5 = std::to_wstring(v12, (signed int)v6);
        std::wstring::operator std::basic_string_view<unsigned short>(v5, v9);
        v10[0] = *winrt::hstring::hstring(&v6, (__int64)v9);
        winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
          &v8,
          v11,
          v10);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
        std::wstring::_Tidy_deallocate(v12);
        v4 = 1;
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v8);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl) )
  {
    if ( v4 )
    {
      SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot((__int64 *)this + 26, L"Pin");
    }
  }
}
