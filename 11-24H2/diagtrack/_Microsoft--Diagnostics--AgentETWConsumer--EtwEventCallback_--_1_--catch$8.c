/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch$8 @ 0x180376AFC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180113F0C (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180116778 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  wil *v6; // rcx
  unsigned int v7; // eax

  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(HeartbeatManager);
  v7 = wil::ResultFromCaughtException(v6);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 376),
    (void *)0x326,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)v7);
  return 0LL;
}
