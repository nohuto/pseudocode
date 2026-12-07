/*
 * XREFs of _PnpCtxRegDeleteTree
 * Callers:
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _PnpSetPropertyWorker
 *     DrvDbDeleteObjectSubKey
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgFreeVariable
 *     PiDevCfgInitResolveContext
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDqDeleteUserObject
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigActivateService
 *     PipInitComputerIds
 *     PipMigrateCleanService
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _RegRtlDeleteTreeInternal
 */

__int64 __fastcall PnpCtxRegDeleteTree(__int64 a1, char *a2, const WCHAR *a3)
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
  return RegRtlDeleteTreeInternal(a2, a3, v4, 0);
}
