/*
 * XREFs of Feature_1486855481__private_IsEnabledDeviceUsageNoInline @ 0x14003F150
 * Callers:
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 * Callees:
 *     Feature_1486855481__private_IsEnabledFallback @ 0x14004C7DC (Feature_1486855481__private_IsEnabledFallback.c)
 */

__int64 Feature_1486855481__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1486855481__private_featureState & 0x10) != 0 )
    return Feature_1486855481__private_featureState & 1;
  else
    return Feature_1486855481__private_IsEnabledFallback((unsigned int)Feature_1486855481__private_featureState, 3LL);
}
