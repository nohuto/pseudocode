/*
 * XREFs of WINRT_IMPL_SetEvent @ 0x180237E4B
 * Callers:
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1801DAFC0 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@U.c)
 *     ?Invoke@?$delegate@U?$AsyncOperationCompletedHandler@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAHPEAXH@Z @ 0x1804BF450 (-Invoke@-$delegate@U-$AsyncOperationCompletedHandler@UDisplayMonitorInfoCollection@Shell@UI@Wind.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WINRT_IMPL_SetEvent(HANDLE hEvent)
{
  return SetEvent(hEvent);
}
