/*
 * XREFs of Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180274454
 * Callers:
 *     LUAIsShadowAdminEnabled @ 0x1802746BC (LUAIsShadowAdminEnabled.c)
 *     LUAIsUserUACAdmin @ 0x180274708 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180274840 (LUAIsUserUACAdminEx.c)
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
