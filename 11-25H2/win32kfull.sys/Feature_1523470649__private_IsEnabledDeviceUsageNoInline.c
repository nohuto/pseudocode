/*
 * XREFs of Feature_1523470649__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BuildRepData
 *     ShrinkAV_CX
 *     ShrinkMask_CY
 * Callees:
 *     Feature_1523470649__private_IsEnabledFallback
 */

__int64 Feature_1523470649__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1523470649__private_featureState & 0x10) != 0 )
  {
    return Feature_1523470649__private_featureState & 1;
  }
  else
  {
    return Feature_1523470649__private_IsEnabledFallback((unsigned int)Feature_1523470649__private_featureState, 3);
  }
}
