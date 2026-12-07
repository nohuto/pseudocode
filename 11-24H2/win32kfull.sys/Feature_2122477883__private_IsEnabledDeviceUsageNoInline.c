/*
 * XREFs of Feature_2122477883__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callees:
 *     Feature_2122477883__private_IsEnabledFallback
 */

__int64 Feature_2122477883__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2122477883__private_featureState & 0x10) != 0 )
  {
    return Feature_2122477883__private_featureState & 1;
  }
  else
  {
    return Feature_2122477883__private_IsEnabledFallback((unsigned int)Feature_2122477883__private_featureState, 3);
  }
}
