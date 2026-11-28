/*
 * XREFs of ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180030BAC
 * Callers:
 *     ?WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180329F10 (-WorkerThreadProc@EventTranscriptManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@2@XZ @ 0x18002B2C4 (-front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$defau.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18002F6BC (-pop_front@-$deque@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@M.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x180030EB0 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180030EFC (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180030F70 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180030F9C (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031778 (-SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVIns.c)
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@123@@Z @ 0x1801E1CFC (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertTagInfoWorkItem@12.c)
 *     ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E2628 (-DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FA7DC (-EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18031E050 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x18032154C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl(wil::details **this)
{
  __int64 result; // rax
  wil *v3; // rcx
  __int64 v4; // rdx
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem **v5; // rax
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v6; // r15
  _QWORD *v7; // rcx
  void (__fastcall **v8)(struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *, __int64); // rax
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v9; // rcx
  const char *v10; // r9
  __int64 v11; // rdx
  void *v12; // rdx
  unsigned __int16 **v13; // rax
  unsigned __int16 *v14; // r15
  __int64 v15; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v17; // ecx
  int v18; // r8d
  int v19; // r9d
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *v22; // [rsp+58h] [rbp+10h] BYREF
  const char *v23; // [rsp+60h] [rbp+18h] BYREF
  const char *v24; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    result = Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript((Microsoft::Diagnostics::EventTranscriptManager *)this);
    if ( (int)result < 0 )
    {
      *((_BYTE *)this + 1977) = 0;
      return result;
    }
    *((_BYTE *)this + 1981) = 1;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      SetEvent(*((HANDLE *)ScenarioManager + 11));
    }
    v23 = (const char *)(this + 219);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
    if ( !this[246] )
      goto LABEL_15;
    while ( !(unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1978, 5LL)
         && !(unsigned __int8)std::_Atomic_storage<bool,1>::load(this + 247, v4) )
    {
      if ( !this[246] )
        goto LABEL_14;
      v5 = (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem **)std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::front(this + 242);
      v6 = *v5;
      *v5 = 0LL;
      v22 = v6;
      std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>::pop_front(v7);
      if ( Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
             (Microsoft::Diagnostics::EventTranscriptManager *)this,
             v6) )
      {
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>>(
          this + 237,
          &v22);
        v9 = v22;
        if ( v22 )
        {
          v8 = *(void (__fastcall ***)(struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *, __int64))v22;
LABEL_12:
          (*v8)(v9, 1LL);
        }
      }
      else if ( v6 )
      {
        v8 = *(void (__fastcall ***)(struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *, __int64))v6;
        v9 = v6;
        goto LABEL_12;
      }
    }
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_18042495A);
LABEL_14:
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(this + 21);
LABEL_15:
    _Mtx_unlock((_Mtx_t)(this + 219));
    while ( 1 )
    {
      if ( !(unsigned __int8)_wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
                               this + 21,
                               0xFFFFFFFFLL) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x58D,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          v10);
      if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)this + 1978, 5LL)
        || (unsigned __int8)std::_Atomic_storage<bool,1>::load(this + 247, v11) )
      {
        break;
      }
      v22 = 0LL;
      std::_Mutex_base::lock((std::_Mutex_base *)(this + 219));
      if ( this[241] )
      {
        v13 = (unsigned __int16 **)std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::front(this + 237);
        v14 = *v13;
        *v13 = 0LL;
        v22 = (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v14;
        std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::pop_front();
        _Mtx_unlock((_Mtx_t)(this + 219));
        if ( v14[4] )
        {
          v15 = (unsigned int)v14[4] - 1;
          if ( v14[4] == 1 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *)v14);
          }
          else if ( v14[4] == 2 )
          {
            Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              (const struct Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *)v14);
          }
        }
        else
        {
          Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent(
            (Microsoft::Diagnostics::EventTranscriptManager *)this,
            (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)v14);
        }
        std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v15, v14);
      }
      else
      {
        wil::details::ResetEvent(this[21], v12);
        _Mtx_unlock((_Mtx_t)(this + 219));
      }
    }
    if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x100000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_1804249CF);
    Microsoft::Diagnostics::EventTranscriptManager::DoShutdown((Microsoft::Diagnostics::EventTranscriptManager *)this);
    *((_BYTE *)this + 1978) = 0;
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::ResultFromCaughtException(v3);
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v23 = "WorkerThreadProcImpl";
      v24 = "false";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v17,
        (unsigned int)&unk_180424994,
        v18,
        v19,
        (__int64)&v24,
        (__int64)&v23);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    return (unsigned int)v22;
  }
  return result;
}
