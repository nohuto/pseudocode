/*
 * XREFs of Feature_3157414201__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?QueryProcessSegmentStatistics@VIDMM_GLOBAL@@QEAAJGIPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_INFORMATION@@@Z
 * Callees:
 *     Feature_3157414201__private_IsEnabledFallback
 */

__int64 Feature_3157414201__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3157414201__private_featureState & 0x10) != 0 )
  {
    return Feature_3157414201__private_featureState & 1;
  }
  else
  {
    return Feature_3157414201__private_IsEnabledFallback((unsigned int)Feature_3157414201__private_featureState, 3);
  }
}
