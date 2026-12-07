/*
 * XREFs of PipAreDriversLoaded
 * Callers:
 *     IoReportDetectedDevice
 *     PiControlGetUserFlagsFromDeviceNode
 *     PiDevCfgProcessDeviceCallback
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     PipAreDriversLoadedWorker
 */

__int64 __fastcall PipAreDriversLoaded(__int64 a1)
{
  return PipAreDriversLoadedWorker(*(_DWORD *)(a1 + 300), *(_DWORD *)(a1 + 304));
}
