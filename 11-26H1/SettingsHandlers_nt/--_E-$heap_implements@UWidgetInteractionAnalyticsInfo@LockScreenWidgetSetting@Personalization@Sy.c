/*
 * XREFs of ??_E?$heap_implements@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@@impl@winrt@@UEAAPEAXI@Z @ 0x1801578A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x180156524 (--1WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@X.c)
 */

SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo *__fastcall winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo>::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo *Block,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::~WidgetInteractionAnalyticsInfo(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
