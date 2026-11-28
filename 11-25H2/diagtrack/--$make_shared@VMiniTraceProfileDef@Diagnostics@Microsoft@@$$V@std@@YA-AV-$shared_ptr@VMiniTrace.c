/*
 * XREFs of ??$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VMiniTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802838D4
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180154980 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVMiniTraceProfileDef@Diagnostics@Microsoft@@@Z @ 0x180283894 (--$_Construct_in_place@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVMiniTraceProf.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::MiniTraceProfileDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x58uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::MiniTraceProfileDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::MiniTraceProfileDef,>((__int64)(v5 + 4));
  result = a1;
  *a1 = v3;
  a1[1] = v4;
  return result;
}
