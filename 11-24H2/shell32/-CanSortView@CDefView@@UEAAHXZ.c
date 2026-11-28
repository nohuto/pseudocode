/*
 * XREFs of ?CanSortView@CDefView@@UEAAHXZ @ 0x18009F8D0
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18009E760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009EF90 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009F810 (-GetState@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18009F908 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x1800A027C (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 */

__int64 __fastcall CDefView::CanSortView(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 416)) )
    return (unsigned int)CDefView::IsFolderViewCapabilitySupported(v1, 0LL) != 0;
  return v2;
}
