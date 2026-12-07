/*
 * XREFs of DefaultInitializeProfiling
 * Callers:
 *     <none>
 * Callees:
 *     DefaultInitializeProfilingEnhanced
 *     DefaultInitializeProfilingOriginal
 *     Feature_Test52061194__private_IsEnabledDeviceUsageNoInline
 */

__int64 DefaultInitializeProfiling()
{
  if ( (unsigned int)Feature_Test52061194__private_IsEnabledDeviceUsageNoInline() )
  {
    return DefaultInitializeProfilingEnhanced();
  }
  else
  {
    return DefaultInitializeProfilingOriginal();
  }
}
