/*
 * XREFs of ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_188_::_lambda_9__void_::_Do_call @ 0x18026FC40 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--Agent--OnMessageReceived_--_188_-_ea_18026FC40.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@333@Z @ 0x1800097C4 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ @ 0x1802BC15C (--1-$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@QEAA@XZ.c)
 *     ??4?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BC1BC (--4-$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V-$allocator@UScenarioScrip.c)
 *     ?BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BC5FC (-BroadcastDScriptRequestsToAgents@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BC83C (-Clear@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA?AU?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@AEBV1234@0@Z @ 0x1802BCC0C (-Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA-AU-$pair@VDTraceRequestCol.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD800 (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 *     ?OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD9F4 (-OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@12.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnEndScenarioParsing(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v4; // rdi
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v5; // r14
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v6; // rdi
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v7; // r14
  _BYTE v8[16]; // [rsp+40h] [rbp-49h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v9; // [rsp+50h] [rbp-39h] BYREF
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v10; // [rsp+58h] [rbp-31h]
  __int64 v11; // [rsp+68h] [rbp-21h]
  __int64 v12; // [rsp+70h] [rbp-19h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v13; // [rsp+80h] [rbp-9h]
  struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v14; // [rsp+88h] [rbp-1h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v19; // [rsp+100h] [rbp+77h] BYREF
  __int64 v20; // [rsp+108h] [rbp+7Fh] BYREF

  if ( *((_BYTE *)this + 88) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, (__int64)this + 8);
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff(&v9, (char *)this + 168, (char *)this + 216);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
    {
      v17 = 0x6DB6DB6DB6DB6DB7LL * ((v16 - v15) >> 3);
      v18 = 0x6DB6DB6DB6DB6DB7LL * ((v14 - v13) >> 3);
      v19 = 0x6DB6DB6DB6DB6DB7LL * ((v12 - v11) >> 3);
      v20 = 0x6DB6DB6DB6DB6DB7LL * ((v10 - v9) >> 3);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        0x6DB6DB6DB6DB6DB7LL,
        (__int64)&unk_18041642D,
        v2,
        v3,
        (__int64)&v20,
        (__int64)&v19,
        (__int64)&v18,
        (__int64)&v17);
    }
    v4 = v13;
    v5 = v14;
    while ( v4 != v5 )
    {
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataRemoved(this, v4);
      v4 = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)v4 + 56);
    }
    v6 = v9;
    v7 = v10;
    while ( v6 != v7 )
    {
      Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(this, v6);
      v6 = (struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *)((char *)v6 + 56);
    }
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (char *)this + 168,
      (char *)this + 216);
    std::vector<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>::operator=(
      (char *)this + 192,
      (char *)this + 240);
    Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Clear((Microsoft::Diagnostics::DTraceManager *)((char *)this + 216));
    std::pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>::~pair<Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection,Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection>((Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection *)&v9);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    Microsoft::Diagnostics::DTraceManager::BroadcastDScriptRequestsToAgents(this);
  }
}
