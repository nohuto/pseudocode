/*
 * XREFs of ??1?$lambda_call@V_lambda_2_@?2??DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@45@_KAEAVIScenarioSerializable@45@@Z@@details@wil@@QEAA@XZ @ 0x18024185C
 * Callers:
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$3 @ 0x18037E485 (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_18037E485.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __1__lambda_call_V_lambda_2___2__DeserializeScenarioObjectFromSql_AgentScenarioObjectStorage_Diagnostics_Microsoft__UEBAXVScenarioDbObjectType_45__KAEAVIScenarioSerializable_45__Z__details_wil__QEAA_XZ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  __int64 v5; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              a2,
              a3,
              a4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v6, (__int64)Agent + 392);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)Agent + 472, v5);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v6);
  }
}
