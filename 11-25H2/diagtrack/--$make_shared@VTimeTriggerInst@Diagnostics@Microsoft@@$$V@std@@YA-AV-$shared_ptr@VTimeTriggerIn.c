/*
 * XREFs of ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1802B8D2C
 * Callers:
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180065584 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802B82E0 (--$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@D.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,>(_QWORD *a1)
{
  LARGE_INTEGER *v3; // [rsp+40h] [rbp+8h]

  v3 = (LARGE_INTEGER *)operator new(0x450uLL);
  *(_OWORD *)&v3->LowPart = 0LL;
  v3[1].LowPart = 1;
  v3[1].HighPart = 1;
  v3->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerInst,>(v3 + 2);
  *a1 = v3 + 2;
  a1[1] = v3;
  return a1;
}
