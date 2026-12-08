/*
 * XREFs of ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?OnItemClick@CProperTreeHost@@UEAAJPEAUIShellItem@@KK@Z
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z
 * Callees:
 *     ??$GetInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAJ@Z
 *     ??$StartWithCorrelationVector@$$V@ProperTreeHostNavigate@FileExplorerTelemetry@@SA?AV01@PEBD@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SqmDirectParentMoveOperation@CProperTreeHost@@AEAAXPEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItem_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholderFromFindData@@YA_NPEAUIShellItem@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@AEBU_GUID@@@Z
 *     ?NavigateToAsync@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z
 *     ?SHInvokeCommandOnItem@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@IPEBD@Z
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetTargetFolderItem
 *     ShouldNavPaneContextMenuShowAllFoldersOption
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 *     ShouldNavPaneContextMenuShowLibrariesOption
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CProperTreeHost::_NavigateTo(CProperTreeHost *this, IUnknown *punk, int a3)
{
  char **v7; // rax
  char v8; // r15
  int updated; // eax
  int v10; // eax
  struct IUnknown *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // esi
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _BOOL8 v22; // rbx
  _BOOL8 v23; // r14
  _BOOL8 v24; // r15
  char v25; // r12
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  struct IShellItem v29; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwAttrb[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+60h] [rbp-A0h]
  LONG v33; // [rsp+70h] [rbp-90h] BYREF
  struct IShellItem *v34; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  LPITEMIDLIST ppidl; // [rsp+88h] [rbp-78h] BYREF
  CWRLObjectWithGITSite *v37; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v39[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    return CProperTreeHost::NavigateToAsync((struct IUnknown **)this, punk, a3);
  }
  TelemetryCorrelationVectorServiceProvider::Make((volatile signed __int32 **)&v37, *((IUnknown **)this + 56));
  v7 = TelemetryCorrelationVectorServiceProvider::Increment((char **)&v29, (__int64 *)&v37);
  FileExplorerTelemetry::ProperTreeHostNavigate::StartWithCorrelationVector<>(
    (FileExplorerTelemetry::ProperTreeHostNavigate *)v39,
    *v7);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v29.lpVtbl);
  v29.lpVtbl = (struct IShellItemVtbl *)punk;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v29);
  v8 = 0;
  v38 = 0LL;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v38, punk, 8u) >= 0 )
  {
    updated = CProperTreeHost::UpdateShellItemAppContext((struct IShellItem *)punk);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1706LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)updated);
    }
    v33 = 0;
    v31 = PKEY_Volume_BitLockerProtection;
    v32 = 1717;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetInt32<_tagpropertykey>(&v38, &v31, &v33) >= 0 && v33 == 6 )
    {
      v8 = 1;
    }
  }
  TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)dwAttrb, v37, *((struct IUnknown **)this + 56));
  v33 = 0;
  v10 = ((__int64 (__fastcall *)(IUnknown *, __int64, LONG *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v33);
  v11 = *(struct IUnknown **)dwAttrb;
  if ( v10 >= 0
    && (v33 & 0x20010000) != 0
    && !v8
    && !IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)punk) )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    v14 = SHGetTargetFolderItem(punk, v12, v13, (void **)&v34);
    if ( v14 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v14 = IUnknown_QueryService(
              *((IUnknown **)this + 56),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
              &ppvOut);
      if ( v14 >= 0 )
      {
        v15 = 1024LL;
        if ( (a3 & 3) != 2 )
        {
          v15 = 524289LL;
        }
        v14 = (*(__int64 (__fastcall **)(void *, struct IShellItem *, __int64))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                v34,
                v15);
        if ( v14 >= 0 )
        {
          CProperTreeHost::_SqmDirectParentMoveOperation(this, v34);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_26:
    if ( v14 >= 0 && *((_QWORD *)this + 56) )
    {
      SendPerfSQMNavPaneAction(this, 2);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
      {
        if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v17) )
        {
          wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
            v18,
            (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
          FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItem_(
            v19,
            49,
            v11,
            (struct IShellItem *)punk);
        }
      }
      else if ( FileExplorerTelemetry::IsEnabled(v17) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v20,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        FileExplorerTelemetry::ActionSourceWithShellItem_(v21, 49, v11, (struct IShellItem *)punk);
      }
    }
    goto LABEL_34;
  }
  if ( IShellItem_IsPartialCloudFilePlaceholderFromFindData((struct IShellItem *)punk) )
  {
    if ( IsFolderNotStreamItem((struct IShellItem *)punk) )
    {
      CloudFilesTelemetry::OnDemandFolder_NavPaneNavigation(v16);
    }
    else
    {
      CloudFilesTelemetry::OnDemandZip_NavPaneNavigation(v16);
    }
  }
  v14 = SHInvokeCommandOnItem(*((const WCHAR **)this + 50), (DWORD)v11, (struct IShellItem *)punk);
  if ( !v8 )
  {
    goto LABEL_26;
  }
  v14 = -2147024788;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)dwAttrb);
  ppidl = 0LL;
  if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v22 = (unsigned int)ShouldNavPaneContextMenuShowAllFoldersOption() != 0;
    v23 = (unsigned int)ShouldNavPaneContextMenuShowLibrariesOption() != 0;
    v24 = (unsigned int)ShouldNavPaneContextMenuShowExpandToCurrentFolderOption() != 0;
    v25 = (unsigned int)IsDelegateRegId((__int64)ppidl) != 0;
    if ( FileExplorerTelemetry::IsEnabled(v26) )
    {
      wil::details::static_lazy<FileExplorerTelemetry>::get(
        v27,
        (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
      FileExplorerTelemetry::NavPaneResult_(v28, 0, v22, v23, v24, v25, v14, (struct _ITEMIDLIST_RELATIVE *)ppidl);
    }
  }
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v39,
    v14);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  FileExplorerTelemetry::ProperTreeHostNavigate::~ProperTreeHostNavigate(v39);
  if ( v37 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v37);
  }
  return (unsigned int)v14;
}
