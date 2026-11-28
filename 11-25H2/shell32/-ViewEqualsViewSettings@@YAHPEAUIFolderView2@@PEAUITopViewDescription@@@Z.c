/*
 * XREFs of ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319564
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18031A0E8 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     SaveTopViewSettings @ 0x18031A6A0 (SaveTopViewSettings.c)
 * Callees:
 *     ?ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803195F0 (-ViewEqualsViewSettings_FolderFlags@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319688 (-ViewEqualsViewSettings_Grouping@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031978C (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319948 (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319A00 (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319ACC (-ViewEqualsViewSettings_VisibleColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z @ 0x180319DD4 (-ViewHasTransientGrouping@@YAHPEAUIFolderView2@@@Z.c)
 *     ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x180319DEC (-ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z.c)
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
