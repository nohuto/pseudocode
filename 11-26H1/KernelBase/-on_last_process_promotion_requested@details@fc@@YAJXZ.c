/*
 * XREFs of ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017E400
 * Callers:
 *     <none>
 * Callees:
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18012D09C (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 *     ?StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ @ 0x18012EDCC (-StartActivity@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18017B408 (--0-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflec.c)
 *     ??1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ @ 0x18017B78C (--1OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAA@XZ.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18017C070 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@deta.c)
 *     ?Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z @ 0x18017CCAC (-Stop@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@QEAAX_NI@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA?AW4Variant_FTOnLastProcessPromotion@@W4VariantReportingKind@3@_N@Z @ 0x18017DA24 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@details@wil@@QEAA_NXZ @ 0x18017DA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FTOnLastProcessPromotion@@@detail.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::on_last_process_promotion_requested(fc::details *this)
{
  DWORD v1; // ebx
  wil::details *v2; // rcx
  char process_promotion_requested_impl; // al
  signed __int64 v5; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v6[42]; // [rsp+30h] [rbp-168h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) )
  {
    wil::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<fc::details::FeatureTuningTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v6);
    v6[0] = &fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::`vftable';
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::StartActivity((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v6);
    v1 = 200;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetImpl'::`2'::impl) == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FTOnLastProcessPromotion>::GetCachedVariantState(v2, &v5);
      v1 = HIDWORD(v5);
    }
    process_promotion_requested_impl = fc::details::on_last_process_promotion_requested_impl(v1);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::Stop(
      (fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v6,
      process_promotion_requested_impl,
      v1);
    fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::~OnLastProcessPromotion((fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *)v6);
  }
  return 0LL;
}
