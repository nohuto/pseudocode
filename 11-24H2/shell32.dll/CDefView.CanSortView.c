/*
 * XREFs of ?CanSortView@CDefView@@UEAAHXZ
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 *     ?GetState@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_IsViewStacked@CDefView@@AEAAHXZ
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z
 */

__int64 __fastcall CDefView::CanSortView(CDefView *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)CDefView::_IsViewStacked((CDefView *)((char *)this - 416)) )
  {
    return (unsigned int)CDefView::IsFolderViewCapabilitySupported(v1, 0) != 0;
  }
  return v2;
}
