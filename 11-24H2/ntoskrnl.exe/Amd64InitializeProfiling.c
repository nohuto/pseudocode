/*
 * XREFs of Amd64InitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     Amd64InitializeProfilingEnhanced
 *     Amd64InitializeProfilingOriginal
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 */

__int64 Amd64InitializeProfiling()
{
  if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
  {
    return Amd64InitializeProfilingEnhanced();
  }
  else
  {
    return Amd64InitializeProfilingOriginal();
  }
}
