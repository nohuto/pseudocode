/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall TabletModePositioner::RuntimeClassInitialize(IUnknown *punkSite)
{
  const char *v2; // r9
  IUnknown **v3; // rsi
  const struct _GUID *v4; // rcx
  int Instance; // ebx
  __int64 v6; // rdx
  const struct _GUID *v7; // rcx
  int v9[4]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v10; // [rsp+30h] [rbp-68h]
  GUID v11; // [rsp+40h] [rbp-58h]
  __int128 v12; // [rsp+50h] [rbp-48h]
  GUID v13; // [rsp+60h] [rbp-38h]
  IUnknown *v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      332LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v2);
  }
  v3 = (IUnknown **)&punkSite[32];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[32]);
  Instance = AppLayoutCache_CreateInstance(v4, (void **)&punkSite[32].lpVtbl);
  if ( Instance < 0 )
  {
    v6 = 334LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  Instance = IUnknown_SetSite(*v3, punkSite);
  if ( Instance < 0 )
  {
    v6 = 335LL;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite[38]);
  Instance = ScreenManager_CreateInstance(v7, (void **)&punkSite[38].lpVtbl);
  if ( Instance < 0 )
  {
    v6 = 336LL;
    goto LABEL_11;
  }
  v14 = *v3;
  v11 = GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2;
  v15 = 0LL;
  *(GUID *)v9 = GUID_975d55f5_ce62_42c0_868a_eda817f3871e;
  v13 = GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0;
  v10 = 0LL;
  v12 = 0LL;
  Instance = CImmersiveShellComponent::RegisterServiceInformation(
               (CImmersiveShellComponent *)&punkSite[3],
               (__int64)v9,
               3uLL);
  if ( Instance < 0 )
  {
    v6 = 344LL;
    goto LABEL_11;
  }
  return (unsigned int)Instance;
}
