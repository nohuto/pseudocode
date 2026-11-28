/*
 * XREFs of ??R_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@QEBA@XZ @ 0x18005B634
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x1800606B0 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@Utag_return_other@01@@Z @ 0x180054610 (--$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA-AV-$cloud_.c)
 *     ??0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z @ 0x180057F24 (--0_lambda_1bf4ec55615eb00078a49fcf0f0d4421_@@QEAA@$$QEAV0@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x180059DF0 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005E46C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_e0fd177ccb7d24a079d2a555b7ad3de5_::operator()(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int v7; // edx
  _BYTE v9[176]; // [rsp+40h] [rbp-C8h] BYREF

  v4 = *(_BYTE *)(a1 + 32);
  _lambda_1bf4ec55615eb00078a49fcf0f0d4421_::_lambda_1bf4ec55615eb00078a49fcf0f0d4421_((__int64)v9, a1 + 40);
  LOBYTE(v5) = v4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v6,
    v5);
  wil::details::RunFeatureDispatch<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &>(
    a2,
    v7,
    (const struct DiagnosticsInfo *)a1,
    (__int64)v9);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v9);
  return a2;
}
