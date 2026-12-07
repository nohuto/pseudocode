/*
 * XREFs of ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z
 * Callees:
 *     ??$BackgroundContextMenuOptionsInvokeTrackForSpotlight@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsDesktopSpotlightUDKEnabled
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::FireContextMenuTelemetryEvent(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IContextMenu *a4,
        struct IShellItemArray *a5)
{
  IUnknown *v9; // r8
  volatile signed __int32 *v10; // rdi
  char IsEnabled; // al
  __int64 v12; // rcx
  struct IUnknown *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  struct IUnknown *v19; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v20; // [rsp+38h] [rbp-C8h] BYREF
  void **v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v23[80]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v24; // [rsp+ECh] [rbp-14h]
  int v25; // [rsp+F4h] [rbp-Ch]
  __int16 v26; // [rsp+F8h] [rbp-8h]
  char v27; // [rsp+FAh] [rbp-6h]
  __int64 v28; // [rsp+100h] [rbp+0h]
  unsigned int v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h] BYREF
  int v31; // [rsp+118h] [rbp+18h]
  char v32[160]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3 - 30977 > 0x1FE )
  {
    *(_WORD *)v32 = 0;
    if ( a3 - 28672 <= 0xFFF )
    {
      SHMapCmdIDToVerb((const WCHAR *)a3, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, v32, 0x50u);
    }
  }
  else
  {
    ContextMenu_GetCommandStringVerb(a4, a3 - 30977, v32, 80);
  }
  v22 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v23[0] = 0;
  v21 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v28 = a2;
  v29 = a3;
  v30 = 0LL;
  v31 = -1;
  StringCchCopyW((char *)v23, 80LL, v32);
  v25 = *(_DWORD *)(a1 + 1956);
  LOBYTE(v26) = *(_BYTE *)(a1 + 1952);
  *(_DWORD *)(a1 + 1956) = 0;
  *(_BYTE *)(a1 + 1952) = 0;
  TelemetryCorrelationVectorServiceProvider::Make((volatile signed __int32 **)&v20, (IUnknown *)(a1 + 200));
  v9 = (IUnknown *)a4;
  v10 = (volatile signed __int32 *)v20;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    &v19,
    v20,
    v9,
    (struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
  v13 = v19;
  if ( IsEnabled )
  {
    if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v12) )
    {
      wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        v15,
        96,
        v13,
        a5,
        (struct FileExplorerTelemetryCommon::ActionDetails *)&v21);
    }
  }
  else if ( FileExplorerTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v16,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(
      v17,
      96,
      v13,
      a5,
      (FileExplorerTelemetryDesktop *)&v21);
  }
  if ( IsDesktopSpotlightUDKEnabled() )
  {
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v21);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v21);
    if ( v23[0] )
    {
      FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v21);
      v19 = (struct IUnknown *)v23;
      FileExplorerTelemetry::BackgroundContextMenuOptionsInvokeTrackForSpotlight<unsigned short const *>((__int64 *)&v19);
    }
  }
  if ( v13 )
  {
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
  }
  if ( v10 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v10);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
}
