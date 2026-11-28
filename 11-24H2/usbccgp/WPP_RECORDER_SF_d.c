/*
 * XREFs of WPP_RECORDER_SF_d @ 0x140001838
 * Callers:
 *     QueryUSBStackAndDeviceCapabilities @ 0x140001008 (QueryUSBStackAndDeviceCapabilities.c)
 *     PrepareParentFDOForRemove @ 0x1400015A4 (PrepareParentFDOForRemove.c)
 *     PrepareRemoteWakeNotificationIrp @ 0x140001FCC (PrepareRemoteWakeNotificationIrp.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 *     SetCompletionRoutine @ 0x1400072A4 (SetCompletionRoutine.c)
 *     CompletionPdoSelectInterface @ 0x140007360 (CompletionPdoSelectInterface.c)
 *     SendSelectInterfaceUrb @ 0x14000A734 (SendSelectInterfaceUrb.c)
 *     GetStringDescriptor @ 0x14000AAA8 (GetStringDescriptor.c)
 *     ValidateAndPopulateEndpointPriorities @ 0x14000E7A8 (ValidateAndPopulateEndpointPriorities.c)
 *     AllocateIdleIrp @ 0x14000F138 (AllocateIdleIrp.c)
 *     ValidateUSBInterfaceAssociationDescriptor @ 0x14000F450 (ValidateUSBInterfaceAssociationDescriptor.c)
 *     GetControllerSuffix @ 0x1400101E4 (GetControllerSuffix.c)
 *     DispatchPdoPnp @ 0x140010F30 (DispatchPdoPnp.c)
 *     GetConfigValue @ 0x140012300 (GetConfigValue.c)
 *     ParentCloseConfiguration @ 0x140012668 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x14001394C (GetUniqueIdFromCSInterface.c)
 *     ParentFindAltConfiguration @ 0x140022B00 (ParentFindAltConfiguration.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x140023024 (IsMSOSCompatibleIDFlagSet.c)
 *     ProcessFunctionDescriptors @ 0x140023894 (ProcessFunctionDescriptors.c)
 *     CheckForWmCdcModemFunction @ 0x1400244C8 (CheckForWmCdcModemFunction.c)
 *     GroupSubordinateInterfaces @ 0x140024BAC (GroupSubordinateInterfaces.c)
 *     GroupSubordinateInterfacesByUFD @ 0x140024E00 (GroupSubordinateInterfacesByUFD.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252E0 (GetMsOsFeatureDescriptor.c)
 *     USBC_RegisterWmi @ 0x140025434 (USBC_RegisterWmi.c)
 *     CreateStaticFunctionPDOs @ 0x1400255E8 (CreateStaticFunctionPDOs.c)
 *     GetMsExtendedConfigDescriptor @ 0x140025E24 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x140026190 (GetMsOs20DescriptorSet.c)
 *     ParentFindOriginalConfiguration @ 0x1400264D8 (ParentFindOriginalConfiguration.c)
 *     ParentQueryForInterface @ 0x1400266B8 (ParentQueryForInterface.c)
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x1400272E4 (GetConfigDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1400274F8 (USBC_QueryKseDeviceFlags.c)
 *     GetParentFdoCapabilities @ 0x140027650 (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x1400277F0 (GetDeviceDescriptor.c)
 *     SetFunctionHandleData @ 0x140027C9C (SetFunctionHandleData.c)
 *     UnregisterCompositeDevice @ 0x140027DD4 (UnregisterCompositeDevice.c)
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 *     CallDriverSync @ 0x140028644 (CallDriverSync.c)
 *     QueryParentDeviceRelations @ 0x1400288E0 (QueryParentDeviceRelations.c)
 *     InvokeDeviceClassCallback @ 0x140028CB0 (InvokeDeviceClassCallback.c)
 *     TryGetConfigDescriptor @ 0x140029070 (TryGetConfigDescriptor.c)
 *     RegisterCompositeDevice @ 0x140029B1C (RegisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x140029E38 (IsFunctionRemoteWakeCapable.c)
 *     USBC_AddDevice @ 0x14002A1D0 (USBC_AddDevice.c)
 *     GetCapabilitiesFromRegistry @ 0x14002A8C4 (GetCapabilitiesFromRegistry.c)
 *     USBC_UnregisterWmi @ 0x14002CC84 (USBC_UnregisterWmi.c)
 *     SetPdoRegistryParameter @ 0x14002CD00 (SetPdoRegistryParameter.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D4EC (AllocateResourcesForFunctionSuspend.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 *     DriverEntry @ 0x14002F13C (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014FF0 (_guard_dispatch_icall.c)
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
