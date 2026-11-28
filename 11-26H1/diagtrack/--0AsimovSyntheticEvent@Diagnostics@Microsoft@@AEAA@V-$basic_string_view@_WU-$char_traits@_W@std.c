/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x18004F92C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180061E2C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8B5C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18011164C (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x180124CCC (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18014C9F0 (-AddAcceptingScenarioEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1801ACE78 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801EA60C (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A692C (-RemoveOverflowingProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@VTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1802E59D4 (-MakeTelemetryAssertEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string_v.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003D9D8 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180042400 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800443F4 (-InitializeJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18008B57C (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008BB9C (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015B438 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801AA06C (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int128 *p_Src; // rax
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  Microsoft::Diagnostics::IAsimovEvent *v16; // r14
  char *v17; // rcx
  ULONGLONG TickCount64; // rax
  const char *v19; // r9
  _QWORD *v21; // rax
  int BuildString; // eax
  size_t Size; // [rsp+30h] [rbp-59h]
  size_t Sizea; // [rsp+30h] [rbp-59h]
  __int128 Src; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-39h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v27; // [rsp+60h] [rbp-29h]
  int v28[8]; // [rsp+68h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+3Fh]

  v27 = this;
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  *(_OWORD *)v26 = *a2;
  LOBYTE(v12) = a8;
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef((char *)this + 928, v12, v26);
  *((_QWORD *)this + 128) = a4;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = a3;
  std::wstring::wstring((char *)this + 1048);
  *(_OWORD *)((char *)this + 1080) = s_microsoftTelemetryGroupId;
  *(_QWORD *)&Src = (char *)this + 16;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1096) = Src;
  *(_QWORD *)&Src = (char *)this + 16;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1112) = Src;
  *(_QWORD *)&Src = (char *)this + 16;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1128) = Src;
  *(_QWORD *)&Src = (char *)this + 16;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1144) = Src;
  *(_QWORD *)&Src = (char *)this + 16;
  DWORD2(Src) = 0;
  *(_OWORD *)((char *)this + 1160) = Src;
  *((_WORD *)this + 588) = 0;
  *(_DWORD *)((char *)this + 1178) = 0;
  *((_WORD *)this + 591) = 0;
  *((_QWORD *)this + 37) = 0x4059000000000000LL;
  *((_DWORD *)this + 170) = GetCurrentProcessId();
  *((_QWORD *)this + 84) = qword_1804884B8;
  LOBYTE(Src) = 1;
  BYTE1(Src) = a5;
  *((_WORD *)this + 142) = Src;
  LOBYTE(Src) = 1;
  BYTE1(Src) = a6;
  *((_WORD *)this + 143) = Src;
  *((_BYTE *)this + 696) &= ~0x40u;
  *((_BYTE *)this + 696) |= a7 << 6;
  *((_FILETIME *)this + 33) = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *((_QWORD *)this + 34) = GetTickCount64();
  *((_DWORD *)this + 70) = *(_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                        &gs_lifetimeManager,
                                        &Src,
                                        0LL);
  LOWORD(Src) = 1;
  *(_WORD *)((char *)this + 289) = 1;
  v13 = *((_QWORD *)this + 126);
  if ( v13 )
  {
    v21 = (_QWORD *)((char *)this + 992);
    if ( *((_QWORD *)this + 127) > 7uLL )
      v21 = (_QWORD *)*v21;
    *(_QWORD *)&Src = v21;
    *((_QWORD *)&Src + 1) = v13;
    p_Src = &Src;
  }
  else
  {
    p_Src = (__int128 *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                          v26,
                          *((unsigned __int16 *)this + 492));
  }
  *(_OWORD *)v26 = *p_Src;
  std::wstring::assign<std::wstring_view,0>((char *)this + 1048);
  if ( (unsigned __int16)(qword_180488482 - 3) <= 1u )
  {
    *(_OWORD *)((char *)this + 1080) = s_microsoftPartnerGroupId;
    LOBYTE(Src) = 1;
    BYTE1(Src) = Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
               + 1;
    *(_WORD *)((char *)this + 289) = Src;
  }
  if ( (a4 & 0x800000000000LL) != 0 && a8 != 1 )
  {
    LOWORD(Src) = 257;
    *((_WORD *)this + 142) = 257;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488360 + 1, 0LL, 0LL) )
  {
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v16 = (Microsoft::Diagnostics::IAsimovEvent *)(*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)MetadataEngine
                                                                                              + 10)
                                                                                           + 8LL))(
                                                    *((_QWORD *)MetadataEngine + 10),
                                                    v28);
    if ( (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 400) != v16 )
    {
      std::wstring::_Tidy_deallocate((char *)this + 400);
      std::wstring::_Take_contents((char *)this + 400, v16);
    }
    std::wstring::_Tidy_deallocate(v28);
  }
  if ( !*((_QWORD *)this + 52) )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString((char *)this + 400);
    if ( BuildString < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x54,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
        (const char *)(unsigned int)BuildString);
  }
  JsonBuilder::buffer_reserve((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 16), 0x800uLL);
  v17 = (char *)this + 944;
  if ( *((_QWORD *)this + 121) > 7uLL )
    v17 = (char *)*((_QWORD *)this + 118);
  *(_QWORD *)&Src = v17;
  *((_QWORD *)&Src + 1) = *((_QWORD *)this + 120);
  Microsoft::Diagnostics::AsimovSyntheticEvent::InitializeJsonState(this, &Src, *((_QWORD *)this + 33));
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(this, 1, TickCount64, v19);
  if ( a3 )
  {
    *(_QWORD *)&Src = a3;
    v26[0] = (__int64)L"privTags";
    v26[1] = 8LL;
    LODWORD(Size) = 8;
    JsonBuilder::AddValue((_DWORD)this + 16, (int)v28, 0, (_DWORD)this + 1096, (__int64)v26, 246, Size, &Src);
    *(_QWORD *)&Src = a3;
    v26[0] = (__int64)L"dataType";
    v26[1] = 8LL;
    LODWORD(Sizea) = 8;
    JsonBuilder::AddValue((_DWORD)this + 16, (int)v28, 0, (_DWORD)this + 1112, (__int64)v26, 246, Sizea, &Src);
  }
  return this;
}
