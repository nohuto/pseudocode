/*
 * XREFs of ??R_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@QEBA@XZ
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ
 * Callees:
 *     ??$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@Utag_return_other@01@@Z
 *     ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_e0fd177ccb7d24a079d2a555b7ad3de5_::operator()(__int64 a1, __int64 a2)
{
  unsigned __int8 v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rdx
  _BYTE v8[176]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = *(_BYTE *)(a1 + 32);
  _lambda_1bf4ec55615eb00078a49fcf0f0d4421_::_lambda_1bf4ec55615eb00078a49fcf0f0d4421_((__int64)v8, a1 + 40);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v5,
    v4);
  wil::details::RunFeatureDispatch<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &>(
    a2,
    v6,
    (const struct DiagnosticsInfo *)a1,
    (__int64)v8);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v8);
  return a2;
}
