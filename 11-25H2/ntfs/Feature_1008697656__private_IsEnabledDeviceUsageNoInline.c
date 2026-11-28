/*
 * XREFs of Feature_1008697656__private_IsEnabledDeviceUsageNoInline @ 0x140048D38
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 * Callees:
 *     Feature_1008697656__private_IsEnabledFallback @ 0x140048D70 (Feature_1008697656__private_IsEnabledFallback.c)
 */

__int64 Feature_1008697656__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1008697656__private_featureState & 0x10) != 0 )
    return Feature_1008697656__private_featureState & 1;
  else
    return Feature_1008697656__private_IsEnabledFallback((unsigned int)Feature_1008697656__private_featureState, 3LL);
}
