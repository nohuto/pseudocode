/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     SaveTopViewSettings
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z
 */

__int64 __fastcall ViewEqualsViewSettings(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  __int64 result; // rax

  result = ViewEqualsViewSettings_ViewModeAndIconSize(a1, a2);
  if ( (_DWORD)result )
  {
    if ( (unsigned int)ViewHasTransientGrouping(a1)
      || (result = ViewEqualsViewSettings_Grouping((IUnknown *)a1, a2), (_DWORD)result) )
    {
      result = ViewEqualsViewSettings_Stacking((IUnknown *)a1, a2);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)ViewHasTransientSorting(a1)
          || (result = ViewEqualsViewSettings_SortColumns(a1, a2), (_DWORD)result) )
        {
          result = ViewEqualsViewSettings_VisibleColumns((IUnknown *)a1, a2);
          if ( (_DWORD)result )
          {
            return ViewEqualsViewSettings_FolderFlags(a1, a2);
          }
        }
      }
    }
  }
  return result;
}
