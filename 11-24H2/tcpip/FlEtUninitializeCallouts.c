/*
 * XREFs of FlEtUninitializeCallouts @ 0x1401A40E8
 * Callers:
 *     Fl6tStart @ 0x1401A3980 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1401A411C (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1401A4160 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
