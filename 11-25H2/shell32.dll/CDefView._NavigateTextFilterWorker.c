/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const ITEMIDLIST *v3; // r15
  int v5; // ebx
  ITEMIDLIST *v6; // rdi
  int v7; // r14d
  volatile signed __int32 *v8; // rbx
  char IsEnabled; // al
  const ITEMIDLIST **p_pidl; // r8
  struct IUnknown *v12; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v13; // [rsp+28h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  const ITEMIDLIST *v15; // [rsp+38h] [rbp-18h] BYREF
  CWRLObjectWithGITSite *v16; // [rsp+40h] [rbp-10h] BYREF

  v3 = a2;
  v15 = a2;
  v5 = a3 | 0x280104;
  v6 = 0LL;
  pidl = 0LL;
  if ( this[153] )
  {
    v7 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (IUnknown *)&pidl);
    v6 = pidl;
    if ( v7 < 0 )
    {
      goto LABEL_18;
    }
  }
  else if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v5 |= 0x100000u;
  }
  if ( v6 )
  {
    v3 = v6;
  }
  v7 = CDefView::_BrowseToIDList(this, v3, v5);
  if ( v7 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (volatile signed __int32 **)&v16,
      (IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    v8 = (volatile signed __int32 *)v16;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v12,
      v16,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
    p_pidl = (const ITEMIDLIST **)&pidl;
    LODWORD(v16) = 37;
    if ( IsEnabled )
    {
      if ( !v6 )
      {
        p_pidl = &v15;
      }
      v13 = v12;
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (int *)&v16,
        &v13,
        p_pidl);
    }
    else
    {
      if ( !v6 )
      {
        p_pidl = &v15;
      }
      v13 = v12;
      FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (int *)&v16,
        &v13,
        p_pidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v8);
    }
  }
LABEL_18:
  ILFree(v6);
  return (unsigned int)v7;
}
