/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F7EAC
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801DEC64 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1802F6838 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x180029218 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x180029580 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800298F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3040 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18011C760 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ??4?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIShellItem@@@Z @ 0x1801C21A0 (--4-$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIShellItem@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x1802139B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D7164 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_1802D7164.c)
 *     ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x1802D8268 (--$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExp.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1802DAE10 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F0AC4 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     SubmitScopeExpansionSignal @ 0x1802F1268 (SubmitScopeExpansionSignal.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802F24C8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802F3C34 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F447C (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NXZ @ 0x1802F9664 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r12
  char **v3; // rax
  __int64 *v4; // r15
  int SearchOnAnyFolder; // r14d
  unsigned int v6; // r14d
  __int64 v7; // rbx
  ITEMIDLIST *v8; // r15
  char IsEnabled; // al
  char v10; // al
  __int64 v12; // [rsp+28h] [rbp-E0h]
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  char *v15; // [rsp+48h] [rbp-C0h] BYREF
  char *v16[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPITEMIDLIST v17; // [rsp+68h] [rbp-A0h] BYREF
  CWRLObjectWithGITSite *v18; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+78h] [rbp-90h] BYREF

  v2 = (struct IUnknown *)((char *)this + 200);
  TelemetryCorrelationVectorServiceProvider::Make((__int64)&v18);
  v3 = TelemetryCorrelationVectorServiceProvider::Increment(v16, (__int64 *)&v18);
  v4 = (__int64 *)((char *)this + 816);
  FileExplorerTelemetry::DefViewSearchNavigate::StartWithCorrelationVector<IUnknown * &,IShellItem * &>(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v19,
    *v3,
    (struct IUnknown **)this + 18,
    (struct IUnknown **)this + 102);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v16);
  v17 = 0LL;
  *(_OWORD *)&v16[1] = *(_OWORD *)((char *)this + 504);
  LODWORD(v12) = *((_DWORD *)this + 308);
  SearchOnAnyFolder = CDefView::_CreateSearchOnAnyFolder(
                        (__int64)this,
                        *((IUnknown **)this + 102),
                        &v16[1],
                        (__int64)&PKEY_Null,
                        v12,
                        (struct _ITEMIDLIST_ABSOLUTE **)&v17);
  if ( SearchOnAnyFolder >= 0 )
  {
    pidl = 0LL;
    SearchOnAnyFolder = CDefView::_AddTextFilterToLocation(this, v17, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( SearchOnAnyFolder >= 0 )
    {
      v6 = *((_BYTE *)this + 1216) != 0 ? 0xFFF80000 : 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62052180>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62052180>::GetImpl'::`2'::impl) )
      {
        v7 = 0LL;
        v15 = 0LL;
        if ( *v4 && !*((_QWORD *)this + 81) )
        {
          wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator=((__int64 *)&v15, *v4);
          v7 = (__int64)v15;
        }
        v8 = pidl;
        SearchOnAnyFolder = CDefView::_BrowseToIDList(
                              (IUnknown **)this,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                              v6 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( SearchOnAnyFolder >= 0 )
        {
          if ( v7 )
            SubmitScopeExpansionSignal(v7);
          TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)v16, v18, v2);
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
          LODWORD(v13) = 37;
          v16[1] = v16[0];
          if ( IsEnabled )
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (unsigned int *)&v13,
              &v16[1],
              &pidl);
          else
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (unsigned int *)&v13,
              &v16[1],
              &pidl);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
      else
      {
        v8 = pidl;
        SearchOnAnyFolder = CDefView::_BrowseToIDList(
                              (IUnknown **)this,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                              v6 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( SearchOnAnyFolder >= 0 )
        {
          TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v15, v18, v2);
          v10 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
          LODWORD(v13) = 37;
          v16[1] = v15;
          if ( v10 )
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (unsigned int *)&v13,
              &v16[1],
              &pidl);
          else
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (unsigned int *)&v13,
              &v16[1],
              &pidl);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
      ILFree(v8);
    }
    ILFree(v17);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v19,
    SearchOnAnyFolder);
  FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(v19);
  if ( v18 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v18);
  return (unsigned int)SearchOnAnyFolder;
}
