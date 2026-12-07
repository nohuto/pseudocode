/*
 * XREFs of ?IsNotificationConsentAvailable@@YA_NXZ
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z
 *     ?ReportImpressionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider@UIIrisServiceProvider@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
bool __fastcall IsNotificationConsentAvailable(__int64 *a1)
{
  signed int v1; // eax
  __int64 v2; // r8
  bool v3; // bl
  __int64 v5; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v6; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v7; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v8[4]; // [rsp+38h] [rbp-50h] BYREF
  const unsigned __int16 *v9; // [rsp+48h] [rbp-40h]
  __int64 *v10; // [rsp+50h] [rbp-38h]
  unsigned int v11; // [rsp+58h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+70h] [rbp-18h] BYREF

  v8[0] = 1;
  v8[1] = 30;
  v9 = L"Windows.SystemToast.PinConsent";
  v7 = v8;
  v6 = (__int64 *)&v7;
  v10 = &qword_180949608;
  _InterlockedIncrement64(&qword_180949608);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider>::ReportImpressionAsync(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
      &v5,
      (__int64 *)&v7);
    _InterlockedDecrement64(&qword_180949608);
  }
  else
  {
    _InterlockedDecrement64(&qword_180949608);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
      a1,
      &v5,
      &v6);
  }
  v13 = 0;
  v11 = 0;
  v12 = 0LL;
  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 64LL))(v5, &v13);
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1, &v11, v2);
  }
  v3 = v13 == 0;
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v5);
  return v3;
}
