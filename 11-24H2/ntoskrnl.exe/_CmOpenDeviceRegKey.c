/*
 * XREFs of _CmOpenDeviceRegKey
 * Callers:
 *     _CmCreateDeviceWorker
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceRegPropWorker
 *     _PnpDispatchDevice
 *     IoOpenDeviceRegistryKey
 *     IopGetRootDevices
 *     IopIsReportedAlready
 *     IopQueryDeviceResources
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportDetectedDevice
 *     PiCMCreateDevice
 *     PiCMOpenDeviceKey
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgResolveVariableKeyHandle
 *     PiInitializeDevice
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipMakeGloballyUniqueId
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     _CmOpenDeviceRegKeyWorker
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmOpenDeviceRegKey(
        _QWORD *a1,
        unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 (__fastcall *v8)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64); // rsi
  char *Pool2; // rax
  char *v14; // rbx
  int v15; // eax
  int v16; // edi
  _DWORD *v17; // rax
  int v19; // ecx

  v8 = (__int64 (__fastcall *)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64))a1[63];
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'RPNP');
  v14 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = a3;
    *((_DWORD *)Pool2 + 5) = a4;
    *((_DWORD *)Pool2 + 6) = a5;
    Pool2[28] = a6;
    *((_QWORD *)Pool2 + 4) = a7;
    if ( v8 )
    {
      if ( v8 == PiPnpRtlCmActionCallback )
      {
        v15 = PiPnpRtlCmActionCallback(a1, a2, (volatile signed __int64 *)1, 11, 1, (__int64)Pool2);
      }
      else
      {
        v15 = guard_dispatch_icall_no_overrides(a1);
      }
      if ( v15 == -1073741822 )
      {
        v8 = 0LL;
      }
      else
      {
        if ( v15 == -1073741536 )
        {
          v16 = *(_DWORD *)v14;
          v17 = v14 + 40;
          goto LABEL_8;
        }
        if ( v15 )
        {
          goto LABEL_20;
        }
      }
    }
    v16 = CmOpenDeviceRegKeyWorker(
            a1,
            a2,
            *((_DWORD *)v14 + 4),
            *((_DWORD *)v14 + 5),
            *((_DWORD *)v14 + 6),
            v14[28],
            *((HANDLE **)v14 + 4),
            (ULONG *)v14 + 10);
    v17 = v14 + 40;
    if ( !v8 )
    {
      goto LABEL_8;
    }
    *(_DWORD *)v14 = v16;
    v19 = guard_dispatch_icall_no_overrides(a1);
    v17 = v14 + 40;
    switch ( v19 )
    {
      case -1073741822:
        goto LABEL_8;
      case -1073741536:
        v16 = *(_DWORD *)v14;
        goto LABEL_8;
      case 0:
LABEL_8:
        if ( v16 >= 0 )
        {
          if ( a8 )
          {
            *a8 = *v17;
          }
        }
        goto LABEL_11;
    }
LABEL_20:
    v16 = -1073741595;
LABEL_11:
    ExFreePoolWithTag(v14, 0);
    return (unsigned int)v16;
  }
  return 3221225495LL;
}
