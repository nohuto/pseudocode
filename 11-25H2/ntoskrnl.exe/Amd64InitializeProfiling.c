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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8

  if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
  {
    return Amd64InitializeProfilingEnhanced(v1, v0, v2);
  }
  else
  {
    return Amd64InitializeProfilingOriginal(v1, v0, v2);
  }
}
