/*
 * XREFs of PiDevCfgSetDeviceRegProp
 * Callers:
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgMigrateDevice
 *     PiDevCfgProcessDeviceCallback
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     PiPnpRtlSetDeviceRegProperty
 */

__int64 __fastcall PiDevCfgSetDeviceRegProp(__int64 a1, __int64 a2, int a3, ULONG a4, int *a5, ULONG a6)
{
  return PiPnpRtlSetDeviceRegProperty(
           *(_QWORD **)&PiPnpRtlCtx,
           *(unsigned __int16 **)(a2 + 8),
           *(char **)(a2 + 16),
           a3,
           a4,
           a5,
           a6,
           (*(_DWORD *)a2 & 1u) << 17);
}
