/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E50E0
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1801A52B8 (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     _Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator() @ 0x1801E5218 (_Microsoft--Diagnostics--MatchEngine--FireZeroTriggerScenarios_--_3_--_lambda_1_--operator().c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1802B57D4 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenario_ea_1802B57D4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v6; // rsi
  void (__fastcall *v7)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, Microsoft::Diagnostics::ScenarioInst **); // rax
  const struct Microsoft::Diagnostics::IScenarioDef **v8; // rbx
  wil *v9; // rcx
  __int64 result; // rax
  Microsoft::Diagnostics::ScenarioInst *v11; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-40h]
  const struct Microsoft::Diagnostics::IScenarioDef **v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  _QWORD v16[2]; // [rsp+48h] [rbp-20h] BYREF
  char v17; // [rsp+58h] [rbp-10h]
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
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios(
      (__int64)ScenarioManager,
      (__int64 *)&v13);
    v16[0] = &CurrentThreadCycleTime;
    v16[1] = &v13;
    v17 = 1;
    v8 = v13;
    v6 = v14;
    while ( v8 != (const struct Microsoft::Diagnostics::IScenarioDef **)v6 )
    {
      std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        &v11,
        v8);
      if ( *((_BYTE *)this + 320) )
      {
        v7 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 24);
        if ( v7 )
          v7(0LL, v8, &v11);
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)v11 + 36));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates((__int64)this, v8, &v11);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v8 += 2;
    }
    v17 = 0;
    Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios_::_3_::_lambda_1_::operator()(v16);
    v9 = (wil *)v13;
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v13,
        v14);
      std::_Deallocate<16>(v13, (struct std::nothrow_t *)((v15 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(CurrentThreadCycleTime) = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3ED,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)CurrentThreadCycleTime);
    return (unsigned int)CurrentThreadCycleTime;
  }
  return result;
}
