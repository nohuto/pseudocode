/*
 * XREFs of UserGetIsSwitchInProgress
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

bool UserGetIsSwitchInProgress()
{
  return *(_DWORD *)(W32GetUserGdiSessionState() + 36) != 0;
}
