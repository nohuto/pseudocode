/*
 * XREFs of ?TaskCondEval_IsAuxDisplayConnected@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CCFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x1803C60B0 (-IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TaskCondEval_IsAuxDisplayConnected(struct INamedPropertyStore *a1, int *a2)
{
  *a2 = IsDeviceInterfaceInstalled(&GUID_DEVINTERFACE_SIDESHOW);
  return 0LL;
}
