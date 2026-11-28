/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18010C4A4
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801154A8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CA04 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CC70 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18017E9AC (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180190F84 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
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
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 *v24; // rax
  __int64 v25; // rdx
  void *v27; // [rsp+28h] [rbp-79h] BYREF
  unsigned int v28; // [rsp+30h] [rbp-71h]
  int v29; // [rsp+34h] [rbp-6Dh]
  char v30; // [rsp+38h] [rbp-69h]
  __int64 v31; // [rsp+40h] [rbp-61h]
  __int64 v32; // [rsp+48h] [rbp-59h] BYREF
  std::_Ref_count_base *v33; // [rsp+50h] [rbp-51h]
  _Mtx_t v34; // [rsp+58h] [rbp-49h] BYREF
  char v35; // [rsp+60h] [rbp-41h]
  __int128 v36; // [rsp+68h] [rbp-39h] BYREF
  void **v37; // [rsp+78h] [rbp-29h] BYREF
  void *lpMem; // [rsp+80h] [rbp-21h] BYREF
  int v39; // [rsp+88h] [rbp-19h]
  int v40; // [rsp+8Ch] [rbp-15h]
  char v41; // [rsp+90h] [rbp-11h]
  const char *v42; // [rsp+98h] [rbp-9h]
  __int64 v43; // [rsp+A0h] [rbp-1h]
  int v44; // [rsp+A8h] [rbp+7h]
  char v45; // [rsp+B0h] [rbp+Fh]
  __int128 v46; // [rsp+B8h] [rbp+17h] BYREF
  __int128 v47; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v48; // [rsp+D8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  __int64 i; // [rsp+110h] [rbp+6Fh] BYREF

  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  v6 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(SettingsManager, (struct JsonBuilder *)&v27);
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
    goto LABEL_24;
  }
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v7,
                      v8,
                      v9);
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(ScenarioManager, (struct JsonBuilder *)&v27);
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
  v6 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(v16, (struct JsonBuilder *)&v27);
  v10 = v6;
  if ( v6 < 0 )
  {
    v11 = 372LL;
    goto LABEL_5;
  }
  v34 = (Microsoft::Diagnostics::AgentManager *)((char *)this + 80);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AgentManager *)((char *)this + 80));
  v35 = 1;
  v17 = 0;
  lpMem = 0LL;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = "\r\n";
  v43 = 2LL;
  v44 = 2;
  v45 = 0;
  v37 = &UtcJsonRenderer::`vftable';
  v18 = 0LL;
  v19 = 0LL;
  v20 = **((_QWORD **)this + 14);
  for ( i = v20; ; v20 = i )
  {
    if ( *(_BYTE *)(v20 + 25) )
    {
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      _Mtx_unlock(v34);
      v10 = 0;
      goto LABEL_24;
    }
    v31 = *(_QWORD *)(v20 + 32);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v32,
      (_QWORD *)(v20 + 40));
    if ( *(_BYTE *)(v32 + 154) )
      break;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v46,
      (__int64)v27,
      4LL * v28);
    v36 = v46;
    LOBYTE(v21) = 3;
    v22 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v32, v21, &v36);
    v10 = v22;
    if ( v22 < 0 )
    {
      v23 = 385LL;
      goto LABEL_13;
    }
LABEL_19:
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  if ( !v17 )
  {
    v17 = 1;
    JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
    v24 = JsonRenderer::Render((__int64)&v37, &v48, (__int64)&v27);
    v19 = v24[1];
    v18 = *v24;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v47,
    v18,
    v19);
  v36 = v47;
  LOBYTE(v25) = 3;
  v22 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v32, v25, &v36);
  v10 = v22;
  if ( v22 >= 0 )
    goto LABEL_19;
  v23 = 395LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v22);
  if ( v33 )
    std::_Ref_count_base::_Decref(v33);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v34);
LABEL_24:
  JsonInternal::PodVectorBase::Deallocate(v27);
  return v10;
}
