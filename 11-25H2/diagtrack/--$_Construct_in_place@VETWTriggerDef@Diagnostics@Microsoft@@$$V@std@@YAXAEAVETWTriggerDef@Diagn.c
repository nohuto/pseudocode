/*
 * XREFs of ??$_Construct_in_place@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801112AC
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180111238 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::ETWTriggerDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerDef,>(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  return Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(this);
}
