/*
 * XREFs of ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1801D61FC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180027A58 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801D63B8 (-IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(
        Microsoft::Diagnostics::ITriggerInst *this,
        __int16 a2,
        __int16 a3)
{
  const struct _GUID *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int16 v9; // cx
  const struct _GUID *v10; // rax
  const struct _GUID *v11; // rax
  const struct _GUID *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 128LL))(this);
  if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v6) )
  {
    v9 = qword_180488482;
    if ( (((_WORD)qword_180488482 - 2) & 0xFFFD) == 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883F0, 0LL, 0LL) )
      {
        *((_WORD *)this + 329) = *(_WORD *)(*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                          65533LL,
                                                          v7,
                                                          v8)
                                            + 25)
                                          + 228LL);
        goto LABEL_11;
      }
      v9 = qword_180488482;
    }
    if ( ((v9 - 2) & 0xFFFD) != 0
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488380, 0LL, 0LL) )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
          v8);
      *((_WORD *)this + 329) = *((_WORD *)xmmword_180488380 + 118);
    }
  }
LABEL_11:
  if ( !a2 )
  {
    v10 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this
                                                                                                  + 128LL))(this);
    if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v10) )
    {
      a2 = *((_WORD *)this + 329);
      if ( !a2 )
        a2 = 1;
    }
  }
  *((_WORD *)this + 328) = a2;
  if ( !a3
    && ((v11 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)this + 128LL))(this),
         Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v11))
     || Microsoft::Diagnostics::IAsimovEvent::IsGroupWinExt(v12)) )
  {
    *((_WORD *)this + 330) = 1;
  }
  else
  {
    *((_WORD *)this + 330) = a3;
  }
}
