/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UGeoposition@Geolocation@Devices@Windows@winrt@@@234@I@Z@@impl@winrt@@QEAA@XZ @ 0x1802164C0
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x18020D510 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@View.c)
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ @ 0x1801512C4 (--1-$module_lock_updater@$00@impl@winrt@@QEAA@XZ.c)
 *     WINRT_IMPL_CloseHandle @ 0x18023440A (WINRT_IMPL_CloseHandle.c)
 */

int __fastcall __1__implements_delegate_U__AsyncOperationCompletedHandler_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_U__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___Foundation_Windows_winrt___impl_4_YA_A_PAEBU__IAsyncOperation_UGeoposition_Geolocation_Devices_Windows_winrt___234_I_Z__impl_winrt__QEAA_XZ(
        __int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = winrt::impl::module_lock_updater<1>::~module_lock_updater<1>();
  v3 = *(void **)(a1 + 16);
  if ( v3 )
  {
    result = WINRT_IMPL_CloseHandle(v3);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
