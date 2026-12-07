/*
 * XREFs of ?CreateToastNotifier@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 * Callers:
 *     ?ShowStartupAppNotification@StartupNotification@@SAXPEBG0_N@Z
 *     RequestNotificationPinConsentAsync$_ResumeCoro$1
 * Callees:
 *     ??$call_factory@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@V_lambda_9963adada1db90a1e471b6d32fa55098_@@@impl@winrt@@YA?A_P$$QEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z
 */

const struct winrt::param::hstring *__fastcall winrt::Windows::UI::Notifications::ToastNotificationManager::CreateToastNotifier(
        const struct winrt::param::hstring *a1,
        __int64 *a2)
{
  __int64 *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  winrt::impl::call_factory<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics,_lambda_9963adada1db90a1e471b6d32fa55098_>(
    a1,
    &v4);
  return a1;
}
