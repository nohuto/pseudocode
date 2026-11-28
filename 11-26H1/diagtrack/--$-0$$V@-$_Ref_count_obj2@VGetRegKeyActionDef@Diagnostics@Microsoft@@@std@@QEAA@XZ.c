/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VGetRegKeyActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801654C4
 * Callers:
 *     ??$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165488 (--$make_shared@VGetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetRegKeyA.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetRegKeyActionDef>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetProcessDumpActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef(a1 + 16, 10LL);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::GetRegKeyActionDef::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 144));
  std::wstring::wstring((_QWORD *)(a1 + 176));
  result = a1;
  *(_BYTE *)(a1 + 216) = 0;
  return result;
}
