/*
 * XREFs of Feature_3861105976__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?vSetPointer@@YAXPEAUHDEV__@@PEAU_CURSINFO@@KKK@Z
 * Callees:
 *     Feature_3861105976__private_IsEnabledFallback
 */

__int64 Feature_3861105976__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3861105976__private_featureState & 0x10) != 0 )
  {
    return Feature_3861105976__private_featureState & 1;
  }
  else
  {
    return Feature_3861105976__private_IsEnabledFallback((unsigned int)Feature_3861105976__private_featureState, 3);
  }
}
