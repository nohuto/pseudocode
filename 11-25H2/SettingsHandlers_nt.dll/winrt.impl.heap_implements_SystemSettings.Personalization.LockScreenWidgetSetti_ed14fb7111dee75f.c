/*
 * XREFs of ??_E?$heap_implements@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo *__fastcall winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo>::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo *Block,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::~WidgetInteractionAnalyticsInfo(Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
