/*
 * XREFs of ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x18023467C
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x18005F8F8 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x180061D5C (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180065B58 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x1800BEB48 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015A9E4 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180188280 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188280.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801942B0 (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180235A5C (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802583AC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026A524 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026A5CC (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802A7CFC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SnapHostTrace(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        void **a3)
{
  int JsonBuilderFromBufferOrString; // eax
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  int appended; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  unsigned int v17; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rsi
  int v19; // eax
  unsigned int v20; // ebx
  __int128 v21; // xmm6
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // ebx
  unsigned __int8 v27; // [rsp+40h] [rbp-318h] BYREF
  unsigned __int8 v28[15]; // [rsp+41h] [rbp-317h] BYREF
  __int128 v29; // [rsp+50h] [rbp-308h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-2F8h] BYREF
  char v31; // [rsp+70h] [rbp-2E8h]
  __int64 v32; // [rsp+78h] [rbp-2E0h] BYREF
  char v33; // [rsp+80h] [rbp-2D8h]
  int v34[2]; // [rsp+88h] [rbp-2D0h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-2B8h]
  __int128 v36; // [rsp+B0h] [rbp-2A8h] BYREF
  __int128 v37; // [rsp+C0h] [rbp-298h]
  _QWORD v38[2]; // [rsp+D0h] [rbp-288h] BYREF
  __int128 v39; // [rsp+E0h] [rbp-278h] BYREF
  __int128 v40; // [rsp+F0h] [rbp-268h] BYREF
  __int128 v41; // [rsp+100h] [rbp-258h] BYREF
  __int128 v42; // [rsp+110h] [rbp-248h] BYREF
  __int128 v43; // [rsp+120h] [rbp-238h] BYREF
  __int128 v44; // [rsp+130h] [rbp-228h] BYREF
  __int128 v45; // [rsp+140h] [rbp-218h] BYREF
  __int128 v46; // [rsp+150h] [rbp-208h] BYREF
  _QWORD v47[4]; // [rsp+1A0h] [rbp-1B8h] BYREF
  _BYTE v48[32]; // [rsp+1C0h] [rbp-198h] BYREF
  int v49[4]; // [rsp+1E0h] [rbp-178h] BYREF
  _BYTE v50[32]; // [rsp+1F0h] [rbp-168h] BYREF
  _BYTE v51[32]; // [rsp+210h] [rbp-148h] BYREF
  _BYTE v52[160]; // [rsp+230h] [rbp-128h] BYREF
  _QWORD v53[8]; // [rsp+2D0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v31 = 0;
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    *((_BYTE *)a2 + 154),
                                    a3[3],
                                    (unsigned int)a3[4] - (unsigned int)a3[3],
                                    (struct JsonBuilder *)lpMem);
  v7 = JsonBuilderFromBufferOrString;
  if ( JsonBuilderFromBufferOrString >= 0 )
  {
    v27 = 0;
    *(_QWORD *)&v35 = lpMem;
    DWORD2(v35) = 0;
    v39 = *(_OWORD *)&off_18039A790;
    v40 = v35;
    LOBYTE(v6) = 0;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
      (__int64 *)lpMem,
      (__int64)&v40,
      &v39,
      v6,
      &v27);
    LOBYTE(v9) = v27;
    Microsoft::Diagnostics::TraceSlotType::_from_integral(v28, v9);
    *(GUID *)v49 = GUID_NULL;
    *(_QWORD *)&v37 = lpMem;
    DWORD2(v37) = 0;
    v41 = *(_OWORD *)&off_18039A780;
    v42 = v37;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
      (__int64 *)lpMem,
      (__int64)&v42,
      &v41,
      0,
      v49);
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v47);
    v10 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v51, (__int64)v49, 0);
    std::operator+<wchar_t>((__int64)v48, (char *)L"hostminitrace_", v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v51);
    v43 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v48);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v47, &v43);
    v12 = appended;
    if ( appended >= 0 )
    {
      v44 = *(_OWORD *)&off_18039A770;
      v45 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
      v13 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v45, 0, &v44);
      v17 = v13;
      if ( v13 >= 0 )
      {
        *(_QWORD *)&v36 = v47;
        BYTE8(v36) = 1;
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180472FE0 + 1, 0LL, 0LL) )
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v14,
                           v15,
                           v16);
          v38[0] = *((_QWORD *)TraceManager + v28[0] + 2);
          v38[1] = (char *)TraceManager + 224;
          v32 = 0LL;
          v33 = 1;
          std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v50, (__int64)v47);
          v29 = *(_OWORD *)&(&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames)[2 * v27];
          v19 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v50, &v29);
          v20 = v19;
          if ( v19 >= 0 )
          {
            v21 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v50);
            *(_QWORD *)v34 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v38);
            v29 = v21;
            v22 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                    (__int64)TraceManager,
                    v28[0],
                    (__int64)&GUID_NULL,
                    (__int64)&GUID_NULL,
                    (__int64)v34,
                    &v29,
                    0LL,
                    (__int64)&v32);
            v23 = v22;
            if ( v22 >= 0 )
            {
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v52);
              v29 = *Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString((__int64)a2, &v46);
              std::wstring::assign<std::wstring_view,0>(v53, &v29, v24);
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
                (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v52,
                0);
              v25 = Microsoft::Diagnostics::IAgentIoReceiver::SendFile(this, a2, v50, v49);
              v26 = v25;
              if ( v25 >= 0 )
              {
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v52);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v29);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x70E,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v25);
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v52);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
                v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v29);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return v26;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x707,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)(unsigned int)v22);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
              v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v29);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
              JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
              return v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6FE,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v19);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
            v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v29);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
            return v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F5,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x80070015LL);
          v36 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v47);
          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v36);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          return 2147942421LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6ED,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        return v17;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EC,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)appended);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v48);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v47);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v7;
  }
}
