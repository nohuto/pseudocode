/*
 * XREFs of ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017D9C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017A524 (--0-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     ??1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ @ 0x18017A848 (--1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017B13C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x18017BC58 (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017BE24 (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x18017CC14 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA_NXZ @ 0x18017CCBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detail.c)
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18017DA70 (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::on_last_process_promotion_requested(fc::details *this)
{
  DWORD v1; // ebx
  unsigned int v2; // edx
  wil::details *v3; // rcx
  char process_promotion_requested_impl; // al
  _BYTE v6[4]; // [rsp+20h] [rbp-178h] BYREF
  DWORD v7; // [rsp+24h] [rbp-174h]
  _QWORD v8[42]; // [rsp+30h] [rbp-168h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
    v8[0] = &fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable';
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StartActivity((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v8);
    v1 = 200;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(
        v3,
        (__int64)v6);
      v1 = v7;
    }
    process_promotion_requested_impl = fc::details::on_last_process_promotion_requested_impl(v1, v2);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::Stop(
      (fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v8,
      process_promotion_requested_impl,
      v1);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::~OnLastProcessPromotion((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v8);
  }
  return 0LL;
}
