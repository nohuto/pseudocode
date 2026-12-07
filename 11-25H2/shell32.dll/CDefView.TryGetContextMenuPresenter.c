/*
 * XREFs of ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callees:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 *__fastcall CDefView::TryGetContextMenuPresenter(__int64 a1, __int64 *a2)
{
  HRESULT Service; // eax
  volatile signed __int32 *v5; // rdi
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Service = IUnknown_QueryService(
              *(IUnknown **)(a1 + 640),
              &GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2,
              &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
              (void **)a2);
  if ( Service == -2147221164 || Service == -2147467259 || Service == -2147467263 || Service == -2147024770 )
  {
    v5 = *tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::ensure_data((volatile signed __int32 **)(a1 + 1576));
    pv = (LPVOID)v5;
    if ( v5 )
    {
      _InterlockedIncrement(v5 + 76);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v5 + 2));
    *((_BYTE *)v5 + 292) = 1;
    tip2::details::shared_data<1,0,0>::end_update((__int64)(v5 + 2));
    wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release((volatile signed __int32 *)pv);
    }
  }
  return a2;
}
