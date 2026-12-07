/*
 * XREFs of UserIsDisconnectConnection
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     DrvEscapeRemoteDrivers
 *     DrvSessionHasAnyGraphicsDevice
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsDisconnectConnection(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 56328) == 0xFFFF;
}
