/*
 * XREFs of ??$make_shared@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetContainerMemoryStateActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C4EB0
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetContainerMemoryStateActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xB0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DelayActionDef>::`vftable';
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)(v3 + 4), 32);
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::GetContainerMemoryStateActionDef::`vftable';
  std::wstring::wstring((_QWORD *)v3 + 18);
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
