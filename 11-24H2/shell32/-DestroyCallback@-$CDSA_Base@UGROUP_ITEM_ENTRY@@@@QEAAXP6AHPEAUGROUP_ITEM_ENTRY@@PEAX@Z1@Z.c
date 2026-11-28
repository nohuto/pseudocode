/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAXP6AHPEAUGROUP_ITEM_ENTRY@@PEAX@Z1@Z @ 0x18022A98C
 * Callers:
 *     ?_ClearGroupsFromListView@CListViewHost@@AEAAXXZ @ 0x1800672A8 (-_ClearGroupsFromListView@CListViewHost@@AEAAXXZ.c)
 *     ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x180069E30 (-_DisableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x18006AE40 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180218C3C (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180035B50 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
    *a1 = 0LL;
  }
}
