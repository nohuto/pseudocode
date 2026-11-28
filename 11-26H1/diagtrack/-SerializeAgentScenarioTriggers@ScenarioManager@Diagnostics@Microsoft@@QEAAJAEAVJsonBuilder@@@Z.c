/*
 * XREFs of ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180183EC4
 * Callers:
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180183AB4 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180279348 (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
        Microsoft::Diagnostics::ScenarioManager *this,
        struct JsonBuilder *a2)
{
  _QWORD *v4; // rdi
  __int128 v5; // xmm6
  __int64 v6; // rcx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // esi
  _QWORD *v10; // rbx
  __int64 result; // rax
  size_t Size; // [rsp+30h] [rbp-68h]
  _Mtx_t v13; // [rsp+40h] [rbp-58h] BYREF
  char v14; // [rsp+48h] [rbp-50h]
  int v15[4]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-38h] BYREF
  int v17[8]; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v13, (__int64)this + 144);
    v16[0] = (__int64)Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
    v16[1] = 21LL;
    *(_QWORD *)v15 = a2;
    v15[2] = 0;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue((signed __int64 *)a2, v17, 0, (__int64)v15, (char **)v16, 0xFEu, Size, 0LL);
    v4 = (_QWORD *)*((_QWORD *)this + 43);
    v10 = (_QWORD *)*v4;
    v5 = *(_OWORD *)v17;
    while ( v10 != v4 )
    {
      v6 = v10[2];
      *(_OWORD *)v17 = v5;
      v7 = (*(__int64 (__fastcall **)(__int64, struct JsonBuilder *, int *))(*(_QWORD *)v6 + 88LL))(v6, a2, v17);
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC12,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v7);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v13);
        return v9;
      }
      v10 = (_QWORD *)*v10;
    }
    if ( v14 )
      _Mtx_unlock(v13);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC17,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v8);
  }
  return result;
}
