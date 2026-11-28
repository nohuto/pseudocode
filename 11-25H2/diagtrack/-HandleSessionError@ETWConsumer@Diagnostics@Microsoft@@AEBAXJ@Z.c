/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1802BD020
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802BD2F4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_2_::_lambda_1__void_long_::_Do_call @ 0x1802BE7B0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_2_--__ea_1802BE7B0.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCCA8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1802BC8CC (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1802BC8F0 (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F51A8 (-ResetEtwSessionInfo@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::HandleSessionError(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !BYTE3(qword_180473112) && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2822LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x800705AALL,
        v7);
    if ( (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)this + 157, 1u) >= 4 )
    {
      if ( *((_BYTE *)this + 72) )
        Microsoft::Diagnostics::ETWConsumer::FailFastSevilleListenerError((char *)a2);
      Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError((char *)a2);
    }
    Microsoft::Diagnostics::HeartBeat::ResetEtwSessionInfo(*((Microsoft::Diagnostics::HeartBeat **)this + 2));
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 640LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v5,
          byte_180408B0B);
    }
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v3,
                        v4);
    SetEvent(*((HANDLE *)ScenarioManager + 11));
  }
}
