/*
 * XREFs of ?CreateYourPhoneTaskbarIconIfNeeded@Pinning@Mobility@@YAXKKK@Z
 * Callers:
 *     ?CreateYourPhoneTaskbarIconIfNeeded@MobilityExperienceSettings@ContentManagement@@UEAAJKKK@Z
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_YourPhoneTaskbarIcon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall Mobility::Pinning::CreateYourPhoneTaskbarIconIfNeeded(
        Mobility::Pinning *this,
        int a2,
        int a3,
        __int64 a4)
{
  struct wil::details::IFunctorHost *v4; // r8
  const char *v5; // r9
  _DWORD v6[4]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-68h] BYREF
  DiagnosticsInfo v8; // [rsp+40h] [rbp-58h] BYREF
  const char *v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  __int16 v11; // [rsp+58h] [rbp-40h]
  _BYTE v12[8]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+74h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6[0] = (_DWORD)this;
  v6[1] = a2;
  v6[2] = a3;
  v8 = (DiagnosticsInfo)retaddr;
  v9 = "onecoreuap\\internal\\shell\\inc\\MobilityPinning.h";
  v10 = 0LL;
  v11 = 131;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_YourPhoneTaskbarIcon>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    v7[0] = &wil::details::functor_wrapper_void<_lambda_3a3b929e5d63e7f37c8f1fb2c9733fad_ &>::`vftable';
    v7[1] = v6;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 16257538, &v8);
    wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v12, v4);
    if ( v13 )
    {
      *(_DWORD *)(v13 + 16) = v14;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBE,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\MobilityPinning.h",
      v5);
  }
}
