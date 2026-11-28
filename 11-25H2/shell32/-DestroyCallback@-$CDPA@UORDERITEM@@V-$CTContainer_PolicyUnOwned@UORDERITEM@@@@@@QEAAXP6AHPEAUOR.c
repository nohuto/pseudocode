/*
 * XREFs of ?DestroyCallback@?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUORDERITEM@@PEAX@Z1@Z @ 0x180588A14
 * Callers:
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x180588460 (--1CMNEnumQueueItem@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1805884BC (--1CMNEnumTask@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *a1 = 0LL;
  }
}
