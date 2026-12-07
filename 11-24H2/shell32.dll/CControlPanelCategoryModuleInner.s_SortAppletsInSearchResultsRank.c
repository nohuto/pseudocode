/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CControlPanelCategoryModuleInner@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z
 */

__int64 __fastcall CControlPanelCategoryModuleInner::s_SortAppletsInSearchResultsRank(
        const WCHAR *p1,
        const WCHAR *p2,
        LPARAM lParam)
{
  int AppletInSortArray; // ebx
  int v6; // edx
  unsigned int v7; // ecx

  AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(p1 + 4, (LPCWSTR *)&off_18063E820, 44);
  if ( AppletInSortArray < 0 )
  {
    return 1LL;
  }
  v6 = CControlPanelAppletList::s_FindAppletInSortArray(p2 + 4, (LPCWSTR *)&off_18063E820, 44);
  if ( v6 < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  v7 = 1;
  if ( AppletInSortArray <= v6 )
  {
    return (unsigned int)-1;
  }
  return v7;
}
