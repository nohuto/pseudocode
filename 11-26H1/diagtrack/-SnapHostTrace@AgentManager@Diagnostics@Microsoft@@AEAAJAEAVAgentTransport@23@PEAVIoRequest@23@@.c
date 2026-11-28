/*
 * XREFs of ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x180279AE0
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180050AC0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180051C6C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800550A4 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder@@@Z @ 0x18007B9BC (-CreateJsonBuilderFromBufferOrString@Json@Utils@Diagnostics@Microsoft@@SAJ_NPEBXIAEAVJsonBuilder.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C6110 (-StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800C9918 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800C9918.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800DE820 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013E990 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x180153240 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801ED290 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ED460 (--0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801F90DC (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18027AF10 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18029ADFC (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AB970 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SnapHostTrace(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2,
        struct Microsoft::Diagnostics::IoRequest *a3)
{
  char v5; // al
  unsigned int v6; // r8d
  void *v7; // r10
  int JsonBuilderFromBufferOrString; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int appended; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned int v18; // ebx
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rsi
  int v20; // eax
  unsigned int v21; // ebx
  __int128 v22; // xmm6
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  unsigned __int8 v27; // [rsp+40h] [rbp-228h] BYREF
  unsigned __int8 v28[15]; // [rsp+41h] [rbp-227h] BYREF
  int v29[4]; // [rsp+50h] [rbp-218h] BYREF
  __int128 v30; // [rsp+60h] [rbp-208h] BYREF
  __int128 v31; // [rsp+70h] [rbp-1F8h] BYREF
  void *lpMem[2]; // [rsp+80h] [rbp-1E8h] BYREF
  char v33; // [rsp+90h] [rbp-1D8h]
  __int64 v34; // [rsp+98h] [rbp-1D0h] BYREF
  char v35; // [rsp+A0h] [rbp-1C8h]
  WCHAR Src[16]; // [rsp+A8h] [rbp-1C0h] BYREF
  _QWORD v37[4]; // [rsp+C8h] [rbp-1A0h] BYREF
  int v38[4]; // [rsp+E8h] [rbp-180h] BYREF
  _QWORD v39[4]; // [rsp+F8h] [rbp-170h] BYREF
  __int64 v40[5]; // [rsp+118h] [rbp-150h] BYREF
  _BYTE v41[160]; // [rsp+140h] [rbp-128h] BYREF
  _QWORD v42[8]; // [rsp+1E0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v33 = 0;
  v5 = std::_Atomic_storage<bool,1>::load((__int64)a2 + 250);
  JsonBuilderFromBufferOrString = Microsoft::Diagnostics::Utils::Json::CreateJsonBuilderFromBufferOrString(
                                    v5,
                                    v7,
                                    v6,
                                    (struct JsonBuilder *)lpMem);
  v9 = JsonBuilderFromBufferOrString;
  if ( JsonBuilderFromBufferOrString >= 0 )
  {
    v27 = 0;
    *(_QWORD *)v29 = lpMem;
    v29[2] = 0;
    v29[3] = HIDWORD(v31);
    v30 = *(_OWORD *)&off_1803AACA8;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
      (__int64 *)lpMem,
      (__int64)v29,
      &v30,
      0,
      &v27);
    LOBYTE(v11) = v27;
    Microsoft::Diagnostics::TraceSlotType::_from_integral(v28, v11);
    *(GUID *)v38 = GUID_NULL;
    *(_QWORD *)v29 = lpMem;
    v29[2] = 0;
    v29[3] = HIDWORD(v31);
    v30 = *(_OWORD *)&off_1803AAC98;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
      (__int64 *)lpMem,
      (__int64)v29,
      &v30,
      0,
      v38);
    Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(Src);
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(v40, (__int64)v38, 0);
    std::operator+<wchar_t>((__int64)v37, (__int64)L"hostminitrace_");
    std::wstring::_Tidy_deallocate((__int64)v40);
    v30 = *(_OWORD *)std::wstring::operator std::wstring_view(v37, &v31);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(Src, &v30);
    v13 = appended;
    if ( appended >= 0 )
    {
      v30 = *(_OWORD *)&off_1803AAC88;
      *(_OWORD *)v29 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v31);
      v14 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v29, 0, &v30);
      v18 = v14;
      if ( v14 >= 0 )
      {
        *(_QWORD *)&v31 = Src;
        BYTE8(v31) = 1;
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180488350 + 1, 0LL, 0LL) )
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v15,
                           v16,
                           v17);
          *(_QWORD *)&v30 = *((_QWORD *)TraceManager + v28[0] + 2);
          *((_QWORD *)&v30 + 1) = (char *)TraceManager + 272;
          v34 = 0LL;
          v35 = 1;
          std::wstring::wstring((__int64)v39, Src);
          *(_OWORD *)v29 = *(_OWORD *)&(&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames)[2 * v27];
          v20 = Microsoft::Diagnostics::Utils::String::AppendPath(v39, v29);
          v21 = v20;
          if ( v20 >= 0 )
          {
            v22 = *(_OWORD *)std::wstring::operator std::wstring_view(v39, v40);
            *(_QWORD *)v29 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v30);
            v30 = v22;
            v23 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                    (__int64)TraceManager,
                    v28[0],
                    (__int64)&GUID_NULL,
                    (__int64)&GUID_NULL,
                    (__int64)v29,
                    &v30,
                    0LL,
                    (__int64)&v34);
            v24 = v23;
            if ( v23 >= 0 )
            {
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v41);
              v30 = *Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(a2, v40);
              std::wstring::assign<std::wstring_view,0>(v42, &v30);
              Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
                (Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v41,
                0);
              v25 = Microsoft::Diagnostics::IAgentIoReceiver::SendFile(this, a2, v39, v38);
              v26 = v25;
              if ( v25 >= 0 )
              {
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v41);
                std::wstring::_Tidy_deallocate((__int64)v39);
                v31 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v40);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v31);
                std::wstring::_Tidy_deallocate((__int64)v37);
                std::wstring::_Tidy_deallocate((__int64)Src);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x70C,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v25);
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)v41);
                std::wstring::_Tidy_deallocate((__int64)v39);
                v31 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v40);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v31);
                std::wstring::_Tidy_deallocate((__int64)v37);
                std::wstring::_Tidy_deallocate((__int64)Src);
                JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                return v26;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x705,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                (const char *)(unsigned int)v23);
              std::wstring::_Tidy_deallocate((__int64)v39);
              v31 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v40);
              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v31);
              std::wstring::_Tidy_deallocate((__int64)v37);
              std::wstring::_Tidy_deallocate((__int64)Src);
              JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
              return v24;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x6FC,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v20);
            std::wstring::_Tidy_deallocate((__int64)v39);
            v31 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v30);
            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v31);
            std::wstring::_Tidy_deallocate((__int64)v37);
            std::wstring::_Tidy_deallocate((__int64)Src);
            JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
            return v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6F3,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
            (const char *)0x80070015LL);
          v31 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v30);
          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((__int64)&v31);
          std::wstring::_Tidy_deallocate((__int64)v37);
          std::wstring::_Tidy_deallocate((__int64)Src);
          JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
          return 2147942421LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6EB,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)v14);
        std::wstring::_Tidy_deallocate((__int64)v37);
        std::wstring::_Tidy_deallocate((__int64)Src);
        JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
        return v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6EA,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate((__int64)v37);
      std::wstring::_Tidy_deallocate((__int64)Src);
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D5,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)JsonBuilderFromBufferOrString);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    return v9;
  }
}
