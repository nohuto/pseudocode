/*
 * XREFs of Feature_2429262139__private_IsEnabledNoReportingNoInline
 * Callers:
 *     MiComputeFaultNode
 *     MiSharedVaToPartition
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 * Callees:
 *     Feature_2429262139__private_IsEnabledFallback
 */

__int64 Feature_2429262139__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_2429262139__private_featureState & 2) != 0 )
  {
    return Feature_2429262139__private_featureState & 1;
  }
  else
  {
    return Feature_2429262139__private_IsEnabledFallback((unsigned int)Feature_2429262139__private_featureState, 0LL);
  }
}
