/*
 * XREFs of ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801125C8
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801123D4 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??$_Construct_in_place@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180198CE0 (--$_Construct_in_place@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerDef@Dia.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TimeTriggerDef,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x70uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerDef>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerDef,>(v3 + 4);
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
