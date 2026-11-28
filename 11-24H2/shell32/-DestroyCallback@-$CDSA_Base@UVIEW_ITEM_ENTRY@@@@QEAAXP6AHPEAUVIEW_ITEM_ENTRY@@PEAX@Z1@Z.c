/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UVIEW_ITEM_ENTRY@@@@QEAAXP6AHPEAUVIEW_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18006BE7C
 * Callers:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006B848 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<VIEW_ITEM_ENTRY>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
    *a1 = 0LL;
  }
}
