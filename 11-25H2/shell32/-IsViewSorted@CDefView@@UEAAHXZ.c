/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x1800148E0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800132D0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800144C0 (-GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x180014600 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x180014938 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x180015050 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::IsViewSorted(struct IViewSettings **this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)CDefView::_IsAutoArrange((CDefView *)(this - 52))
    || (unsigned int)CDefView::IsGroupView((CDefView *)this)
    || IViewSettings_GetViewMode(this[121]) == FVM_DETAILS )
  {
    return 1;
  }
  return v2;
}
