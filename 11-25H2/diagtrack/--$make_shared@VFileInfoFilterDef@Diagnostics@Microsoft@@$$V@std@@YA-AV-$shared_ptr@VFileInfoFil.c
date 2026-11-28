/*
 * XREFs of ??$make_shared@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFileInfoFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18019806C
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F6C50 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Construct_in_place@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFileInfoFilterDef@Diagnostics@Microsoft@@@Z @ 0x1801980D8 (--$_Construct_in_place@VFileInfoFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVFileInfoFilterD.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FileInfoFilterDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x90uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::StopImpersonationActionDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::FileInfoFilterDef,>(v3 + 4);
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
