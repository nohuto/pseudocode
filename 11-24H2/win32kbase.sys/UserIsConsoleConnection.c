/*
 * XREFs of UserIsConsoleConnection
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvEnableMDEV
 *     DrvEscapeRemoteDrivers
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvSetDisplayConfig
 *     DrvSetGraphicsDevices
 *     DrvUpdateGraphicsDeviceList
 *     RIMGetQDCActivePathsData
 *     xxxDisplayDiagBlackScreenDetected
 *     xxxUserSetDisplayConfig
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsConsoleConnection(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 56328) == 0;
}
