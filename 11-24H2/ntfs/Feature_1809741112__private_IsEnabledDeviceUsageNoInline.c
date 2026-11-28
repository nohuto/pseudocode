/*
 * XREFs of Feature_1809741112__private_IsEnabledDeviceUsageNoInline @ 0x14004EC90
 * Callers:
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 * Callees:
 *     Feature_1809741112__private_IsEnabledFallback @ 0x14004ECC8 (Feature_1809741112__private_IsEnabledFallback.c)
 */

__int64 Feature_1809741112__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1809741112__private_featureState & 0x10) != 0 )
    return Feature_1809741112__private_featureState & 1;
  else
    return Feature_1809741112__private_IsEnabledFallback((unsigned int)Feature_1809741112__private_featureState, 3LL);
}
