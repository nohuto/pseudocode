/*
 * XREFs of ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18001A600
 * Callers:
 *     ?Create@IFilterDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18001A270 (-Create@IFilterDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@.c)
 * Callees:
 *     ??0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001A7E0 (--0SinglePropertyFilterDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SinglePropertyFilterDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xE8uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SinglePropertyFilterDef>::`vftable';
  Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef((Microsoft::Diagnostics::SinglePropertyFilterDef *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
