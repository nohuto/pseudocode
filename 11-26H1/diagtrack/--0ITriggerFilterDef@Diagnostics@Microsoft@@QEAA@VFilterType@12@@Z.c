/*
 * XREFs of ??0ITriggerFilterDef@Diagnostics@Microsoft@@QEAA@VFilterType@12@@Z @ 0x18001AA84
 * Callers:
 *     ??$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A9D0 (--$make_shared@VTelemetryProtocolFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTe.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VScriptFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18001AB34 (--$-0$$V@-$_Ref_count_obj2@VScriptFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001B484 (--0FileInfoFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801EF780 (--$-0$$V@-$_Ref_count_obj2@VServiceStatusFilterDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerFilterDef::ITriggerFilterDef(__int64 a1, __int16 a2)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_WORD *)(a1 + 16) = a2;
  std::wstring::wstring((void *)(a1 + 24));
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IStaticFilterDef::`vftable';
  return a1;
}
