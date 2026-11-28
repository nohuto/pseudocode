/*
 * XREFs of ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802BC244
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015FD40 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016AA2C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46AC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6EC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x180175A54 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1802357C0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int16 a2,
        __int16 a3)
{
  const struct _GUID *v6; // rax
  const char *v7; // r9
  __int16 v8; // cx

  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 128LL))(this);
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v6) )
  {
    v8 = qword_180475172;
    if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) == 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804750E0, 0LL, 0LL) )
      {
        *((_WORD *)this + 329) = *(_WORD *)(*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                          0LL,
                                                          65533LL,
                                                          v7)
                                            + 13)
                                          + 228LL);
        goto LABEL_9;
      }
      v8 = qword_180475172;
    }
    if ( ((v8 - 2) & 0xFFFD) != 0
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475070, 0LL, 0LL) )
    {
      *((_WORD *)this + 329) = *((_WORD *)Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                            0LL,
                                            65533LL,
                                            v7)
                               + 118);
    }
  }
LABEL_9:
  Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, a2);
  Microsoft::Diagnostics::IAsimovEvent::SetDataCategory(this, a3);
}
