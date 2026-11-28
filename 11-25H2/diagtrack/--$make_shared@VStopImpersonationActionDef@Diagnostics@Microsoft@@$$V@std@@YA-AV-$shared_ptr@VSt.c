/*
 * XREFs of ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014BFCC
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A1F4 (--$_Construct_in_place@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopIm.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::StopImpersonationActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // r9
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x90uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::StopImpersonationActionDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::StopImpersonationActionDef,>(v5 + 4);
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
