/*
 * XREFs of Feature_1723826489__private_IsEnabledDeviceUsageNoInline @ 0x14003F268
 * Callers:
 *     NtOfsCollateUlongs @ 0x140249DE0 (NtOfsCollateUlongs.c)
 *     NtOfsCollateSid @ 0x140290E10 (NtOfsCollateSid.c)
 * Callees:
 *     Feature_1723826489__private_IsEnabledFallback @ 0x140056800 (Feature_1723826489__private_IsEnabledFallback.c)
 */

__int64 Feature_1723826489__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1723826489__private_featureState & 0x10) != 0 )
    return Feature_1723826489__private_featureState & 1;
  else
    return Feature_1723826489__private_IsEnabledFallback((unsigned int)Feature_1723826489__private_featureState, 3LL);
}
