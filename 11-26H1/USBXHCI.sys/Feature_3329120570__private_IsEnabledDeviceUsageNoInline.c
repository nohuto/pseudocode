/*
 * XREFs of Feature_3329120570__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Register_FindFirstExtendedCapability
 *     Register_FindNextExtendedCapability
 *     RootHub_HideInvalidDebugPortStatusAndChange
 *     RootHub_PopulatePortFlagsFromRegistry
 * Callees:
 *     Feature_3329120570__private_IsEnabledFallback
 */

__int64 Feature_3329120570__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3329120570__private_featureState & 0x10) != 0 )
  {
    return Feature_3329120570__private_featureState & 1;
  }
  else
  {
    return Feature_3329120570__private_IsEnabledFallback((unsigned int)Feature_3329120570__private_featureState, 3);
  }
}
