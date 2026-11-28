/*
 * XREFs of ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18036F4C0
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipTests@@U12@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x18036D980 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_HashRotationSetTipTest@UserChoiceConsumerTipT.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180036C90 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x18011B8BC (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x180144418 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@@@details@wil@@QEAA_NXZ @ 0x180200FA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@.c)
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x180201208 (-erase@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x18036ED80 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<0,0,0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v4; // bl
  _BYTE v5[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v6; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<0,0,0>::begin_update(a1) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::GetImpl'::`2'::impl) )
    {
      while ( *(_QWORD *)(a1 + 88) >= 0xAuLL )
        tip2::vector_nothrow<wil::StoredFailureInfo>::erase((_QWORD *)(a1 + 72), *(_QWORD *)(a1 + 72));
    }
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v5, a2);
    v4 = tip2::vector_nothrow<wil::StoredFailureInfo>::push_back((_QWORD *)(a1 + 72), (__int64)v5);
    wil::details::shared_buffer::reset(&v6);
    if ( !v4 )
      *(_DWORD *)(a1 + 64) |= 0x100000u;
  }
  tip2::details::shared_data<0,0,0>::end_update(a1);
}
