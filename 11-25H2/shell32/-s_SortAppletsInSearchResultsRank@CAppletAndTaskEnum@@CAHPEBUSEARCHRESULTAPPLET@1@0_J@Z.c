/*
 * XREFs of ?s_SortAppletsInSearchResultsRank@CAppletAndTaskEnum@@CAHPEBUSEARCHRESULTAPPLET@1@0_J@Z @ 0x1803CC940
 * Callers:
 *     <none>
 * Callees:
 *     ?s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z @ 0x180493440 (-s_FindAppletInSortArray@CControlPanelAppletList@@CAHPEBGPEBQEBGH@Z.c)
 */

__int64 __fastcall CAppletAndTaskEnum::s_SortAppletsInSearchResultsRank(
        const WCHAR *p1,
        const WCHAR *p2,
        LPARAM lParam)
{
  int AppletInSortArray; // ebx
  int v6; // edx
  unsigned int v7; // ecx

  AppletInSortArray = CControlPanelAppletList::s_FindAppletInSortArray(
                        p1,
                        (const unsigned __int16 *const *)&off_180655C70,
                        44);
  if ( AppletInSortArray < 0 )
    return 1LL;
  v6 = CControlPanelAppletList::s_FindAppletInSortArray(p2, (const unsigned __int16 *const *)&off_180655C70, 44);
  if ( v6 < 0 )
    return 0xFFFFFFFFLL;
  v7 = 1;
  if ( AppletInSortArray <= v6 )
    return (unsigned int)-1;
  return v7;
}
