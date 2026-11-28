/*
 * XREFs of Feature_2079555898__private_IsEnabledDeviceUsageNoInline @ 0x14003F3F0
 * Callers:
 *     NtfsGetObjectIdInternal @ 0x140161180 (NtfsGetObjectIdInternal.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 * Callees:
 *     Feature_2079555898__private_IsEnabledFallback @ 0x14003F428 (Feature_2079555898__private_IsEnabledFallback.c)
 */

__int64 Feature_2079555898__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2079555898__private_featureState & 0x10) != 0 )
    return Feature_2079555898__private_featureState & 1;
  else
    return Feature_2079555898__private_IsEnabledFallback((unsigned int)Feature_2079555898__private_featureState, 3LL);
}
