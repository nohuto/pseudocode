/*
 * XREFs of ??$make_shared@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSelfDiagProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028550C
 * Callers:
 *     ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x1801555C0 (-Create@ITraceProfileDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITraceProfileDef@Diagnostics@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSelfDiagProfileDef@Diagnostics@Microsoft@@@Z @ 0x1802854A8 (--$_Construct_in_place@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSelfDiagProfil.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SelfDiagProfileDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x98uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SelfDiagProfileDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::SelfDiagProfileDef,>((Microsoft::Diagnostics::SelfDiagProfileDef *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
