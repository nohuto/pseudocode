/*
 * XREFs of Feature_3135131960__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?FillGradient@@YAXPEAUHDC__@@PEBUtagRECT@@KK@Z
 * Callees:
 *     Feature_3135131960__private_IsEnabledFallback
 */

__int64 Feature_3135131960__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3135131960__private_featureState & 0x10) != 0 )
  {
    return Feature_3135131960__private_featureState & 1;
  }
  else
  {
    return Feature_3135131960__private_IsEnabledFallback((unsigned int)Feature_3135131960__private_featureState, 3);
  }
}
