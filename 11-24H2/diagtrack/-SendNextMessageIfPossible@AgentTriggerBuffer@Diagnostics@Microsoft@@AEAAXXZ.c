/*
 * XREFs of ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180175B44
 * Callers:
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180175A94 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180223DF0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180224B00 (-OnMessageSent@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Microso.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180225004 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180116778 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x180175A54 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180225234 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F6230 (-IncreaseEventsForwardedToHostCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(
        Microsoft::Diagnostics::AgentTriggerBuffer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  Microsoft::Diagnostics::Agent *Agent; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax

  if ( *((_QWORD *)this + 5) && !*((_BYTE *)this + 56) && *((_BYTE *)this + 57) )
  {
    v5 = **((_QWORD **)this + 4);
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              a2,
              a3,
              a4);
    if ( Microsoft::Diagnostics::Agent::SendTriggerAsMessage(
           Agent,
           *(_QWORD *)(v5 + 32),
           *(struct Microsoft::Diagnostics::ITriggerInst **)(v5 + 40)) >= 0 )
    {
      *((_BYTE *)this + 56) = 1;
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v7,
                           v8,
                           v9);
      Microsoft::Diagnostics::HeartBeat::IncreaseEventsForwardedToHostCounter(HeartbeatManager);
    }
  }
}
