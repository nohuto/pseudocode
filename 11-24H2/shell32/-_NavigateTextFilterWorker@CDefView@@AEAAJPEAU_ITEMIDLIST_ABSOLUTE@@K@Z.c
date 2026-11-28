/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802EFDA0
 * Callers:
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1802E5060 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802EFC5C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x1800841F8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180084830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E49A8 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180122BB0 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x180214F8C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D5668 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_1802D5668.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802EB628 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x1802ECD94 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x18053CAC8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r15
  int v5; // ebx
  ITEMIDLIST *v6; // rdi
  int v7; // r14d
  volatile signed __int32 *v8; // rbx
  char IsEnabled; // al
  LPITEMIDLIST *p_pidl; // r8
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  const ITEMIDLIST *v15; // [rsp+38h] [rbp-18h] BYREF
  CWRLObjectWithGITSite *v16; // [rsp+40h] [rbp-10h] BYREF

  v3 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  v15 = a2;
  v5 = a3 | 0x280104;
  v6 = 0LL;
  pidl = 0LL;
  if ( this[153] )
  {
    v7 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v6 = pidl;
    if ( v7 < 0 )
      goto LABEL_18;
  }
  else if ( IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v5 |= 0x100000u;
  }
  if ( v6 )
    v3 = (const struct _ITEMIDLIST_ABSOLUTE *)v6;
  v7 = CDefView::_BrowseToIDList(this, v3, v5);
  if ( v7 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (__int64)&v16,
      (unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
    v8 = (volatile signed __int32 *)v16;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      &v12,
      v16,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
    p_pidl = &pidl;
    LODWORD(v16) = 37;
    if ( IsEnabled )
    {
      if ( !v6 )
        p_pidl = (LPITEMIDLIST *)&v15;
      v13 = v12;
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (unsigned int *)&v16,
        &v13,
        p_pidl);
    }
    else
    {
      if ( !v6 )
        p_pidl = (LPITEMIDLIST *)&v15;
      v13 = v12;
      FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (unsigned int *)&v16,
        &v13,
        p_pidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
  }
LABEL_18:
  ILFree(v6);
  return (unsigned int)v7;
}
