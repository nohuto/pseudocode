/*
 * XREFs of ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ
 * Callers:
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 *     ?GetSortColumnCount@CDefView@@UEAAJPEAH@Z
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z
 *     ?SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z
 *     _CDefView::_CreateSortColumnArrayWithSecondaryColumn_::_1_::dtor$0
 *     _CDefView::_DoColumnClicked_::_1_::dtor$1
 *     _CDefView::_DoColumnClicked_::_1_::dtor$2
 *     _CDefView::_InitFromPreviousView_::_1_::dtor$3
 *     _CDefView::_IsGroupedAndSortedByItemDateSpecialCase_::_1_::dtor$0
 *     _CDefView::_OnCommand_::_1_::dtor$0
 * Callees:
 *     ?Release@CDefView@@WBFI@EAAKXZ
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ
 *     ?Release@CListViewHost@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(CEnumExplorerCommandOverDPA **a1)
{
  CEnumExplorerCommandOverDPA *v1; // rcx
  void (*v2)(void); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = *(void (**)(void))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v2 == (char *)CEnumExplorerCommandOverDPA::Release )
    {
      CEnumExplorerCommandOverDPA::Release(v1);
    }
    else if ( (char *)v2 == (char *)CListViewHost::Release )
    {
      CListViewHost::Release(v1);
    }
    else if ( (char *)v2 == (char *)CDefView::Release )
    {
      CDefView::Release((__int64)v1);
    }
    else
    {
      v2();
    }
  }
}
