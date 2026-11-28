/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180183AB4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180041D64 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180183D5C (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180183EC4 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801F6D24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::ScenarioManager *v16; // rax
  char v17; // si
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // rdx
  void *v29; // [rsp+28h] [rbp-89h] BYREF
  __int64 v30; // [rsp+30h] [rbp-81h]
  char v31; // [rsp+38h] [rbp-79h]
  _Mtx_t v32; // [rsp+40h] [rbp-71h] BYREF
  char v33; // [rsp+48h] [rbp-69h]
  __int128 v34; // [rsp+58h] [rbp-59h] BYREF
  __int64 v35; // [rsp+68h] [rbp-49h]
  __int64 v36; // [rsp+70h] [rbp-41h] BYREF
  std::_Ref_count_base *v37; // [rsp+78h] [rbp-39h]
  void **v38; // [rsp+88h] [rbp-29h] BYREF
  void *lpMem[2]; // [rsp+90h] [rbp-21h] BYREF
  char v40; // [rsp+A0h] [rbp-11h]
  const char *v41; // [rsp+A8h] [rbp-9h]
  __int64 v42; // [rsp+B0h] [rbp-1h]
  int v43; // [rsp+B8h] [rbp+7h]
  char v44; // [rsp+C0h] [rbp+Fh]
  __int128 v45; // [rsp+C8h] [rbp+17h] BYREF
  __int128 v46; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v47; // [rsp+E8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 v49; // [rsp+120h] [rbp+6Fh] BYREF

  v29 = 0LL;
  v30 = 0LL;
  v31 = 1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v6 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(SettingsManager, (struct JsonBuilder *)&v29);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 370LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_26;
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v7,
                      v8,
                      v9);
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(ScenarioManager, (struct JsonBuilder *)&v29);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 371LL;
    goto LABEL_5;
  }
  v16 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v14,
          v15);
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(v16, (struct JsonBuilder *)&v29);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 372LL;
    goto LABEL_5;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v32, (__int64)this + 128);
  v17 = 0;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v40 = 0;
  v41 = "\r\n";
  v42 = 2LL;
  v43 = 2;
  v44 = 0;
  v38 = &UtcJsonRenderer::`vftable';
  v18 = 0LL;
  v19 = 0LL;
  v20 = **((_QWORD **)this + 26);
  v49 = v20;
  while ( !*(_BYTE *)(v20 + 25) )
  {
    v35 = *(_QWORD *)(v20 + 32);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v36,
      (_QWORD *)(v20 + 40));
    v21 = v36;
    if ( std::_Atomic_storage<bool,1>::load(v36 + 250) )
    {
      if ( !v17 )
      {
        v17 = 1;
        JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
        v26 = JsonRenderer::Render((__int64)&v38, &v47, (__int64)&v29);
        v19 = v26[1];
        v18 = *v26;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v46,
        v18,
        v19);
      v34 = v46;
      LOBYTE(v27) = 3;
      v23 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v21, v27, &v34);
      v10 = v23;
      if ( v23 < 0 )
      {
        v25 = 395LL;
        goto LABEL_13;
      }
    }
    else
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v45,
        (__int64)v29,
        4LL * (unsigned int)v30);
      v34 = v45;
      LOBYTE(v22) = 3;
      v23 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v21, v22, &v34);
      v10 = v23;
      if ( v23 < 0 )
      {
        v25 = 385LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v23);
        if ( v37 )
          std::_Ref_count_base::_Decref(v37);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v32);
        goto LABEL_26;
      }
    }
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
      &v49,
      v24);
    v20 = v49;
  }
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  if ( v33 )
    _Mtx_unlock(v32);
  v10 = 0;
LABEL_26:
  JsonInternal::PodVectorBase::Deallocate(v29);
  return v10;
}
