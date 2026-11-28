/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802CD02C
 * Callers:
 *     ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802CD5C4 (-Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIScenarioTelemetryE.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180171CA0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ??0IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAA@VScenarioTelemetryEventType@12@@Z @ 0x1802CD0DC (--0IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAA@VScenarioTelemetryEventType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>::`vftable';
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::IScenarioTelemetryEventDef(a1 + 16, 0LL);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::DerivedTelemetryEventDef::`vftable';
  std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>((__int64 *)(a1 + 224));
  std::wstring::wstring((_QWORD *)(a1 + 240));
  *(_DWORD *)(a1 + 272) = 0;
  *(_BYTE *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>((__int64 *)(a1 + 312));
  return a1;
}
