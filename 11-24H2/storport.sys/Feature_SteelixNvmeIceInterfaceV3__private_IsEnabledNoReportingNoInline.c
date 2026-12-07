/*
 * XREFs of Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting
 *     NvmeIceInterfaceHasDumpSupport
 *     RaidClearAllNvmeIceKeyTables
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 *     RemoveNvmeIceInterfaceFromList
 * Callees:
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback
 */

__int64 Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_SteelixNvmeIceInterfaceV3__private_featureState & 2) != 0 )
  {
    return Feature_SteelixNvmeIceInterfaceV3__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_featureState,
             0);
  }
}
