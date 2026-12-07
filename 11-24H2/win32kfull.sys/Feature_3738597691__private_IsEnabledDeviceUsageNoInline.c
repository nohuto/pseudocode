/*
 * XREFs of Feature_3738597691__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?pCreateXlate@@YAPEAVXLATE@@K@Z
 * Callees:
 *     Feature_3738597691__private_IsEnabledFallback
 */

__int64 Feature_3738597691__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3738597691__private_featureState & 0x10) != 0 )
  {
    return Feature_3738597691__private_featureState & 1;
  }
  else
  {
    return Feature_3738597691__private_IsEnabledFallback((unsigned int)Feature_3738597691__private_featureState, 3);
  }
}
