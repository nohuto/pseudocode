/*
 * XREFs of Feature_Test57481295__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDmaGetDefaultRemappingDomainPolicy
 *     HalpIommuAllocateDmaDomain
 *     HalpIommuGetPageTableType
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuUpdatePageWalkCapability
 *     HalpIvtProcessDmarTable
 *     IommuFlushTb
 *     IommuGetLibraryContext
 *     IommupDeviceEnablePasidTaggedDma
 *     IommupDomainAttachPasidDevice
 *     IommupHvAttachPasidDevice
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 *     IvtAttachDeviceDomain
 *     IvtBuildScalableModePasidTableS1Entry
 *     IvtDetachDeviceDomain
 *     IvtGetScalableModePasidTables
 *     IvtInitializeIommu
 *     IvtInitializeReservedDomains
 *     IvtInvalidateScalableModeContextEntry
 *     IvtUpdateScalableModePasidTablesForPasid
 *     KiInitializeKernel
 * Callees:
 *     Feature_Test57481295__private_IsEnabledFallback
 */

__int64 Feature_Test57481295__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Test57481295__private_featureState & 0x10) != 0 )
  {
    return Feature_Test57481295__private_featureState & 1;
  }
  else
  {
    return Feature_Test57481295__private_IsEnabledFallback((unsigned int)Feature_Test57481295__private_featureState, 3);
  }
}
