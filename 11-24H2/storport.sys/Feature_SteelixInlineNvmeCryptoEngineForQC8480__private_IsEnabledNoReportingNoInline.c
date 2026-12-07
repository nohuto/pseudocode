/*
 * XREFs of Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 * Callers:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting
 *     FreeNvmeIceEntry
 *     RaidAcquireNvmeIceKeyResources
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 *     RemoveNvmeIceInterfaceFromList
 *     StorpGetPfns
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback
 */

__int64 Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState & 2) != 0 )
  {
    return Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState & 1;
  }
  else
  {
    return Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledFallback(
             (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_featureState,
             0);
  }
}
