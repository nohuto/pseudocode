/*
 * XREFs of Feature_4257891641__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiColorCorrectPalette
 * Callees:
 *     Feature_4257891641__private_IsEnabledFallback
 */

__int64 Feature_4257891641__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4257891641__private_featureState & 0x10) != 0 )
  {
    return Feature_4257891641__private_featureState & 1;
  }
  else
  {
    return Feature_4257891641__private_IsEnabledFallback((unsigned int)Feature_4257891641__private_featureState, 3);
  }
}
