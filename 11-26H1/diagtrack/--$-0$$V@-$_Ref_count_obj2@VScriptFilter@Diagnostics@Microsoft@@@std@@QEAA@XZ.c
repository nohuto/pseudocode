/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VScriptFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18001AB34
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18001A270 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0ITriggerFilterDef@Diagnostics@Microsoft@@QEAA@VFilterType@12@@Z @ 0x18001AA84 (--0ITriggerFilterDef@Diagnostics@Microsoft@@QEAA@VFilterType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScriptFilter>::`vftable';
  Microsoft::Diagnostics::ITriggerFilterDef::ITriggerFilterDef(a1 + 16, 6);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::ScriptFilter::`vftable';
  *(_WORD *)(a1 + 72) = 0;
  *(_BYTE *)(a1 + 74) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return a1;
}
