/*
 * XREFs of ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x1802AEFCC
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180320D10 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800996F0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x180127FE0 (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x180153CD0 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277604 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027ACBC (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AD434 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByPid(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  struct Microsoft::Diagnostics::MatchEngine *MatchEngine; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned int v15; // ebx
  __int16 *v16; // rax
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // [rsp+20h] [rbp-78h] BYREF
  __m128i v21; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+40h] [rbp-58h] BYREF
  char v23[32]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( a2->m128i_i64[1] )
  {
    MatchEngine = Microsoft::Diagnostics::LifetimeManager::GetMatchEngine(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    (__int64)a2,
                    a3,
                    (const char *)a4);
    try
    {
      v21 = *a2;
      Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId(
        (__int64)MatchEngine,
        a3,
        (std::_Ref_count_base *)&v21);
      v21 = *a2;
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v23, &v21);
      v20 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>((__int64)v23);
      if ( v20 )
      {
        v21.m128i_i64[0] = 1LL;
        v21.m128i_i64[1] = (__int64)&v20;
        v21 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v22, v21.m128i_i64);
        v12 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v10, v21.m128i_i64, 0, v11);
        v15 = v12;
        if ( v12 >= 0 )
        {
          v16 = Microsoft::Diagnostics::WideStringStream::operator<<(
                  (__int16 *)(a4 + 168),
                  L"Successfully stopped snapshot, processId = ",
                  v13,
                  v14);
          v17 = Microsoft::Diagnostics::WideStringStream::operator<<(v16, v20);
          Microsoft::Diagnostics::WideStringStream::operator<<(v17, L".\r\n", v18, v19);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x176,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
            (const char *)(unsigned int)v12);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x174,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)0x87C52005LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
        result = 2277842949LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x17B,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
