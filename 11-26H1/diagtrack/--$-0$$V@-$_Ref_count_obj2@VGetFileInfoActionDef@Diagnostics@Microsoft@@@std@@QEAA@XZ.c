/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180166680
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166644 (--$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetFileI.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef(a1 + 16, 6);
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::GetFileInfoActionDef::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 144));
  result = a1;
  *(_DWORD *)(a1 + 176) = 300;
  *(_WORD *)(a1 + 180) = 0;
  return result;
}
