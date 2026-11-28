/*
 * XREFs of ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x1802169B0
 * Callers:
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180033A80 (-OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18014FB08 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ?OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1801DCF30 (-OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x1801F30E0 (-OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180374DE0 (-OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ.c)
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x180376580 (-s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800684EC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180092EF8 (-_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEA.c)
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x180095C54 (-_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180216B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180216B0C.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x180375860 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::FetchProperties(
        CStatusBarModuleInner *this,
        bool a2,
        bool a3,
        const struct winrt::hstring *a4)
{
  CStatusBarModuleInner *v8; // rcx
  CStatusBarModuleInner *v9; // rcx
  int PropertiesWorkItem; // eax
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( DirectUI::Element::GetVisible(this) )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 27),
           &IID_IFolderView,
           &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
           &ppvOut) >= 0 )
    {
      v13 = 0LL;
      v11 = 0;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(
                  v8,
                  (struct IFolderView *)ppvOut,
                  (struct IShellItemArray **)&v13,
                  &v11) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 33, v13);
        *((_DWORD *)this + 68) = v11;
        ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 35);
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v9,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 35,
          (unsigned int *)this + 72);
        PropertiesWorkItem = CStatusBarModuleInner::StartGetPropertiesWorkItem(this, a2, a3, a4);
        if ( PropertiesWorkItem < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x65B,
            (int)"shell\\shell32\\statusbarmodule.cpp",
            (const char *)(unsigned int)PropertiesWorkItem);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
