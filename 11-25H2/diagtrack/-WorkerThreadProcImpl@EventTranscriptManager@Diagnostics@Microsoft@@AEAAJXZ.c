/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18030B95C
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18030B900 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180124A98 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180125F88 (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x18012A27C (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180173A5C (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x18017E064 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017EBE8 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$?4VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VIEventStore@Diagnostics@Microsoft@@U?$default_delete@VIEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18018E1B0 (--$-4VSqliteEventStore@Diagnostics@Microsoft@@U-$default_delete@VSqliteEventStore@Diagnostics@Mi.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190C34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180195DE4 (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802FDEEC (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x180302558 (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x18030311C (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(
        HANDLE *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  struct _Mtx_internal_imp_t *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  void (__fastcall ***v13)(_QWORD, __int64); // rbx
  bool v14; // zf
  const char *v15; // r9
  void *v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *v18; // [rsp+78h] [rbp+10h] BYREF
  void (__fastcall ***v19)(_QWORD, __int64); // [rsp+80h] [rbp+18h] BYREF
  struct _Mtx_internal_imp_t *v20; // [rsp+88h] [rbp+20h]

  result = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             a2,
             a3,
             a4);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)this + 1597) = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v6,
                          v7,
                          v8);
      SetEvent(*((HANDLE *)ScenarioManager + 11));
    }
    v10 = (struct _Mtx_internal_imp_t *)(this + 177);
    v20 = (struct _Mtx_internal_imp_t *)(this + 177);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 177));
    if ( this[198] )
    {
      while ( !*((_BYTE *)this + 1594) && !*((_BYTE *)this + 1592) )
      {
        if ( !this[198] )
          goto LABEL_18;
        v11 = (unsigned __int64)this[197] & 1;
        v12 = *((_QWORD *)this[195] + (((unsigned __int64)this[197] >> 1) & ((unsigned __int64)this[196] - 1)));
        v13 = *(void (__fastcall ****)(_QWORD, __int64))(v12 + 8 * v11);
        *(_QWORD *)(v12 + 8 * v11) = 0LL;
        v19 = v13;
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))(*((_QWORD *)this[195] + (((unsigned __int64)this[197] >> 1) & ((unsigned __int64)this[196] - 1))) + 8 * ((unsigned __int64)this[197] & 1)));
        v14 = this[198] == HANDLE_FLAG_INHERIT;
        this[198] = (char *)this[198] - 1;
        if ( v14 )
          this[197] = 0LL;
        else
          this[197] = (char *)this[197] + 1;
        if ( Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
               (Microsoft::Diagnostics::EventTranscriptManager *)this,
               (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v13) )
        {
          std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
            this + 189,
            (__int64 *)&v19);
        }
        std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v19);
      }
      if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 0x100000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1804643B0,
          byte_18040ED4B);
LABEL_18:
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(this + 15);
      v10 = v20;
    }
    _Mtx_unlock(v10);
    while ( 1 )
    {
      if ( !_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
              this + 15,
              0xFFFFFFFF) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x590,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v15);
      if ( *((_BYTE *)this + 1594) || *((_BYTE *)this + 1592) )
        break;
      v18 = 0LL;
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 177));
      if ( this[193] )
      {
        std::unique_ptr<Microsoft::Diagnostics::IEventStore>::operator=<Microsoft::Diagnostics::SqliteEventStore,std::default_delete<Microsoft::Diagnostics::SqliteEventStore>,0>(
          &v18,
          (__int64 *)(*((_QWORD *)this[190] + (((unsigned __int64)this[192] >> 1) & ((unsigned __int64)this[191] - 1)))
                    + 8 * ((unsigned __int64)this[192] & 1)));
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front(this + 189);
        _Mtx_unlock((_Mtx_t)(this + 177));
        if ( *((_WORD *)v18 + 4) )
        {
          if ( *((_WORD *)v18 + 4) == 1 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v18);
          }
          else if ( *((_WORD *)v18 + 4) == 2 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v18);
          }
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent((int **)this, v18);
        }
      }
      else
      {
        wil::details::ResetEvent((wil::details *)this[15], v16);
        _Mtx_unlock((_Mtx_t)(this + 177));
      }
      std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v18);
    }
    if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_18040ED4B);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    *((_BYTE *)this + 1594) = 0;
    return 0LL;
  }
  else
  {
    *((_BYTE *)this + 1593) = 0;
  }
  return result;
}
