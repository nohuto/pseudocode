/*
 * XREFs of _PnpCtxRegOpenKey
 * Callers:
 *     _CmAppendDeclarativeFilterLevel
 *     _CmClassSubkeyCallback
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmEnumSubkeyCallback
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmRemoveDeviceFromContainerWorker
 *     _CmRemovePanelDeviceWorker
 *     _PnpCtxOpenContextBaseKey
 *     _PnpCtxOpenContextNodeBaseKey
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbDeleteObjectSubKey
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbInitializeDatabaseNodeVersion
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     PiCMDeleteDeviceKey
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgCopyVariableData
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgMigrateDevice
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDqOpenUserObjectRegKey
 *     PiDrvDbCreateNode
 *     PiDrvDbLoadNode
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbRegisterNode
 *     PiDrvDbResolveFilePathKeyValues
 *     PiDrvDbResolveNodeFilePaths
 *     PipCommitPendingOsExtensionResource
 *     PipCommitPendingService
 *     PipHardwareConfigClearStartOverrideCallback
 *     PipHardwareConfigExists
 *     PipHardwareConfigOpenKey
 *     PipMigratePnpState
 *     PipMigrateServiceCallback
 *     PiPnpRtlInit
 *     PipProcessPendingObjects
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 *     PipResetDevices
 *     PipResetMatchingFilteredDevices
 *     PipUpdateDeviceProducts
 *     PnpCheckDriverDependencies
 *     PnpGetServiceStartType
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PnpRegCopyKeySecurity
 *     PnpRegCopyKeySecurityTree
 *     PpDevCfgInit
 * Callees:
 *     _RegRtlOpenKeyTransacted
 */

__int64 __fastcall PnpCtxRegOpenKey(__int64 a1, __int64 a2, const WCHAR *a3, ULONG a4, ACCESS_MASK a5, HANDLE *a6)
{
  __int64 v6; // rax
  __int64 v7; // rcx

  v6 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a1 + 224);
    if ( v7 )
    {
      v6 = *(_QWORD *)(v7 + 8);
    }
  }
  return RegRtlOpenKeyTransacted(a2, a3, a4, a5, a6, v6);
}
