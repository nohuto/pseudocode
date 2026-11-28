/*
 * XREFs of ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020C65C
 * Callers:
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x1802E2B60 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180038800 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x1800E49FC (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E4A3C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801197E8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@PEAUIServiceProvider@@@Z @ 0x180122934 (-InsertIntoSiteObject@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@M.c)
 *     IsDesktopSpotlightUDKEnabled @ 0x18020C8A4 (IsDesktopSpotlightUDKEnabled.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@2@H@Z @ 0x18020C9C0 (-ActionSourceWithShellItemArrayAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QE.c)
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z @ 0x18020CAA4 (-IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020CAE4 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180211CD4 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x180214F8C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802160E8 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$BackgroundContextMenuOptionsInvokeTrackForSpotlight@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x1802D572C (--$BackgroundContextMenuOptionsInvokeTrackForSpotlight@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::FireContextMenuTelemetryEvent(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct IContextMenu *a4,
        __int64 a5)
{
  IUnknown *v9; // r8
  volatile signed __int32 *v10; // rdi
  char IsEnabled; // al
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  struct IUnknown *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct IUnknown *v20; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v21; // [rsp+38h] [rbp-C8h] BYREF
  void **v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+48h] [rbp-B8h]
  unsigned __int16 v24[80]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v25; // [rsp+ECh] [rbp-14h]
  int v26; // [rsp+F4h] [rbp-Ch]
  __int16 v27; // [rsp+F8h] [rbp-8h]
  char v28; // [rsp+FAh] [rbp-6h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  unsigned int v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h] BYREF
  int v32; // [rsp+118h] [rbp+18h]
  char v33[160]; // [rsp+120h] [rbp+20h] BYREF

  if ( a3 - 30977 > 0x1FE )
  {
    *(_WORD *)v33 = 0;
    if ( a3 - 28672 <= 0xFFF )
      SHMapCmdIDToVerb((const WCHAR *)a3, 4, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, v33, 0x50u);
  }
  else
  {
    ContextMenu_GetCommandStringVerb(a4, a3 - 30977, v33, 80);
  }
  v23 = 0;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v24[0] = 0;
  v22 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
  v29 = a2;
  v30 = a3;
  v31 = 0LL;
  v32 = -1;
  StringCchCopyW((char *)v24, 80LL, v33);
  v26 = *(_DWORD *)(a1 + 1956);
  LOBYTE(v27) = *(_BYTE *)(a1 + 1952);
  *(_DWORD *)(a1 + 1956) = 0;
  *(_BYTE *)(a1 + 1952) = 0;
  TelemetryCorrelationVectorServiceProvider::Make((__int64)&v21, a1 + 200);
  v9 = (IUnknown *)a4;
  v10 = (volatile signed __int32 *)v21;
  TelemetryCorrelationVectorServiceProvider::InsertIntoSiteObject(
    &v20,
    v21,
    v9,
    (struct IUnknown *)((a1 + 200) & -(__int64)(a1 != 0)));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
  v14 = v20;
  if ( IsEnabled )
  {
    if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v13, v12) )
    {
      wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
        v15,
        _lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithShellItemArrayAndDetails_(
        v16,
        96LL,
        v14,
        a5,
        &v22);
    }
  }
  else if ( FileExplorerTelemetry::IsEnabled(v13) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v17,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::ActionSourceWithShellItemArrayAndDetails_(v18, 96LL, v14, a5, &v22);
  }
  if ( (unsigned __int8)IsDesktopSpotlightUDKEnabled() )
  {
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v22);
    FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v22);
    if ( v24[0] )
    {
      FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry((FileExplorerTelemetryCommon::ActionDetails *)&v22);
      v20 = (struct IUnknown *)v24;
      FileExplorerTelemetry::BackgroundContextMenuOptionsInvokeTrackForSpotlight<unsigned short const *>(&v20);
    }
  }
  if ( v14 )
    ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
  if ( v10 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v10);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
}
