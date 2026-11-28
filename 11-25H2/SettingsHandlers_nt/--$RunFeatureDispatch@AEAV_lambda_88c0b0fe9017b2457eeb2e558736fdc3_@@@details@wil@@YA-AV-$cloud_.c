/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@@details@wil@@YA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@Utag_return_other@01@@Z @ 0x1800A8418
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@Z @ 0x1800A869C (--$RunWithTelemetry@V_lambda_45cf722d3e94ecc5e0c307c5272a3adf_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800ACA74 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800B2E84 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::RunFeatureDispatch<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &>(
        __int64 a1,
        unsigned int a2,
        const struct DiagnosticsInfo *a3,
        __int64 a4)
{
  struct wil::details::IFunctorHost *v5; // r8
  _QWORD v7[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]
  int v10; // [rsp+54h] [rbp-24h]

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)a1 = 256;
  *(_QWORD *)(a1 + 4) = 262144000LL;
  *(_WORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_WORD *)(a1 + 32) = 1;
  *(_BYTE *)(a1 + 40) = 1;
  v7[0] = &wil::details::functor_wrapper_other<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  v7[1] = a4;
  v7[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v8, a2, a3);
  wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v8, v5);
  if ( v9 )
    *(_DWORD *)(v9 + 16) = v10;
  return a1;
}
