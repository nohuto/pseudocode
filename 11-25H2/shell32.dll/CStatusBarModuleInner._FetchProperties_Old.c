/*
 * XREFs of ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 * Callers:
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?OnContentsChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnFolderChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CStatusBarModuleInner@@UEAAJXZ
 *     ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::_FetchProperties_Old(CStatusBarModuleInner *this, bool a2)
{
  CStatusBarModuleInner *v4; // rcx
  CStatusBarModuleInner *v5; // rcx
  unsigned int v6; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  struct IUnknown *v8; // [rsp+30h] [rbp-10h] BYREF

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
      v8 = 0LL;
      v6 = 0;
      if ( (int)CStatusBarModuleInner::_GetShellItemArrayView(
                  v4,
                  (struct IFolderView *)ppvOut,
                  (struct IShellItemArray **)&v8,
                  &v6) >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 33, v8);
        *((_DWORD *)this + 68) = v6;
        ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 35);
        CStatusBarModuleInner::_GetShellItemArraySelected(
          v5,
          (struct IFolderView *)ppvOut,
          (struct IShellItemArray **)this + 35,
          (unsigned int *)this + 72);
        CStatusBarModuleInner::_StartGetPropertiesWorkItem_Old(this, a2);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
  }
}
