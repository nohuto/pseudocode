/*
 * XREFs of IppStopBatching
 * Callers:
 *     IppStartBatching
 *     IppUnInitializeBatching
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext((__int64)P);
    ExFreePoolWithTag(P, 'abPI');
  }
  IppMaxBatchSize = 0;
}
