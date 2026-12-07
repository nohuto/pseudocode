/*
 * XREFs of _PnpSetObjectProperty
 * Callers:
 *     _CmDeleteDeviceMappedPropertyForAllDriverKeyRegValues
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     IoGetDeviceDirectory
 *     IopRegisterDeviceInterface
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     PiDcContainerRequiresConfiguration
 *     PiDcGenerateConfigNotificationIfContainerRequiresConfiguration
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiDrvDbRegisterNode
 *     PiDrvDbSetupNodeHive
 *     PiDrvDbSetupNodes
 *     PiIommuSaveDeviceAtsSettings
 *     PipCallDriverAddDevice
 *     PipClearDevNodeProblem
 *     PipDmgSaveDeviceDmarPolicy
 *     PipDmgSetIommuDomainPolicyAndNotifyHal
 *     PipInitComputerIds
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PipSetGuestAssignedProperty
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeleteLockedDeviceNodes
 *     PnpInitializeInheritedRestrictedSd
 *     PnpInitializeSessionId
 *     PnpStartDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUpdateRebootRequiredReason
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectPropertyWorker
 *     memset_0
 */

__int64 __fastcall PnpSetObjectProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        ULONG a9,
        int a10)
{
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  _DWORD v22[4]; // [rsp+58h] [rbp-39h] BYREF
  int v23[2]; // [rsp+68h] [rbp-29h]
  __int64 v24; // [rsp+70h] [rbp-21h]
  __int64 v25; // [rsp+78h] [rbp-19h]
  int v26; // [rsp+80h] [rbp-11h]
  __int64 v27; // [rsp+88h] [rbp-9h]
  ULONG SecurityDescriptorLength; // [rsp+90h] [rbp-1h]
  int v29; // [rsp+94h] [rbp+3h]

  memset_0(v22, 0, 0x50uLL);
  v14 = *(_QWORD *)(a1 + 488);
  v24 = a5;
  v25 = a6;
  v26 = a7;
  v27 = a8;
  SecurityDescriptorLength = a9;
  v29 = a10;
  *(_QWORD *)v23 = a4;
  if ( v14 )
  {
    v15 = guard_dispatch_icall_no_overrides(a1);
    if ( v15 == -1073741822 )
    {
      v14 = 0LL;
    }
    else
    {
      if ( v15 == -1073741536 )
      {
        return v22[0];
      }
      if ( v15 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v18 = PnpSetObjectPropertyWorker(
          a1,
          a2,
          a3,
          *(__int64 *)v23,
          (const WCHAR *)v24,
          v25,
          v26,
          v27,
          SecurityDescriptorLength,
          v29);
  v16 = v18;
  if ( v14 )
  {
    v22[0] = v18;
    v19 = guard_dispatch_icall_no_overrides(a1);
    v20 = v19;
    if ( v19 != -1073741822 )
    {
      if ( v19 == -1073741536 )
      {
        return v22[0];
      }
      v21 = v16;
      if ( v20 )
      {
        return (unsigned int)-1073741595;
      }
      return v21;
    }
  }
  return v16;
}
