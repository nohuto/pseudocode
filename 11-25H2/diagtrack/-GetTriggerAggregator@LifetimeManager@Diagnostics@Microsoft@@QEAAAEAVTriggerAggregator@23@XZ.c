/*
 * XREFs of ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012A810
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ECC8C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180246840 (-FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z @ 0x1802492F0 (-GetMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W_KPEAPEAUtagMetricsRecord@@PEAK@Z.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$10 @ 0x180352E07 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$10.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent_::_1_::catch$11 @ 0x180352E85 (_Microsoft--Diagnostics--TriggerAggregator--RenderAggregateEvent_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent_::_1_::catch$8 @ 0x180360861 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistSyntheticEvent_--_1_--catch$8.c)
 *     _Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable_::_1_::catch$32 @ 0x180374183 (_Microsoft--Diagnostics--ETWConsumer--SendTriggerWhereApplicable_--_1_--catch$32.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::TriggerAggregator *__fastcall Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 177, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 177);
}
