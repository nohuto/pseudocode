/*
 * XREFs of ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 * Callers:
 *     ?_DoColumnClicked@CListViewHost@@AEAAXI@Z
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?_DoColumnsMenu@CListViewHost@@AEAAXPEBUtagPOINT@@@Z
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z
 *     ?OnButtonClicked@CListViewHost@@UEAAJH_JPEAH@Z
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 *     ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z
 *     ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CListViewHost::_GetHost(CListViewHost *this, struct IListControlHost **a2)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax

  *a2 = 0LL;
  v2 = (CDefView *)*((_QWORD *)this + 19);
  if ( !v2 )
  {
    return -2147467259;
  }
  v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
  if ( v3 == CDefView::QueryInterface )
  {
    return CDefView::QueryInterface(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)a2);
  }
  else
  {
    return v3(v2, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, (void **)a2);
  }
}
