/*
 * XREFs of ?ndisFreeMappingAddress@@YAXPEAX@Z
 * Callers:
 *     ?ndisAllocateNumaStripedPages@@YAPEAXXZ
 * Callees:
 *     <none>
 */

void __fastcall ndisFreeMappingAddress(void *a1)
{
  MmFreeMappingAddress(a1, 'lSDN');
}
