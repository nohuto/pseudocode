/*
 * XREFs of RtlpGetCurrentProcessorNumberInitialize
 * Callers:
 *     RtlpGetCurrentProcessorNumberExUninitialized
 *     RtlpGetCurrentProcessorNumberUninitialized
 * Callees:
 *     <none>
 */

__int64 RtlpGetCurrentProcessorNumberInitialize()
{
  __int64 result; // rax

  result = 3LL;
  if ( SharedUserData.ProcessorFeatures[33] )
  {
    result = 1LL;
  }
  else if ( SharedUserData.ProcessorFeatures[32] )
  {
    result = 2LL;
  }
  RtlpGetCurrentProcessorNumberHow = result;
  return result;
}
