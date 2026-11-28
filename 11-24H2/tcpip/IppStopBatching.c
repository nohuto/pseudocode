/*
 * XREFs of IppStopBatching @ 0x140180610
 * Callers:
 *     IppStartBatching @ 0x14013EDE4 (IppStartBatching.c)
 *     IppUnInitializeBatching @ 0x14018065C (IppUnInitializeBatching.c)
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
