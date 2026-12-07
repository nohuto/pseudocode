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
  __int64 v4; // r9
  __int64 v5; // r9
  struct wil::details::IFunctorHost *v6; // r8
  const wchar_t *v7; // [rsp+20h] [rbp-39h] BYREF
  CreativeFramework::Actions::PinnedWebsiteManager *v8; // [rsp+28h] [rbp-31h] BYREF
  const wchar_t *v9; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-11h] BYREF
  struct DiagnosticsInfo v12; // [rsp+60h] [rbp+7h] BYREF
  const char *v13; // [rsp+68h] [rbp+Fh]
  const char *v14; // [rsp+70h] [rbp+17h]
  __int16 v15; // [rsp+78h] [rbp+1Fh]
  _BYTE v16[8]; // [rsp+80h] [rbp+27h] BYREF
  __int64 v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+94h] [rbp+3Bh]
  struct DiagnosticsInfo retaddr; // [rsp+B8h] [rbp+5Fh]

  v8 = this;
  v7 = a2;
  v9 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinWebsiteActionV2>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PinWebsiteActionV2>::GetImpl'::`2'::impl,
    1u,
    3u,
    (__int64)a4);
  v11[0] = &v7;
  v11[1] = &v8;
  v11[2] = &v9;
  v12 = retaddr;
  v13 = "shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\pinnedwebsitemanager.cpp";
  v14 = "Pin";
  v15 = 114;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinWebsiteActionV2>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PinWebsiteActionV2>::GetImpl'::`2'::impl,
    1u,
    0,
    v4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PinWebsiteActionV2>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PinWebsiteActionV2>::GetImpl'::`2'::impl,
    1u,
    1u,
    v5);
  v10[0] = off_1800C9AB8;
  v10[1] = v11;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v16, 16419964, &v12);
  wil::details::RunFunctor((wil::details *)v10, (struct wil::details::IFunctor *)v16, v6);
  if ( v17 )
  {
    *(_DWORD *)(v17 + 16) = v18;
  }
}
