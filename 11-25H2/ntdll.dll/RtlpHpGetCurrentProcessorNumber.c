/*
 * XREFs of RtlpHpGetCurrentProcessorNumber
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpVsContextHandleContention
 * Callees:
 *     RtlGetCurrentProcessorNumberEx
 */

__int64 RtlpHpGetCurrentProcessorNumber()
{
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+30h] [rbp+8h] BYREF

  ProcessorNumber = 0;
  RtlGetCurrentProcessorNumberEx(&ProcessorNumber);
  return ProcessorNumber.Number;
}
