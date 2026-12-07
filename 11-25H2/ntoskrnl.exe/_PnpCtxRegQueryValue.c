/*
 * XREFs of _PnpCtxRegQueryValue
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmIsDeviceInContainer
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpRegQueryValueIndirect
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetRegValueMappedPropertyKeys
 *     DrvDbSetDriverPackageMappedProperty
 *     IopGetOriginalServiceName
 *     PiCMCreateDevice
 *     PiCMValidateDeviceInstance
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipHardwareConfigExists
 *     PipHardwareConfigGetIndex
 *     PipHardwareConfigGetLastUseTime
 *     PipMigrateCleanService
 *     PipMigratePnpState
 *     PipProcessPendingObjects
 *     PipResetDevices
 *     PipUpdateDeviceProducts
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDriverDependencies
 *     PnpGetServiceStartType
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PpDevCfgInit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

__int64 __fastcall PnpCtxRegQueryValue(__int64 a1, void *a2, const WCHAR *a3, _DWORD *a4, void *a5, unsigned int *a6)
{
  void *v7; // rsi
  NTSTATUS inited; // ebx
  unsigned int v10; // eax
  ULONG Length; // ebx
  PVOID Pool2; // rax
  char *v13; // rdi
  NTSTATUS v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  char v20; // [rsp+48h] [rbp-D0h] BYREF

  v7 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  if ( inited >= 0 )
  {
    if ( a5 && *a6 > 0x80 )
    {
      v10 = *a6 + 12;
      if ( v10 < 0xC )
      {
        return (unsigned int)-1073741675;
      }
      Length = *a6 + 12;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'LGER');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v13 = (char *)Pool2;
    }
    else
    {
      v13 = &v20;
      Length = 140;
    }
    v14 = ZwQueryValueKey(a2, &DestinationString, KeyValuePartialInformation, v13, Length, &ResultLength);
    inited = v14;
    if ( !v14 || v14 == STATUS_BUFFER_OVERFLOW )
    {
      v15 = *a6;
      v16 = *((_DWORD *)v13 + 2);
      *a6 = v16;
      if ( v15 < v16 )
      {
        inited = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        memmove(a5, v13 + 12, *((unsigned int *)v13 + 2));
      }
      if ( a4 )
      {
        *a4 = *((_DWORD *)v13 + 1);
      }
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 0);
    }
  }
  return (unsigned int)inited;
}
