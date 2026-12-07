/*
 * XREFs of RIMGetDeviceLocationInfo
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMEnableMonitorMappingForDevice
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     RIMGetContainerId
 *     RIMGetPanelId
 */

__int64 __fastcall RIMGetDeviceLocationInfo(_DEVICE_OBJECT *a1, __int64 a2)
{
  ULONG v4; // r8d

  *(_DWORD *)(a2 + 16) = 2;
  RIMGetContainerId(a1, (void *)a2, (_DWORD *)(a2 + 16));
  return RIMGetPanelId(a1, (_WORD *)(a2 + 20), v4);
}
