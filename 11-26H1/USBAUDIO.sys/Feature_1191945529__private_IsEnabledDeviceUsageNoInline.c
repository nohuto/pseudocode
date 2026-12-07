/*
 * XREFs of Feature_1191945529__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     USBType1Create1MsecBuffers
 *     USBType1SaveLeftovers
 * Callees:
 *     Feature_1191945529__private_IsEnabledFallback
 */

__int64 Feature_1191945529__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1191945529__private_featureState & 0x10) != 0 )
  {
    return Feature_1191945529__private_featureState & 1;
  }
  else
  {
    return Feature_1191945529__private_IsEnabledFallback(Feature_1191945529__private_featureState, 3);
  }
}
