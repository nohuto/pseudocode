/*
 * XREFs of ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180275F20
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018AFD4 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@Z @ 0x180275DD8 (--$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YAXAE.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  LARGE_INTEGER *v5; // [rsp+40h] [rbp+8h]

  v5 = (LARGE_INTEGER *)operator new(0x450uLL);
  *(_OWORD *)&v5->LowPart = 0LL;
  v5[1].LowPart = 1;
  v5[1].HighPart = 1;
  v5->QuadPart = (LONGLONG)&std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
    v5 + 2,
    a2);
  *a1 = v5 + 2;
  a1[1] = v5;
  return a1;
}
