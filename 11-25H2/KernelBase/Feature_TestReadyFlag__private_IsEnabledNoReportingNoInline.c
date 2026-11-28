/*
 * XREFs of Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline @ 0x180182A50
 * Callers:
 *     AreExternalFeatureDependenciesEnabled @ 0x1801829D0 (AreExternalFeatureDependenciesEnabled.c)
 * Callees:
 *     <none>
 */

__int64 Feature_TestReadyFlag__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_TestReadyFlag__private_featureState & 2) != 0 )
    return Feature_TestReadyFlag__private_featureState & 1;
  else
    return Feature_TestReadyFlag__private_IsEnabledFallback(
             (unsigned int)Feature_TestReadyFlag__private_featureState,
             0);
}
