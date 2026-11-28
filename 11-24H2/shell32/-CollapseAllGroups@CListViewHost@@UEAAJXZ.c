/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x1804679D0
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x180469060 (-InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z.c)
 * Callees:
 *     IListView_GetGroupCount @ 0x18022F9A8 (IListView_GetGroupCount.c)
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x18046C744 (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 204) & 0x200) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 105));
    if ( GroupCount > 0 )
    {
      do
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
