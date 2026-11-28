/*
 * XREFs of ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180234C84
 * Callers:
 *     ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C5D0 (-OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_pt.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentManager::InitializeAgent_::_2_::_lambda_1___ @ 0x180231F74 (wil--details--lambda_call__Microsoft--Diagnostics--AgentManager--InitializeAgent_--_2_--_lambda_.c)
 *     ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z @ 0x180233D10 (-InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJVAgentManagerTransportType@23@@Z.c)
 *     ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180234A20 (-OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnost.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003EC8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Emplace_back_with_unused_capacity@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x180231544 (--$_Emplace_back_with_unused_capacity@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_.c)
 *     ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@AEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x18023156C (--$_Emplace_reallocate@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::RemoveAgent(
        Microsoft::Diagnostics::AgentManager *this,
        __int64 a2,
        unsigned int a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  char *v8; // rcx
  char *v9; // rdx
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF
  unsigned int v13; // [rsp+70h] [rbp+28h] BYREF
  __int64 v14; // [rsp+78h] [rbp+30h] BYREF

  v13 = a3;
  v12 = a2;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 32784LL) )
  {
    v11 = v6;
    v14 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v4,
      (__int64)&unk_1803FED99,
      v5,
      v6,
      (__int64)&v14,
      (__int64)&v11);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v10,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 128));
  v8 = (char *)this + 160;
  v9 = (char *)*((_QWORD *)this + 21);
  if ( v9 == *((char **)this + 22) )
    std::vector<std::pair<unsigned __int64,long>>::_Emplace_reallocate<unsigned __int64 &,long &>(
      (__int64)v8,
      v9,
      &v12,
      &v13);
  else
    std::vector<std::pair<unsigned __int64,long>>::_Emplace_back_with_unused_capacity<unsigned __int64 &,long &>(
      (__int64)v8,
      &v12,
      &v13);
  _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v10);
}
