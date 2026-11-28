/*
 * XREFs of ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x180055568
 * Callers:
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E548 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator() @ 0x18003BD38 (_Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_2_--_lambda_1_--operator().c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055388 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180055450 (-RecordUploadedAndDroppedEvents@HeartBeat@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180056F60 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x180108834 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018E0C4 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801F89BC (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

struct Microsoft::Diagnostics::SevilleEventlogManager *__fastcall Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager(
        Microsoft::Diagnostics::LifetimeManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 270, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  return (struct Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 270);
}
