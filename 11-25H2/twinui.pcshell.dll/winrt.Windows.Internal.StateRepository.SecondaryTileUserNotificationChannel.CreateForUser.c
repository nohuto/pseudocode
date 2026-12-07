/*
 * XREFs of ?CreateForUser@SecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@@Z
 * Callers:
 *     ?subscribe_to_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$call@AEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@?$factory_cache_entry@USecondaryTileUserNotificationChannel@StateRepository@Internal@Windows@winrt@@UISecondaryTileUserNotificationChannelStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@@Z
 *     ??R_lambda_87d968a580dcccab22bcc0f09d8b5cd7_@@QEBA@AEBUISecondaryTileUserNotificationChannelStatics@StateRepository@Internal@Windows@winrt@@@Z
 */

const struct winrt::Windows::Internal::StateRepository::User *__fastcall winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel::CreateForUser(
        const struct winrt::Windows::Internal::StateRepository::User *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+48h] [rbp+10h]

  v4 = a2;
  v5 = &qword_18095E2E8;
  _InterlockedIncrement64(&qword_18095E2E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics> )
  {
    _lambda_87d968a580dcccab22bcc0f09d8b5cd7_::operator()(
      &v4,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>);
    _InterlockedDecrement64(&qword_18095E2E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095E2E8);
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::SecondaryTileUserNotificationChannel,winrt::Windows::Internal::StateRepository::ISecondaryTileUserNotificationChannelStatics>::call<_lambda_87d968a580dcccab22bcc0f09d8b5cd7_ &>(
      (__int64)a1,
      a1,
      &v4);
  }
  return a1;
}
