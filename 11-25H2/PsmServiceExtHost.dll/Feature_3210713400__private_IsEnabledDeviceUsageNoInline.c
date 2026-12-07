/*
 * XREFs of Feature_3210713400__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CrmStateMonitorStateSet
 * Callees:
 *     Feature_3210713400__private_IsEnabledFallback
 */

__int64 Feature_3210713400__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3210713400__private_featureState & 0x10) != 0 )
  {
    return Feature_3210713400__private_featureState & 1;
  }
  else
  {
    return Feature_3210713400__private_IsEnabledFallback((unsigned int)Feature_3210713400__private_featureState, 3);
  }
}
