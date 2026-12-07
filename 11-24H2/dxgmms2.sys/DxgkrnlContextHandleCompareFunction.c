/*
 * XREFs of ?DxgkrnlContextHandleCompareFunction@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     ?VidSchiUpdateHwSchRunningTime@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkrnlContextHandleCompareFunction(void *a1, struct _RTL_BALANCED_NODE *a2)
{
  if ( a1 == (void *)a2[-6].ParentValue )
  {
    return 0LL;
  }
  else
  {
    return (unsigned __int64)a1 < a2[-6].ParentValue ? -1 : 1;
  }
}
