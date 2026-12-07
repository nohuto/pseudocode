/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     __cpu_features_init
 *     LdrpInitializeProcess
 *     RtlHpGlobalsInitialize
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsProcessorFeaturePresent(ULONG ProcessorFeature)
{
  if ( ProcessorFeature >= 0xC0 )
  {
    return 0;
  }
  if ( ProcessorFeature >= 0x40 )
  {
    return _bittest64((const signed __int64 *)qword_1801D8DE8, ProcessorFeature - 64);
  }
  return SharedUserData.ProcessorFeatures[ProcessorFeature];
}
