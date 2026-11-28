/*
 * XREFs of ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1801534D4
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x180151CA0 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenar.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010D254 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180152294 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@@@details@wil@@QEAA_NXZ @ 0x1801525F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation@.c)
 *     ?begin_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x180152720 (-begin_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x180152A90 (-erase@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x180153654 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 */

NTSTATUS __fastcall tip2::details::shared_data<0,0,0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  char v4; // bl
  _BYTE v6[152]; // [rsp+20h] [rbp-B8h] BYREF
  PVOID v7[3]; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<0,0,0>::begin_update(a1) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPLimitErrorWatcherAccumulation>::GetImpl'::`2'::impl) )
    {
      while ( *(_QWORD *)(a1 + 88) >= 0xAuLL )
        tip2::vector_nothrow<wil::StoredFailureInfo>::erase((__int64 *)(a1 + 72), *(_QWORD *)(a1 + 72));
    }
    *(_OWORD *)v7 = 0LL;
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v6, a2);
    v4 = tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(a1 + 72, v6);
    wil::details::shared_buffer::reset(v7);
    if ( !v4 )
      *(_DWORD *)(a1 + 64) |= 0x100000u;
  }
  return tip2::details::shared_data<0,0,0>::end_update(a1);
}
