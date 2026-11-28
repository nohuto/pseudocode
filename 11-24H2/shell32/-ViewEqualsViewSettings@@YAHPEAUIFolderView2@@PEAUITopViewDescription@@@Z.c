/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180311FD4
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x180312B58 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     SaveTopViewSettings @ 0x180313110 (SaveTopViewSettings.c)
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180312060 (-ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803120F8 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803121FC (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803123B8 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180312470 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031253C (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180312844 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18031285C (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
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
      result = ViewEqualsViewSettings_Stacking(a1, a2);
      if ( (_DWORD)result )
      {
        if ( (unsigned int)ViewHasTransientSorting(a1)
          || (result = ViewEqualsViewSettings_SortColumns(a1, a2), (_DWORD)result) )
        {
          result = ViewEqualsViewSettings_VisibleColumns(a1, a2);
          if ( (_DWORD)result )
            return ViewEqualsViewSettings_FolderFlags(a1, a2);
        }
      }
    }
  }
  return result;
}
