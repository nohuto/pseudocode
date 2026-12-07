/*
 * XREFs of Feature_2779480376__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsValidateCorruptLogRecordMinimal
 * Callees:
 *     Feature_2779480376__private_IsEnabledFallback
 */

__int64 Feature_2779480376__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2779480376__private_featureState & 0x10) != 0 )
  {
    return Feature_2779480376__private_featureState & 1;
  }
  else
  {
    return Feature_2779480376__private_IsEnabledFallback((unsigned int)Feature_2779480376__private_featureState, 3);
  }
}
