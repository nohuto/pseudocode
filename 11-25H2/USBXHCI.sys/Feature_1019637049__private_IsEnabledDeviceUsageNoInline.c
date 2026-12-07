/*
 * XREFs of Feature_1019637049__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 * Callees:
 *     Feature_1019637049__private_IsEnabledFallback
 */

__int64 Feature_1019637049__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1019637049__private_featureState & 0x10) != 0 )
  {
    return Feature_1019637049__private_featureState & 1;
  }
  else
  {
    return Feature_1019637049__private_IsEnabledFallback((unsigned int)Feature_1019637049__private_featureState, 3);
  }
}
