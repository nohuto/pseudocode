/*
 * XREFs of ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x1800A0358
 * Callers:
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x18009CBA0 (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x18009E6D8 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z @ 0x18009F680 (-OnGetSortColumn@CDefView@@UEAAJW4GETSORTCOLUMN@@PEAUSORTCOLUMN@@@Z.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18009FE20 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180191E58 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?GetSortColumnCount@CDefView@@UEAAJPEAH@Z @ 0x1802E1AA0 (-GetSortColumnCount@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x1802E1B40 (-GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z.c)
 *     ?SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z @ 0x1802E94A0 (-SetSortColumns@CDefView@@UEAAJPEBUSORTCOLUMN@@H@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x1802ECA3C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 *     ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColumnArray@@@Z @ 0x1802ED738 (-_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AEAAJAEBU_tagpropertykey@@PEAPEAUISortColum.c)
 *     ?_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x1802EDBC8 (-_DoColumnClicked@CDefView@@AEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z @ 0x1802EE988 (-_GetCurrentSortColumnArray@CDefView@@AEAAXPEAUSORTCOLUMN@@IPEAI@Z.c)
 *     _CDefView::_InitFromPreviousView_::_1_::dtor$3 @ 0x1805E8CA1 (_CDefView--_InitFromPreviousView_--_1_--dtor$3.c)
 *     _CDefView::_IsGroupedAndSortedByItemDateSpecialCase_::_1_::dtor$0 @ 0x1805E8CC5 (_CDefView--_IsGroupedAndSortedByItemDateSpecialCase_--_1_--dtor$0.c)
 *     _CDefView::_DoColumnClicked_::_1_::dtor$1 @ 0x1805E8CD7 (_CDefView--_DoColumnClicked_--_1_--dtor$1.c)
 *     _CDefView::_OnCommand_::_1_::dtor$0 @ 0x1805EB32F (_CDefView--_OnCommand_--_1_--dtor$0.c)
 *     _CDefView::_CreateSortColumnArrayWithSecondaryColumn_::_1_::dtor$0 @ 0x1805EEFFB (_CDefView--_CreateSortColumnArrayWithSecondaryColumn_--_1_--dtor$0.c)
 *     _CDefView::_DoColumnClicked_::_1_::dtor$2 @ 0x1805EF00D (_CDefView--_DoColumnClicked_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CEnumExplorerCommandOverDPA@@UEAAKXZ @ 0x1800A03C0 (-Release@CEnumExplorerCommandOverDPA@@UEAAKXZ.c)
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x1800A0410 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ?Release@CDefView@@WBFI@EAAKXZ @ 0x1802E6FE0 (-Release@CDefView@@WBFI@EAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      CDefView::Release();
    }
    else
    {
      v2();
    }
  }
}
