/*
 * XREFs of ?KmdContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     ?VidSchiUpdateHwSchRunningTime@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KmdContextHandleCompareFunction(_RTL_BALANCED_NODE *a1, struct _RTL_BALANCED_NODE *a2)
{
  if ( a1 == a2[-6].Children[1] )
  {
    return 0LL;
  }
  else
  {
    return a1 < a2[-6].Children[1] ? -1 : 1;
  }
}
