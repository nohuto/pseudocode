/*
 * XREFs of ??$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018C90C
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F6C70 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??$_Construct_in_place@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVServiceStatusFilterDef@Diagnostics@Microsoft@@@Z @ 0x18018C980 (--$_Construct_in_place@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVServiceSta.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ServiceStatusFilterDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xC8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ServiceStatusFilterDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ServiceStatusFilterDef,>(v3 + 4);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
