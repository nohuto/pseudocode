/*
 * XREFs of ?IsViewSorted@CDefView@@UEAAHXZ @ 0x18009FD70
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009F950 (-GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18009FA90 (-_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z.c)
 * Callees:
 *     ?_IsAutoArrange@CDefView@@AEAAHXZ @ 0x18009FDC8 (-_IsAutoArrange@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800A04B0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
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
