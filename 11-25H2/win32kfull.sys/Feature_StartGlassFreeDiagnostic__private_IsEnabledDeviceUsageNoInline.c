/*
 * XREFs of Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     zzzClearStartGlass
 *     zzzSetStartGlass
 * Callees:
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledFallback
 */

__int64 Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_StartGlassFreeDiagnostic__private_featureState & 0x10) != 0 )
  {
    return Feature_StartGlassFreeDiagnostic__private_featureState & 1;
  }
  else
  {
    return Feature_StartGlassFreeDiagnostic__private_IsEnabledFallback(
             (unsigned int)Feature_StartGlassFreeDiagnostic__private_featureState,
             3);
  }
}
