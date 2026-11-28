/*
 * XREFs of Feature_2779480376__private_IsEnabledDeviceUsageNoInline @ 0x1400456D4
 * Callers:
 *     NtfsValidateCorruptLogRecordMinimal @ 0x1400C98CC (NtfsValidateCorruptLogRecordMinimal.c)
 * Callees:
 *     Feature_2779480376__private_IsEnabledFallback @ 0x14004570C (Feature_2779480376__private_IsEnabledFallback.c)
 */

__int64 Feature_2779480376__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2779480376__private_featureState & 0x10) != 0 )
    return Feature_2779480376__private_featureState & 1;
  else
    return Feature_2779480376__private_IsEnabledFallback((unsigned int)Feature_2779480376__private_featureState, 3LL);
}
