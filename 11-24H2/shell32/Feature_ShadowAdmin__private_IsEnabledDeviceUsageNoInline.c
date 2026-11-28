/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180582DD8
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800F70B4 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180582E70 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     <none>
 */

__int64 Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ShadowAdmin__private_featureState & 0x10) != 0 )
    return Feature_ShadowAdmin__private_featureState & 1;
  else
    return Feature_ShadowAdmin__private_IsEnabledFallback((unsigned int)Feature_ShadowAdmin__private_featureState, 3LL);
}
