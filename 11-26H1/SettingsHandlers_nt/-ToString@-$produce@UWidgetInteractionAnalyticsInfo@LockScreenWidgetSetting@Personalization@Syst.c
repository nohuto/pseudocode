/*
 * XREFs of ?ToString@?$produce@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIStringable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18016D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUhstring@winrt@@XZ @ 0x18016D2F4 (-ToString@WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@.c)
 */

__int64 __fastcall winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,winrt::Windows::Foundation::IStringable>::ToString(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 result; // rax
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  try
  {
    v3 = (__int64 *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::ToString();
    v4 = *v3;
    *v3 = 0LL;
    *a2 = v4;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
