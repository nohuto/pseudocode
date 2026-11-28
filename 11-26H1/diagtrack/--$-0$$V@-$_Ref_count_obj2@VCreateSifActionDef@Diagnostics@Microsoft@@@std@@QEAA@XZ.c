/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VCreateSifActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801FB66C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::CreateSifActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::CreateSifActionDef>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef(a1 + 16, 0);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CreateSifActionDef::`vftable';
  std::string::string(a1 + 144);
  return a1;
}
