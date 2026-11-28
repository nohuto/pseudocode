/*
 * XREFs of Feature_2322234680__private_IsEnabledDeviceUsageNoInline @ 0x140047E9C
 * Callers:
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 * Callees:
 *     Feature_2322234680__private_IsEnabledFallback @ 0x140047ED4 (Feature_2322234680__private_IsEnabledFallback.c)
 */

__int64 Feature_2322234680__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2322234680__private_featureState & 0x10) != 0 )
    return Feature_2322234680__private_featureState & 1;
  else
    return Feature_2322234680__private_IsEnabledFallback((unsigned int)Feature_2322234680__private_featureState, 3LL);
}
