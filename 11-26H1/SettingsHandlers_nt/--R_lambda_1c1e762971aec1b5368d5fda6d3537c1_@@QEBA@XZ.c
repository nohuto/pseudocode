/*
 * XREFs of ??R_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEBA@XZ @ 0x18021127C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XZ @ 0x1802155A0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z @ 0x180057F24 (--0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x180059DF0 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005E46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@@details@wil@@YA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@Utag_return_other@01@@Z @ 0x180209588 (--$RunFeatureDispatch@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@@details@wil@@YA-AV-$cloud_.c)
 */

void *__fastcall _lambda_1c1e762971aec1b5368d5fda6d3537c1_::operator()(__int64 a1, void *a2)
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
  wil::details::RunFeatureDispatch<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &>(
    a2,
    v6,
    (const struct DiagnosticsInfo *)a1,
    (__int64)v8);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v8);
  return a2;
}
