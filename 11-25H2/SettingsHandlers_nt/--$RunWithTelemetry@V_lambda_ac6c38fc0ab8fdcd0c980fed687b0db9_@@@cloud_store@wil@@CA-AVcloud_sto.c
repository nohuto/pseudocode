/*
 * XREFs of ??$RunWithTelemetry@V_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@cloud_store@wil@@CA?AVcloud_store_save_result@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@@Z @ 0x18026198C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_result@wil@@$$V@std@@EEAA?AVcloud_store_save_result@wil@@XZ @ 0x18026C960 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@Vcloud_store_save_re.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800ACA74 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B2A80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800B2E84 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z @ 0x18026695C (--0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ @ 0x1802676C0 (--1_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::RunWithTelemetry<_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_>(
        _QWORD *a1,
        const struct DiagnosticsInfo *a2,
        unsigned __int8 a3,
        __int64 a4)
{
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // rdx
  struct wil::details::IFunctorHost *v10; // r8
  _QWORD v12[3]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-130h] BYREF
  __int64 v14; // [rsp+40h] [rbp-128h]
  int v15; // [rsp+4Ch] [rbp-11Ch]
  _BYTE v16[240]; // [rsp+60h] [rbp-108h] BYREF

  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(v16, a4);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    0,
    v7);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    1u,
    a3,
    v8);
  a1[1] = 0LL;
  *a1 = 0LL;
  v12[0] = &wil::details::functor_wrapper_other<_lambda_7ca62504c9fb69810a5c1fe6fd510311_ &,wil::cloud_store_save_result>::`vftable';
  v12[1] = v16;
  v12[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v13, v9, a2);
  wil::details::RunFunctor((wil::details *)v12, (struct wil::details::IFunctor *)v13, v10);
  if ( v14 )
    *(_DWORD *)(v14 + 16) = v15;
  _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::~_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_((_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *)v16);
  return a1;
}
