/*
 * XREFs of Feature_2118259003__private_IsEnabledDeviceUsageNoInline @ 0x140047E98
 * Callers:
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 * Callees:
 *     Feature_2118259003__private_IsEnabledFallback @ 0x140047ED0 (Feature_2118259003__private_IsEnabledFallback.c)
 */

__int64 Feature_2118259003__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2118259003__private_featureState & 0x10) != 0 )
    return Feature_2118259003__private_featureState & 1;
  else
    return Feature_2118259003__private_IsEnabledFallback((unsigned int)Feature_2118259003__private_featureState, 3LL);
}
