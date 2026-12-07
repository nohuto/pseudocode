/*
 * XREFs of _anonymous_namespace_::GetDashboardExtensionName
 * Callers:
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$basic_string_view@GU?$char_traits@G@std@@@8@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 *     ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     _anonymous_namespace_::FindDashboardAppExtension
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA?AW4Variant_49686193@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55368383@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 */

// Hidden C++ exception states: #wind=1
winrt::hstring *__fastcall anonymous_namespace_::GetDashboardExtensionName(winrt::hstring *this)
{
  __int64 v2; // rbx
  const unsigned __int16 *v3; // rdx
  _QWORD v5[6]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v6; // [rsp+68h] [rbp+10h] BYREF
  char v7; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v8; // [rsp+78h] [rbp+20h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl)
    || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55368383>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55368383>::GetImpl'::`2'::impl)
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) != 1
    && !anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy()
    || (v6 = 20,
        v5[0] = *(_QWORD *)winrt::hstring::hstring(
                             (winrt::hstring *)&v8,
                             L"com.microsoft.windows.extension.widgetboard"),
        v2 = *(_QWORD *)winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
                          (const struct winrt::param::hstring *)&v7,
                          (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v5,
                          &v6),
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7),
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v8),
        v3 = L"com.microsoft.windows.extension.widgetboard",
        !v2) )
  {
    v3 = L"com.microsoft.windows.extension.dashboard";
  }
  winrt::hstring::hstring(this, v3);
  return this;
}
