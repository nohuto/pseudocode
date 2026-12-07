/*
 * XREFs of ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z
 * Callers:
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_N2AEBUhstring@winrt@@PEAUIShellItemArray@@I4IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStatusBarModuleInner::StartGetPropertiesWorkItem(
        CStatusBarModuleInner *this,
        bool a2,
        bool a3,
        winrt::impl **a4)
{
  int v8; // eax
  unsigned int v9; // edi
  int PropertiesWorkItem; // eax
  __int64 v11; // rdx
  const struct _tagpropertykey *v13; // [rsp+48h] [rbp-11h]
  const struct _GUID *v14; // [rsp+50h] [rbp-9h]
  struct IUnknown *v15; // [rsp+60h] [rbp+7h] BYREF
  void *v16; // [rsp+68h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  v16 = 0LL;
  v8 = IUnknown_QueryServiceObject(
         *((struct IUnknown **)this + 27),
         &IID_IFrameManager,
         &OID_FrameTaskManager,
         &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
         &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    PropertiesWorkItem = CreateGetPropertiesWorkItem(
                           this,
                           *((struct IUnknown **)this + 27),
                           a2,
                           a3,
                           a4,
                           *((struct IShellItemArray **)this + 33),
                           *((_DWORD *)this + 68),
                           *((struct IShellItemArray **)this + 35),
                           *((_DWORD *)this + 72),
                           v13,
                           v14,
                           (void **)&v15);
    v9 = PropertiesWorkItem;
    if ( PropertiesWorkItem >= 0 )
    {
      PropertiesWorkItem = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v16 + 24LL))(
                             v16,
                             v15,
                             &TOID_StatusBarModuleGetPropertiesTask,
                             1LL);
      v9 = PropertiesWorkItem;
      if ( PropertiesWorkItem >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 37, v15);
        CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 0);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        v9 = 0;
        goto LABEL_9;
      }
      v11 = 1778LL;
    }
    else
    {
      v11 = 1777LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)PropertiesWorkItem);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1775LL,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)v8);
  }
LABEL_9:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v16);
  return v9;
}
