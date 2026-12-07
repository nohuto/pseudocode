/*
 * XREFs of RtlIsProcessorFeaturePresent
 * Callers:
 *     DifExIsProcessorFeaturePresentWrapper
 *     ExIsProcessorFeaturePresent
 *     HalpIvtProcessDrhdEntry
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
    return _bittest64((const signed __int64 *)qword_140FC8580, ProcessorFeature - 64);
  }
  return *(_BYTE *)(ProcessorFeature - 0x87FFFFFFD8CLL);
}
