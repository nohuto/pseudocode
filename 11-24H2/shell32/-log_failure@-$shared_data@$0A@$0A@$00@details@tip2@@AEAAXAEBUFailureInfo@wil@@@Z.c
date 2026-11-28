/*
 * XREFs of ?log_failure@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1804E285C
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x1804E1BB0 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_a.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800A9C18 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x1800FC3B0 (-begin_update@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180161978 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x180235834 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@@@details@wil@@QEAA_NXZ @ 0x1802BABA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@.c)
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x1802BAEA0 (-erase@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z.c)
 */

void __fastcall tip2::details::shared_data<0,0,1>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v4; // bl
  _BYTE v5[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v6; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<0,0,1>::begin_update(a1) )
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
  tip2::details::shared_data<0,0,1>::end_update(a1);
}
