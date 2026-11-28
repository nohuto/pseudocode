/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CC70
 * Callers:
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010C4A4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180233EEC (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  std::_Mutex_base *v5; // rcx
  _QWORD *v6; // rdi
  __int128 v7; // xmm6
  const char *v8; // r9
  __int64 result; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // r14d
  _QWORD *v14; // rbx
  char *v15; // [rsp+40h] [rbp-68h] BYREF
  char v16; // [rsp+48h] [rbp-60h]
  int v17[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v18[2]; // [rsp+60h] [rbp-48h] BYREF
  int v19[8]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  v15 = (char *)this + 144;
  v16 = 0;
  v5 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  try
  {
    std::_Mutex_base::lock(v5);
    v16 = 1;
    v18[0] = (__int64)Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
    v18[1] = 21LL;
    *(_QWORD *)v17 = a2;
    v17[2] = 0;
    JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)v17, (char **)v18, 0xFEu, 0, 0LL);
    v6 = (_QWORD *)*((_QWORD *)this + 37);
    v14 = (_QWORD *)*v6;
    v7 = *(_OWORD *)v19;
    while ( 1 )
    {
      if ( v14 == v6 )
      {
        _Mtx_unlock(v4);
        return 0LL;
      }
      v10 = (__int64 *)v14[2];
      v11 = *v10;
      *(_OWORD *)v19 = v7;
      v12 = (*(__int64 (__fastcall **)(__int64 *, struct JsonBuilder *, int *))(v11 + 88))(v10, a2, v19);
      v13 = v12;
      if ( v12 < 0 )
        break;
      v14 = (_QWORD *)*v14;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC12,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v15);
    result = v13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC17,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v8);
  }
  return result;
}
