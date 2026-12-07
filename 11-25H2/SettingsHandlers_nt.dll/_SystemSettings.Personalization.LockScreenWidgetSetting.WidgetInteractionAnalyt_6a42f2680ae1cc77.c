/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::WidgetInteractionAnalyticsInfo_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::WidgetInteractionAnalyticsInfo_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(*(_QWORD *)(a2 + 64) + 32LL));
}
