/*
 * XREFs of Feature_3971112250__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 * Callees:
 *     Feature_3971112250__private_IsEnabledFallback
 */

__int64 Feature_3971112250__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3971112250__private_featureState & 0x10) != 0 )
  {
    return Feature_3971112250__private_featureState & 1;
  }
  else
  {
    return Feature_3971112250__private_IsEnabledFallback((unsigned int)Feature_3971112250__private_featureState, 3);
  }
}
