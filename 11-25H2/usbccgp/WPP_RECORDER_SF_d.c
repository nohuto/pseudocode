/*
 * XREFs of WPP_RECORDER_SF_d @ 0x140001838
 * Callers:
 *     QueryUSBStackAndDeviceCapabilities @ 0x140001008 (QueryUSBStackAndDeviceCapabilities.c)
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x140001FCC (PrepareRemoteWakeNotificationIrp.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x14000A638 (SendSelectInterfaceUrb.c)
 *     GetStringDescriptor @ 0x14000A9AC (GetStringDescriptor.c)
 *     AllocateIdleIrp @ 0x14000E798 (AllocateIdleIrp.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x14000EAB0 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     GetControllerSuffix @ 0x14000F844 (GetControllerSuffix.c)
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x1400109A4 (ValidateAndPopulateEndpointPriorities.c)
 *     GetConfigValue @ 0x140012240 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x140012554 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x140013838 (GetUniqueIdFromCSInterface.c)
 *     ParentFindAltConfiguration @ 0x140022980 (ParentFindAltConfiguration.c)
 *     InstallMsOs20RegistryValues @ 0x140022DE8 (InstallMsOs20RegistryValues.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140022F44 (IsMSOSCompatibleIDFlagSet.c)
 *     ProcessFunctionDescriptors @ 0x140023884 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1400244B8 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x140024B9C (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x140024DF0 (GroupSubordinateInterfacesByUFD.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252D0 (GetMsOsFeatureDescriptor.c)
 *     USBC_RegisterWmi @ 0x140025424 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1400255D8 (CreateStaticFunctionPDOs.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025E14 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140026180 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x1400264AC (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x14002668C (ParentQueryForInterface.c)
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x1400272B8 (GetConfigDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274E4 (USBC_QueryKseDeviceFlags.c)
 *     GetParentFdoCapabilities @ 0x14002763C (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x1400277DC (GetDeviceDescriptor.c)
 *     SetFunctionHandleData @ 0x140027C88 (SetFunctionHandleData.c)
 *     UnregisterCompositeDevice @ 0x140027DC0 (UnregisterCompositeDevice.c)
 *     DispatchFdoPnp @ 0x140028260 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028624 (CallDriverSync.c)
 *     QueryParentDeviceRelations @ 0x1400288C0 (QueryParentDeviceRelations.c)
 *     InvokeDeviceClassCallback @ 0x140028C90 (InvokeDeviceClassCallback.c)
 *     TryGetConfigDescriptor @ 0x140029050 (TryGetConfigDescriptor.c)
 *     RegisterCompositeDevice @ 0x140029B34 (RegisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E50 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A1F0 (USBC_AddDevice.c)
 *     GetCapabilitiesFromRegistry @ 0x14002A8E4 (GetCapabilitiesFromRegistry.c)
 *     USBC_UnregisterWmi @ 0x14002CCA4 (USBC_UnregisterWmi.c)
 *     SetPdoRegistryParameter @ 0x14002CD20 (SetPdoRegistryParameter.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D50C (AllocateResourcesForFunctionSuspend.c)
 *     InstallExtPropDesc @ 0x14002DAE4 (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002E0AC (QueryFunctionPdoID.c)
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 */

__int64 WPP_RECORDER_SF_d(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v9; // edi
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, a5);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) && *((_BYTE *)&WPP_GLOBAL_Control->Timer + 80 * v7 + 1) >= a2 )
    ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      *((_QWORD *)&WPP_GLOBAL_Control->AttachedDevice + 10 * v7),
      43LL,
      a5,
      a4,
      va,
      4LL,
      0LL);
  LOWORD(v12) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v12, va, 4LL, 0LL);
}
