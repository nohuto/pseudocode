/*
 * XREFs of ??$RunWithTelemetry@V_lambda_793992b49a688545ecd6f7dcc930ed22_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_793992b49a688545ecd6f7dcc930ed22_@@@Z @ 0x1800A88BC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@EEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XZ @ 0x1800B4800 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180026E20 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800ACA74 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800AD330 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800AD3A0 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800B2A80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800B2E84 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::RunWithTelemetry<_lambda_793992b49a688545ecd6f7dcc930ed22_>(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // edx
  struct wil::details::IFunctorHost *v12; // r8
  _QWORD v14[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+64h] [rbp-9Ch]
  _QWORD v18[2]; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  _BYTE v22[96]; // [rsp+A8h] [rbp-58h] BYREF
  int v23; // [rsp+108h] [rbp+8h]
  _BYTE v24[32]; // [rsp+110h] [rbp+10h] BYREF

  v14[3] = a1;
  v14[4] = v18;
  v18[0] = *(_QWORD *)a4;
  v18[1] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v19 = *(_DWORD *)(a4 + 16);
  v20 = *(_QWORD *)(a4 + 24);
  v21 = *(_QWORD *)(a4 + 32);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(v22, a4 + 40);
  v23 = *(_DWORD *)(a4 + 136);
  std::string::string((__int64)v24, a4 + 144);
  LOBYTE(v8) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v8,
    0LL);
  LOBYTE(v9) = a3;
  LOBYTE(v10) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
    v10,
    v9);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)a1 = 1;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_WORD *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 48) = 1;
  v14[0] = &wil::details::functor_wrapper_other<_lambda_390057d59b9cd822e51db7ac4e667149_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  v14[1] = v18;
  v14[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v15, v11, a2);
  wil::details::RunFunctor((wil::details *)v14, (struct wil::details::IFunctor *)v15, v12);
  if ( v16 )
    *(_DWORD *)(v16 + 16) = v17;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v18);
  return a1;
}
