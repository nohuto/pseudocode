/*
 * XREFs of ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C510C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180349730 (--0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xC0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::RADARActionDef>::`vftable';
  Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SnapFileBackedTraceActionDef((Microsoft::Diagnostics::SnapFileBackedTraceActionDef *)(v3 + 4));
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
