/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callees:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ
 *     ??4?$com_ptr_t@UIShellItem@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIShellItem@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NXZ
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeSearch_NoResultFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     SubmitScopeExpansionSignal
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r12
  char **v3; // rax
  __int64 *v4; // r15
  int v5; // esi
  char v6; // bl
  unsigned int v7; // esi
  __int64 v8; // rbx
  ITEMIDLIST *v9; // r15
  char IsEnabled; // al
  char v11; // al
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  char *v15; // [rsp+48h] [rbp-C0h] BYREF
  char *v16[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPITEMIDLIST v17; // [rsp+68h] [rbp-A0h] BYREF
  CWRLObjectWithGITSite *v18; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+78h] [rbp-90h] BYREF

  v2 = (struct IUnknown *)((char *)this + 200);
  TelemetryCorrelationVectorServiceProvider::Make(
    (volatile signed __int32 **)&v18,
    (IUnknown *)(((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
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
  v5 = CDefView::_CreateSearchOnAnyFolder(
         (__int64)this,
         *((IUnknown **)this + 102),
         &v16[1],
         (__int64)&PKEY_Null,
         *((_DWORD *)this + 308),
         &v17);
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v5 = CDefView::_AddTextFilterToLocation(this, v17, (IUnknown *)&pidl);
    if ( v5 >= 0 )
    {
      v6 = *((_BYTE *)this + 1216);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_HomeSearch_NoResultFix>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_HomeSearch_NoResultFix>::GetImpl'::`2'::impl,
        1u);
      v7 = v6 != 0 ? 0xFFF80000 : 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62052180>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62052180>::GetImpl'::`2'::impl) )
      {
        v8 = 0LL;
        v15 = 0LL;
        if ( *v4 && !*((_QWORD *)this + 81) )
        {
          wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::operator=((__int64 *)&v15, *v4);
          v8 = (__int64)v15;
        }
        v9 = pidl;
        v5 = CDefView::_BrowseToIDList((IUnknown **)this, pidl, v7 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( v5 >= 0 )
        {
          if ( v8 )
          {
            SubmitScopeExpansionSignal(v8);
          }
          TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)v16, v18, v2);
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
          LODWORD(v13) = 37;
          v16[1] = v16[0];
          if ( IsEnabled )
          {
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (int *)&v13,
              (__int64 *)&v16[1],
              (const ITEMIDLIST **)&pidl);
          }
          else
          {
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (int *)&v13,
              (IUnknown **)&v16[1],
              (const ITEMIDLIST **)&pidl);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      }
      else
      {
        v9 = pidl;
        v5 = CDefView::_BrowseToIDList((IUnknown **)this, pidl, v7 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( v5 >= 0 )
        {
          TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v15, v18, v2);
          v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
          LODWORD(v13) = 37;
          v16[1] = v15;
          if ( v11 )
          {
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (int *)&v13,
              (__int64 *)&v16[1],
              (const ITEMIDLIST **)&pidl);
          }
          else
          {
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              (int *)&v13,
              (IUnknown **)&v16[1],
              (const ITEMIDLIST **)&pidl);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
      }
      ILFree(v9);
    }
    ILFree(v17);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v19,
    v5);
  FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(v19);
  if ( v18 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v18);
  }
  return (unsigned int)v5;
}
