/*
 * XREFs of ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1802EAAD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D7F40 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180158CA0 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z @ 0x18015EF18 (-_DelaySelectAndPositionItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@IHPEAUtagPOINT@@@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1801DB908 (-_AddToRecentDocs@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ @ 0x1801FF3C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62372070@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_ @ 0x1802B3B78 (_lambda_f60fd054c11727464d2fdf7de7268328_--_lambda_f60fd054c11727464d2fdf7de7268328_.c)
 *     wil::scope_exit__lambda_0ccc619fa98f46fc99911bd5ad020d80___ @ 0x1802D95AC (wil--scope_exit__lambda_0ccc619fa98f46fc99911bd5ad020d80___.c)
 *     wil::details::lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___::_lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___ @ 0x1802DA9C0 (wil--details--lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___--_lambda_call__lambda_0ccc.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802F3C34 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  v10 = (__int128 *)lambda_f60fd054c11727464d2fdf7de7268328_::_lambda_f60fd054c11727464d2fdf7de7268328_(
                      v18,
                      (__int64)&v20,
                      (__int64)&v21,
                      a1 - 344);
  wil::scope_exit__lambda_0ccc619fa98f46fc99911bd5ad020d80___((__int64)v17, v10);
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
  wil::details::lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___::_lambda_call__lambda_0ccc619fa98f46fc99911bd5ad020d80___((__int64)v17);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
  return (unsigned int)v13;
}
