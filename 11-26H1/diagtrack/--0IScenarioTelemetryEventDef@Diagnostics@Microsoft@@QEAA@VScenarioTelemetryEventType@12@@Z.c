/*
 * XREFs of ??0IScenarioTelemetryEventDef@Diagnostics@Microsoft@@QEAA@VScenarioTelemetryEventType@12@@Z @ 0x1802CD0DC
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802CD02C (--$-0$$V@-$_Ref_count_obj2@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::IScenarioTelemetryEventDef(__int64 a1, char a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IScenarioTelemetryEventDef::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 16));
  std::wstring::wstring((_QWORD *)(a1 + 48));
  *(_BYTE *)(a1 + 80) = a2;
  result = a1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_BYTE *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_BYTE *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(GUID *)(a1 + 192) = GUID_NULL;
  return result;
}
