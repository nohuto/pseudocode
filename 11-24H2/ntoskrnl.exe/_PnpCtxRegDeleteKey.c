/*
 * XREFs of _PnpCtxRegDeleteKey
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     DrvDbDeleteObjectSubKey
 *     PiDqDeleteUserObject
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 * Callees:
 *     _RegRtlDeleteKeyTransacted
 */

__int64 __fastcall PnpCtxRegDeleteKey(__int64 a1, char *a2, const WCHAR *a3)
{
  __int64 v4; // r8
  __int64 v5; // rax

  v4 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 224);
    if ( v5 )
    {
      v4 = *(_QWORD *)(v5 + 8);
    }
  }
  return RegRtlDeleteKeyTransacted(a2, a3, v4);
}
