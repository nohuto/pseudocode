/*
 * XREFs of Feature_3744359736__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     RIMGetDevicePropertiesLockfree
 * Callees:
 *     Feature_3744359736__private_IsEnabledFallback
 */

__int64 Feature_3744359736__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3744359736__private_featureState & 0x10) != 0 )
  {
    return Feature_3744359736__private_featureState & 1;
  }
  else
  {
    return Feature_3744359736__private_IsEnabledFallback((unsigned int)Feature_3744359736__private_featureState, 3);
  }
}
