/*
 * XREFs of ??$_Construct_in_place@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180198B80
 * Callers:
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801112B8 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::TimeTriggerDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::TimeTriggerDef,>(
        Microsoft::Diagnostics::TimeTriggerDef *this)
{
  return Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(this);
}
