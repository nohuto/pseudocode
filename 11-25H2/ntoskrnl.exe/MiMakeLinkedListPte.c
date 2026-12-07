/*
 * XREFs of MiMakeLinkedListPte
 * Callers:
 *     MiChangeAwePageAttributes
 *     MiConvertContiguousPages
 *     MiFreeSlabEntry
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiInsertCachedPte
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeLinkedListPte(__int64 a1)
{
  __int64 v1; // rcx

  v1 = a1 << 25;
  if ( !qword_140E2DE00 )
  {
    return v1;
  }
  if ( (qword_140E2DE00 & v1) != 0 )
  {
    return v1 | 0x10;
  }
  return v1 | qword_140E2DE00;
}
