/*
 * XREFs of ??$get_activation_factory@UIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@winrt@@YA?AUIToastNotificationManagerStatics@Notifications@UI@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@AEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@Z
 *     ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]
  signed int v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = 0;
  v6 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>,
    (__int64)&v8);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v5, v3);
  }
  *a1 = v8;
  return a1;
}
