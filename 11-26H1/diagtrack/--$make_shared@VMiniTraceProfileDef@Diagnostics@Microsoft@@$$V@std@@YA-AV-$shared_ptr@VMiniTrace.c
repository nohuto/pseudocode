/*
 * XREFs of ??$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VMiniTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800FF20C
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1800FD84C (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 * Callees:
 *     ??0ITraceProfileDef@Diagnostics@Microsoft@@QEAA@VTraceProfileType@12@@Z @ 0x1800FEFE8 (--0ITraceProfileDef@Diagnostics@Microsoft@@QEAA@VTraceProfileType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::MiniTraceProfileDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x58uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::MiniTraceProfileDef>::`vftable';
  Microsoft::Diagnostics::ITraceProfileDef::ITraceProfileDef((__int64)(v3 + 4), 2);
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::MiniTraceProfileDef::`vftable';
  result = a1;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
