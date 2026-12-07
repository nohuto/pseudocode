/*
 * XREFs of RaidCreateDeferredQueue
 * Callers:
 *     CreateNvmeAdapter
 *     RaidCreateAdapter
 * Callees:
 *     memset_0
 */

void __fastcall RaidCreateDeferredQueue(_SLIST_HEADER *a1)
{
  memset_0(a1, 0, 0x80uLL);
  InitializeSListHead(a1 + 5);
  InitializeSListHead(a1 + 6);
}
