/*
 * XREFs of ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801EBE2C
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5414 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801A8804 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(v5 + 2, a2);
  *a1 = v5 + 2;
  a1[1] = v5;
  return a1;
}
