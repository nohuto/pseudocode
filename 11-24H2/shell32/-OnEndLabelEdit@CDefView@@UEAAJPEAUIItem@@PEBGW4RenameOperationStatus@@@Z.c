/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802E4C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073370 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18015F510 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x180165EE8 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801E08F8 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x180200574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     wil::scope_exit__lambda_a314daf5d54300fe05854b7f8520412a___ @ 0x1802D715C (wil--scope_exit__lambda_a314daf5d54300fe05854b7f8520412a___.c)
 *     _lambda_5ad991a1a9ed51fdc43983d748e813fc_::_lambda_5ad991a1a9ed51fdc43983d748e813fc_ @ 0x1802D7760 (_lambda_5ad991a1a9ed51fdc43983d748e813fc_--_lambda_5ad991a1a9ed51fdc43983d748e813fc_.c)
 *     wil::details::lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___::_lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___ @ 0x1802D7E50 (wil--details--lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___--_lambda_call__lambda_a314.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802ECD94 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDefView::OnEndLabelEdit(__int64 a1, struct IItem *a2, const unsigned __int16 *a3, int a4)
{
  int v8; // r14d
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int128 *v10; // rax
  __int64 v11; // r9
  unsigned int v12; // eax
  int v13; // esi
  char IsEnabled; // al
  CDefView *v15; // rcx
  _BYTE v17[32]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-29h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-11h] BYREF
  int v20; // [rsp+70h] [rbp-9h] BYREF
  __int64 v21; // [rsp+78h] [rbp-1h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+80h] [rbp+7h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+Fh] BYREF

  v8 = 0;
  v21 = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 968);
  if ( v9 )
  {
    v20 = (**v9)(v9, &GUID_73bf2165_b51d_44a2_b3d0_56b2ade5d2c7, &v21);
    if ( v20 >= 0 && v21 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 24LL))(v21, 1LL);
  }
  else
  {
    v20 = -2147467259;
  }
  v10 = (__int128 *)lambda_5ad991a1a9ed51fdc43983d748e813fc_::_lambda_5ad991a1a9ed51fdc43983d748e813fc_(
                      v18,
                      (__int64)&v20,
                      (__int64)&v21,
                      a1 - 344);
  wil::scope_exit__lambda_a314daf5d54300fe05854b7f8520412a___((__int64)v17, v10);
  v12 = *(_DWORD *)(a1 + 544) & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 544) = v12;
  v13 = 0;
  pidl = 0LL;
  if ( a3 && *a3 )
  {
    ppvOut = 0LL;
    if ( (v12 & 0x100000) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *(IUnknown **)(a1 + 296),
             (const GUID *const)&SID_SNavigateOnNew,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
        v8 = 1;
    }
    v13 = CDefView::_ExecuteRename((IUnknown **)(a1 - 344), a2, a3, v11, (struct _ITEMID_CHILD **)&pidl);
    if ( v13 >= 0 && pidl )
    {
      if ( v8 )
      {
        v22 = 0LL;
        if ( (int)SHILCombine(*(const ITEMIDLIST **)(a1 + 464), pidl, &v22) >= 0 )
          CDefView::_BrowseToIDList((CDefView *)(a1 - 344), v22, 0);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
      }
      else
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62372070>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62372070>::GetImpl'::`2'::impl);
        v15 = (CDefView *)(a1 - 344);
        if ( IsEnabled )
        {
          CDefView::_DelaySelectAndPositionItem(v15, pidl, 25, 0, 0LL);
          *(_BYTE *)(a1 + 1158) = 1;
        }
        else
        {
          CDefView::_DelaySelectAndPositionItem(v15, pidl, 25, 1, 0LL);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  SafeRelease<IViewSettings>((__int64 *)(a1 + 328));
  if ( v13 >= 0 && !a4 )
    CDefView::_AddToRecentDocs((CDefView *)(a1 - 344), pidl);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pidl);
  wil::details::lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___::_lambda_call__lambda_a314daf5d54300fe05854b7f8520412a___((__int64)v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return (unsigned int)v13;
}
