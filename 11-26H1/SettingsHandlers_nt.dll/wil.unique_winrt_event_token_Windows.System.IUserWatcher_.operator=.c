/*
 * XREFs of ??4?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?reset@?$unique_winrt_event_token@UIUserWatcher@System@Windows@@@wil@@QEAAXXZ
 */

__int64 *__fastcall wil::unique_winrt_event_token<Windows::System::IUserWatcher>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    wil::unique_winrt_event_token<Windows::System::IUserWatcher>::reset((__int64)a1);
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v7 = a1[1];
    a1[1] = 0LL;
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      a1 + 1,
      a2 + 1);
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(a2 + 1, &v7);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v7);
    v5 = a1[2];
    a1[2] = a2[2];
    a2[2] = v5;
  }
  return a1;
}
