/*
 * XREFs of Feature_1969648952__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??$GrepGetRegionData@$00VRGNOBJAPI@@@@YAKAEAVRGNOBJAPI@@KPEAU_RGNDATA@@@Z
 *     ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 *     ?sizeSave@RGNCOREOBJ@@QEBAKXZ
 * Callees:
 *     Feature_1969648952__private_IsEnabledFallback
 */

__int64 Feature_1969648952__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1969648952__private_featureState & 0x10) != 0 )
  {
    return Feature_1969648952__private_featureState & 1;
  }
  else
  {
    return Feature_1969648952__private_IsEnabledFallback((unsigned int)Feature_1969648952__private_featureState, 3);
  }
}
