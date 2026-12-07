/*
 * XREFs of Feature_2699007288__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     Feature_2699007288__private_IsEnabledFallback
 */

__int64 Feature_2699007288__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2699007288__private_featureState & 0x10) != 0 )
  {
    return Feature_2699007288__private_featureState & 1;
  }
  else
  {
    return Feature_2699007288__private_IsEnabledFallback((unsigned int)Feature_2699007288__private_featureState, 3);
  }
}
