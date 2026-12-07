/*
 * XREFs of ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z
 * Callers:
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ
 *     ?_OnItemMoved@CDefView@@AEAAXXZ
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::s_DSAFreeDelaySelectCB(LPITEMIDLIST *p, void *pData)
{
  if ( p )
  {
    ILFree(*p);
    *(_OWORD *)p = 0LL;
    *((_OWORD *)p + 1) = 0LL;
  }
  return 1LL;
}
