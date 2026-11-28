/*
 * XREFs of ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028A3C4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSetRegKeyActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A16C (--$_Construct_in_place@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSetRegKeyActio.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SetRegKeyActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x118uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SetRegKeyActionDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::SetRegKeyActionDef,>((Microsoft::Diagnostics::SetRegKeyActionDef *)(v5 + 4));
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
