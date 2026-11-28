/*
 * XREFs of ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@Z @ 0x1802741F8
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180274340 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LARGE_INTEGER *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  return Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(this, a2);
}
