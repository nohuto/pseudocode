/*
 * XREFs of ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::FetchProperties(CStatusBarModuleInner *this, bool a2, bool a3, winrt::impl **a4)
{
  CStatusBarModuleInner *v8; // rcx
  CStatusBarModuleInner *v9; // rcx
  int PropertiesWorkItem; // eax
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 42) )
  {
    DeleteHandle();
    *((_QWORD *)this + 42) = 0LL;
  }
  if ( (unsigned __int8)DirectUI::Element::GetVisible((__int64)this) )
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
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1627LL,
            (__int64)"shell\\shell32\\statusbarmodule.cpp",
            (const char *)(unsigned int)PropertiesWorkItem);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
