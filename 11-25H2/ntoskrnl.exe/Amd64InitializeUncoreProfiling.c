/*
 * XREFs of Amd64InitializeUncoreProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64InitializeUncoreProfilingEnhanced
 *     Amd64InitializeUncoreProfilingOriginal
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 */

void Amd64InitializeUncoreProfiling()
{
  if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
  {
    Amd64InitializeUncoreProfilingEnhanced();
  }
  else
  {
    Amd64InitializeUncoreProfilingOriginal();
  }
}
