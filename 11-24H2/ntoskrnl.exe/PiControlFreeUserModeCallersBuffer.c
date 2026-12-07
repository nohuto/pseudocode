/*
 * XREFs of PiControlFreeUserModeCallersBuffer
 * Callers:
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMCaptureDeviceListInputData
 *     PiCMCaptureInterfaceAliasInputData
 *     PiCMCaptureInterfaceListInputData
 *     PiCMCaptureObjectInputData
 *     PiCMCapturePropertyInputData
 *     PiCMCaptureRegisterInterfaceInputData
 *     PiCMCaptureRegistryInputData
 *     PiCMCaptureRegistryPropertyInputData
 *     PiCMCreateDevice
 *     PiCMCreateObject
 *     PiCMDeleteClassKey
 *     PiCMDeleteDevice
 *     PiCMDeleteDeviceInterfaceKey
 *     PiCMDeleteDeviceKey
 *     PiCMDeleteObject
 *     PiCMDeviceAction
 *     PiCMGetDeviceDepth
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetDeviceStatus
 *     PiCMGetObjectPropertyKeys
 *     PiCMHandleIoctl
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMReleaseRegistryPropertyInputData
 *     PiCMUnregisterDeviceInterface
 *     PiControlGetDeviceDepth
 *     PiControlGetPropertyData
 *     PiControlQueryDeviceRelations
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiControlFreeUserModeCallersBuffer(char a1, void *a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      ExFreePoolWithTag(a2, 0);
    }
  }
}
