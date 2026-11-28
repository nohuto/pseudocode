/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEAVETWForwarder@Diagnostics@Microsoft@@@Z @ 0x18018B2CC
 * Callers:
 *     ?Clone@ETWForwarder@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180141F70 (-Clone@ETWForwarder@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIForwarder@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWForwarder@Diagnostics@Microsoft@@0@Z @ 0x18018B350 (--$_Construct_in_place@VETWForwarder@Diagnostics@Microsoft@@AEAV123@@std@@YAXAEAVETWForwarder@Di.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWForwarder &>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xA0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ETWForwarder,Microsoft::Diagnostics::ETWForwarder &>(v5 + 4, a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
