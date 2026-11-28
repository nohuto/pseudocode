/*
 * XREFs of IppStopBatching @ 0x140180400
 * Callers:
 *     IppStartBatching @ 0x14013EF74 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x14018044C (IppUnInitializeBatching.c)
 * Callees:
 *     <none>
 */

void __fastcall IppStopBatching(PVOID P)
{
  if ( P )
  {
    NetioFreeOpaquePerProcessorContext(P, IppUnInitializePerProcBatchState);
    ExFreePoolWithTag(P, 0x61625049u);
  }
  IppMaxBatchSize = 0;
}
