/*
 * XREFs of _CmGetDeviceRegProp
 * Callers:
 *     _CmClassFilterCallback
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmGetDeviceStatus
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmIsLocalMachineContainer
 *     _CmServiceFilterCallback
 *     IoGetDeviceProperty
 *     IopInitializeDeviceInstanceKey
 *     IopIsReportedAlready
 *     IopPnPDispatch
 *     PiCMCreateDevice
 *     PiCMHandleIoctl
 *     PiCMQueryRemove
 *     PiCMValidateDeviceInstance
 *     PiControlGetPropertyData
 *     PiCreateDriverSwDeviceCallback
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDeviceRegistration
 *     PiGetDeviceRegProperty
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipGenerateContainerID
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlServiceFilterCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PiQueryRemovableDeviceOverride
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpIsDeviceInstanceEnabled
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 *     PpForEachDeviceInstanceDriver
 *     PpHotSwapUpdateRemovalPolicy
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PiPnpRtlCmActionCallback
 */

__int64 __fastcall CmGetDeviceRegProp(
        _QWORD *a1,
        unsigned __int16 *a2,
        char *a3,
        int a4,
        int *a5,
        wchar_t *a6,
        int *a7,
        int a8)
{
  __int64 (__fastcall *v12)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64); // r15
  int v13; // eax
  __int64 result; // rax
  unsigned int v15; // ebx
  int v16; // eax
  _DWORD v17[4]; // [rsp+40h] [rbp-B8h] BYREF
  char *v18; // [rsp+50h] [rbp-A8h]
  int v19; // [rsp+58h] [rbp-A0h]
  int *v20; // [rsp+60h] [rbp-98h]
  NTSTRSAFE_PWSTR v21; // [rsp+68h] [rbp-90h]
  int *v22; // [rsp+70h] [rbp-88h]
  int v23; // [rsp+78h] [rbp-80h]

  memset_0(v17, 0, 0x58uLL);
  v12 = (__int64 (__fastcall *)(void *, unsigned __int16 *, volatile signed __int64 *, int, int, __int64))a1[63];
  v21 = a6;
  v18 = a3;
  v19 = a4;
  v20 = a5;
  v22 = a7;
  v23 = a8;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  if ( v12 == PiPnpRtlCmActionCallback )
  {
    v13 = PiPnpRtlCmActionCallback(a1, a2, (volatile signed __int64 *)1, 9, 1, (__int64)v17);
  }
  else
  {
    v13 = guard_dispatch_icall_no_overrides(a1);
  }
  switch ( v13 )
  {
    case -1073741822:
      v12 = 0LL;
      goto LABEL_7;
    case -1073741536:
      return v17[0];
    case 0:
LABEL_7:
      result = CmGetDeviceRegPropWorker(a1, a2, v18, v19, v20, v21, v22, v23);
      v15 = result;
      if ( !v12 )
      {
        return result;
      }
      v17[0] = result;
      if ( v12 == PiPnpRtlCmActionCallback )
      {
        v16 = PiPnpRtlCmActionCallback(a1, a2, (volatile signed __int64 *)1, 9, 2, (__int64)v17);
      }
      else
      {
        v16 = guard_dispatch_icall_no_overrides(a1);
      }
      if ( v16 == -1073741822 )
      {
        return v15;
      }
      if ( v16 != -1073741536 )
      {
        if ( v16 )
        {
          return 3221225701LL;
        }
        return v15;
      }
      return v17[0];
  }
  return 3221225701LL;
}
