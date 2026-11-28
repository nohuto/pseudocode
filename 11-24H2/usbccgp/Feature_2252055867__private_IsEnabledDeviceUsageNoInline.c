/*
 * XREFs of Feature_2252055867__private_IsEnabledDeviceUsageNoInline @ 0x140012614
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x140010CB4 (GetFunctionMsOs20VendorRevision.c)
 *     GetNextMsOs20Descriptor @ 0x140010DA8 (GetNextMsOs20Descriptor.c)
 *     InstallMsOs20RegistryValues @ 0x140022EB4 (InstallMsOs20RegistryValues.c)
 *     GetMsOs20DescriptorSet @ 0x140026190 (GetMsOs20DescriptorSet.c)
 *     FreeParentFDOResources @ 0x140029940 (FreeParentFDOResources.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x14002CEDC (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x14002D7FC (GetFunctionMsOs20FunctionSubset.c)
 * Callees:
 *     Feature_2252055867__private_IsEnabledFallback @ 0x14001264C (Feature_2252055867__private_IsEnabledFallback.c)
 */

__int64 Feature_2252055867__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.SystemArgument2 & 1;
  else
    return Feature_2252055867__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.SystemArgument2), 3LL);
}
