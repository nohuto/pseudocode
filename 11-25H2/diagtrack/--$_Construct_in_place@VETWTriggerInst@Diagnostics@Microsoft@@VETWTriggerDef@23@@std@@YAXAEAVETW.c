/*
 * XREFs of ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@$$QEAVETWTriggerDef@23@@Z @ 0x18018B280
 * Callers:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18018B1FC (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::ETWTriggerInst *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef>(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct Microsoft::Diagnostics::ETWTriggerDef *a2)
{
  return Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(this, a2);
}
