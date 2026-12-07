/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ
 * Callers:
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)CDefView::_IsAutoArrange((CDefView *)(this - 52))
    || (unsigned int)CDefView::IsGroupView((CDefView *)this)
    || (unsigned int)IViewSettings_GetViewMode(this[121]) == 4 )
  {
    return 1;
  }
  return v2;
}
