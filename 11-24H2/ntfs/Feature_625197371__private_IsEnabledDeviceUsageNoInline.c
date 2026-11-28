/*
 * XREFs of Feature_625197371__private_IsEnabledDeviceUsageNoInline @ 0x14004EDE0
 * Callers:
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     Feature_625197371__private_IsEnabledFallback @ 0x14004EE18 (Feature_625197371__private_IsEnabledFallback.c)
 */

__int64 Feature_625197371__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_625197371__private_featureState & 0x10) != 0 )
    return Feature_625197371__private_featureState & 1;
  else
    return Feature_625197371__private_IsEnabledFallback((unsigned int)Feature_625197371__private_featureState, 3LL);
}
