/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x18000D170 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180051D90 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z @ 0x180475760 (-OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180475970 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180475AC0 (-OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18047708C (-SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z @ 0x180478140 (-_DoColumnClicked@CListViewHost@@AEAAXI@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x180478204 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z @ 0x180478618 (-_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x180478DB4 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804790EC (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180479378 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18047944C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax

  *a2 = 0LL;
  v2 = (CDefView *)*((_QWORD *)this + 19);
  if ( !v2 )
    return -2147467259;
  v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
  if ( v3 == CDefView::QueryInterface )
    return CDefView::QueryInterface(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)a2);
  else
    return v3(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)a2);
}
