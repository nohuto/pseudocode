/*
 * XREFs of _PnpCtxRegOpenCurrentUserKey
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 * Callees:
 *     _SysCtxRegOpenCurrentUserKey
 */

__int64 __fastcall PnpCtxRegOpenCurrentUserKey(__int64 a1, __int64 a2, __int64 a3, HANDLE *a4)
{
  _QWORD *v5; // rcx

  v5 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD **)(a1 + 224);
  }
  return SysCtxRegOpenCurrentUserKey(v5, 0, 0x2000000u, a4);
}
