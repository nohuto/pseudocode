/*
 * XREFs of ?PinWebsite@PinnedWebsiteManager@Actions@CreativeFramework@@YAXPEB_W00@Z
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_62158d46a05af21ae3d227fe228597be_@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PinWebsiteActionV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=10
void __fastcall CreativeFramework::Actions::PinnedWebsiteManager::PinWebsite(
        CreativeFramework::Actions::PinnedWebsiteManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  struct wil::details::IFunctorHost *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-39h] BYREF
  __int64 v6; // [rsp+28h] [rbp-31h] BYREF
  __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-11h] BYREF
  struct DiagnosticsInfo v10; // [rsp+60h] [rbp+7h] BYREF
  const char *v11; // [rsp+68h] [rbp+Fh]
  const char *v12; // [rsp+70h] [rbp+17h]
  __int16 v13; // [rsp+78h] [rbp+1Fh]
  _BYTE v14[8]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  int v16; // [rsp+94h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+B8h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinWebsiteActionV2>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PinWebsiteActionV2>::GetImpl'::`2'::impl,
    1u,
    3u,
    a4,
    a2,
    this,
    a3);
  v9[0] = &v5;
  v9[1] = &v6;
  v9[2] = &v7;
  v10 = retaddr;
  v11 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp";
  v12 = "Pin";
  v13 = 114;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinWebsiteActionV2>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PinWebsiteActionV2>::GetImpl'::`2'::impl,
    1u,
    1u);
  v8[0] = off_1800CB998;
  v8[1] = v9;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, 16419964, &v10);
  wil::details::RunFunctor((wil::details *)v8, (struct wil::details::IFunctor *)v14, v4);
  if ( v15 )
  {
    *(_DWORD *)(v15 + 16) = v16;
  }
}
