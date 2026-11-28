/*
 * XREFs of ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x1802B8BCC
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180065584 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1802B8274 (--$_Construct_in_place@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAsimovSynthe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x4B0uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AsimovSyntheticEvent>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::AsimovSyntheticEvent,>((Microsoft::Diagnostics::AsimovSyntheticEvent *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
