/*
 * XREFs of Feature_DCompMarshalerCleanupOnInitFailure__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     Feature_DCompMarshalerCleanupOnInitFailure__private_IsEnabledFallback
 */

__int64 Feature_DCompMarshalerCleanupOnInitFailure__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DCompMarshalerCleanupOnInitFailure__private_featureState & 0x10) != 0 )
  {
    return Feature_DCompMarshalerCleanupOnInitFailure__private_featureState & 1;
  }
  else
  {
    return Feature_DCompMarshalerCleanupOnInitFailure__private_IsEnabledFallback(
             (unsigned int)Feature_DCompMarshalerCleanupOnInitFailure__private_featureState,
             3);
  }
}
