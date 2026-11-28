/*
 * XREFs of ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x180233EEC
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CA04 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CC70 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18017E9AC (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180190F84 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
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
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // eax
  __int64 v21[2]; // [rsp+20h] [rbp-29h] BYREF
  __int128 v22; // [rsp+30h] [rbp-19h] BYREF
  void *v23; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-1h]
  int v25; // [rsp+4Ch] [rbp+3h]
  char v26; // [rsp+50h] [rbp+7h]
  void **v27; // [rsp+60h] [rbp+17h] BYREF
  void *lpMem; // [rsp+68h] [rbp+1Fh] BYREF
  int v29; // [rsp+70h] [rbp+27h]
  int v30; // [rsp+74h] [rbp+2Bh]
  char v31; // [rsp+78h] [rbp+2Fh]
  const char *v32; // [rsp+80h] [rbp+37h]
  __int64 v33; // [rsp+88h] [rbp+3Fh]
  int v34; // [rsp+90h] [rbp+47h]
  char v35; // [rsp+98h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      (__int64)a2,
                      a3,
                      a4);
  v6 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(SettingsManager, (struct JsonBuilder *)&v23);
  v10 = v6;
  if ( v6 >= 0 )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v7,
                        v8,
                        v9);
    v6 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(ScenarioManager, (struct JsonBuilder *)&v23);
    v10 = v6;
    if ( v6 >= 0 )
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              v14,
              v15);
      v6 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(v16, (struct JsonBuilder *)&v23);
      v10 = v6;
      if ( v6 >= 0 )
      {
        if ( *((_BYTE *)a2 + 154) )
        {
          lpMem = 0LL;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = "\r\n";
          v33 = 2LL;
          v34 = 2;
          v35 = 0;
          v27 = &UtcJsonRenderer::`vftable';
          JsonInternal::PodVector<char>::reserve((__int64)&lpMem, 0x800u);
          JsonRenderer::Render((__int64)&v27, v21, (__int64)&v23);
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            &v22,
            v21[0],
            v21[1]);
          LOBYTE(v18) = 3;
          v19 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v18, &v22);
          v10 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x163,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v19);
            JsonInternal::PodVectorBase::Deallocate(lpMem);
            goto LABEL_15;
          }
          JsonInternal::PodVectorBase::Deallocate(lpMem);
        }
        else
        {
          gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
            v21,
            (__int64)v23,
            4LL * v24);
          LOBYTE(v17) = 3;
          v6 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v17, v21);
          v10 = v6;
          if ( v6 < 0 )
          {
            v11 = 348LL;
            goto LABEL_5;
          }
        }
        v10 = 0;
        goto LABEL_15;
      }
      v11 = 343LL;
    }
    else
    {
      v11 = 342LL;
    }
  }
  else
  {
    v11 = 341LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_15:
  JsonInternal::PodVectorBase::Deallocate(v23);
  return v10;
}
