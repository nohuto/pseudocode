/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180183E54
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003E75C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800B55B0 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7368 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18015BF24 (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator() @ 0x180183F68 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_3_--_lambda_1_--operator().c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x180278BBC (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  char *v6; // rsi
  void (__fastcall *v7)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v8; // rbx
  wil *v9; // rcx
  __int64 result; // rax
  const struct Microsoft::Diagnostics::ScenarioInst *v11; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-40h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-28h]
  char *v15[3]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+78h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v2,
                      v3,
                      v4);
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios((__int64)ScenarioManager, (__int64 *)v15);
    v13[0] = &CurrentThreadCycleTime;
    v13[1] = v15;
    v14 = 1;
    v8 = (const struct Microsoft::Diagnostics::IScenarioDef **)v15[0];
    v6 = v15[1];
    while ( v8 != (const struct Microsoft::Diagnostics::IScenarioDef **)v6 )
    {
      std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        &v11,
        v8);
      if ( *((_BYTE *)this + 176) )
      {
        v7 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 12);
        if ( v7 )
          v7(0LL, v8, &v11);
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)v11 + 36));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates((__int64)this, v8, &v11);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v8 += 2;
    }
    v14 = 0;
    Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator()(v13);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(v15);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(CurrentThreadCycleTime) = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3EC,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)CurrentThreadCycleTime);
    return (unsigned int)CurrentThreadCycleTime;
  }
  return result;
}
