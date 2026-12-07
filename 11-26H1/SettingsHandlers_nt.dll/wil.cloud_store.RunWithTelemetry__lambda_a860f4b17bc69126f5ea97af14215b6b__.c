/*
 * XREFs of ??$RunWithTelemetry@V_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_a860f4b17bc69126f5ea97af14215b6b_@@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@XZ
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_a860f4b17bc69126f5ea97af14215b6b_>(
        _OWORD *a1,
        const struct DiagnosticsInfo *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v12[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+5Ch] [rbp-A4h]
  _BYTE v15[176]; // [rsp+70h] [rbp-90h] BYREF

  v11[3] = a1;
  _lambda_1bf4ec55615eb00078a49fcf0f0d4421_::_lambda_1bf4ec55615eb00078a49fcf0f0d4421_((__int64)v15, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v7,
    a3);
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((__int64)a1);
  v11[0] = &wil::details::functor_wrapper_other<_lambda_2a612656ae7d72389a5d6b12efbb124f_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, v8, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 16) = v14;
  }
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v15);
  return a1;
}
