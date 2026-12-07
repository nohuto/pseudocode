/*
 * XREFs of Feature_2421048633__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EmitInitialize@CHolographicViewerMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     Feature_2421048633__private_IsEnabledFallback
 */

__int64 Feature_2421048633__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2421048633__private_featureState & 0x10) != 0 )
  {
    return Feature_2421048633__private_featureState & 1;
  }
  else
  {
    return Feature_2421048633__private_IsEnabledFallback((unsigned int)Feature_2421048633__private_featureState, 3);
  }
}
