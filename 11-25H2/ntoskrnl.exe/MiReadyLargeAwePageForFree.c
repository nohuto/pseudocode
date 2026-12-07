/*
 * XREFs of MiReadyLargeAwePageForFree
 * Callers:
 *     MiFreeAwePagesFromMdl
 *     MiFreePhysicalPageChain
 * Callees:
 *     MiClearAweLargePageMetadata
 *     MiLockPageInline
 *     MiUnlockPage
 */

__int64 __fastcall MiReadyLargeAwePageForFree(__int64 a1)
{
  unsigned __int8 v2; // bl

  v2 = MiLockPageInline(a1);
  MiClearAweLargePageMetadata(a1);
  *(_QWORD *)(a1 + 24) = (*(_QWORD *)(a1 + 24) + 1LL) ^ (*(_QWORD *)(a1 + 24) ^ (*(_QWORD *)(a1 + 24) + 1LL)) & 0xC000000000000000uLL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return MiUnlockPage(a1, v2);
}
