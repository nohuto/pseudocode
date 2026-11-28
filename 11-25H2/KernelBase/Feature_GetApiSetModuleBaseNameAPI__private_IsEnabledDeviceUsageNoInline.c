/*
 * XREFs of Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline @ 0x180191978
 * Callers:
 *     GetApiSetModuleBaseName @ 0x1801919C0 (GetApiSetModuleBaseName.c)
 * Callees:
 *     <none>
 */

__int64 Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GetApiSetModuleBaseNameAPI__private_featureState & 0x10) != 0 )
    return Feature_GetApiSetModuleBaseNameAPI__private_featureState & 1;
  else
    return Feature_GetApiSetModuleBaseNameAPI__private_IsEnabledFallback(
             (unsigned int)Feature_GetApiSetModuleBaseNameAPI__private_featureState,
             3LL);
}
