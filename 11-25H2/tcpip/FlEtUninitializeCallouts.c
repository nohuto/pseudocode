/*
 * XREFs of FlEtUninitializeCallouts @ 0x1401A3F38
 * Callers:
 *     Fl6tStart @ 0x1401A37D0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1401A3F6C (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1401A3FB0 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
