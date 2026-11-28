/*
 * XREFs of ?DeserializeScenarioObjectFromSql@AgentScenarioObjectStorage@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180244580
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1800C56DC (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800F6A14 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV?$function@$$A6AXAEAVJsonBuilder@@@Z@std@@@Z @ 0x18026E048 (-RegisterScenarioObjectRequest@Agent@Diagnostics@Microsoft@@QEAAX$$QEBV-$function@$$A6AXAEAVJson.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18026E224 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

// Hidden C++ exception states: #wind=5
int __fastcall Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::Agent *v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::Agent *v21; // rbx
  __int64 v22; // rdx
  void *v23; // rdx
  int v25; // [rsp+20h] [rbp-49h] BYREF
  void *v26; // [rsp+28h] [rbp-41h] BYREF
  _QWORD v27[2]; // [rsp+30h] [rbp-39h] BYREF
  __int16 v28; // [rsp+40h] [rbp-29h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h]
  _BYTE v30[16]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v31[8]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v30, a1 + 8);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883F0, 0LL, 0LL) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x15,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x80070015LL,
      v25);
  v25 = 0;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z(
    &v26,
    &v25);
  Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v7,
            v8,
            v9);
  v31[0] = ___7___Func_impl_no_alloc_V_lambda_1___1__DeserializeScenarioObjectFromSql_AgentScenarioObjectStorage_Diagnostics_Microsoft__UEBAXVScenarioDbObjectType_45__KAEAVIScenarioSerializable_45__Z_XAEAVJsonBuilder___std__6B_;
  v31[1] = a4;
  v31[2] = &v26;
  v31[7] = v31;
  Microsoft::Diagnostics::Agent::RegisterScenarioObjectRequest(Agent, v31);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v31, v11);
  BYTE1(v25) = 1;
  v28 = a2;
  v29 = a3;
  v15 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v12,
          v13,
          v14);
  v27[0] = 16LL;
  v27[1] = &v28;
  LOBYTE(v16) = 11;
  v17 = Microsoft::Diagnostics::Agent::SendAgentMessage(v15, v16, v27);
  if ( v17 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)(unsigned int)v17,
      v25);
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v26, 0x1388u) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\AgentScenarioObjectStorage.h",
      (const char *)0x800705B4LL,
      v25);
  v21 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v18,
          v19,
          v20);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v27, (__int64)v21 + 392);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)v21 + 472, v22);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v27);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&v26,
    v23);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v30);
}
