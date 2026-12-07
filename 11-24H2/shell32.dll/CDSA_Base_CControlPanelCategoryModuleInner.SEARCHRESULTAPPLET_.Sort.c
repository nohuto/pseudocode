/*
 * XREFs of ?Sort@?$CDSA_Base@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@QEAAHP6AHPEBUSEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@0_J@Z1@Z
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     DSA_Sort
 */

BOOL __fastcall CDSA_Base<CControlPanelCategoryModuleInner::SEARCHRESULTAPPLET>::Sort(HDSA *a1)
{
  BOOL result; // eax

  result = 0;
  if ( *a1 )
  {
    return DSA_Sort(*a1, CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank, 0LL);
  }
  return result;
}
