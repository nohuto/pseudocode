/*
 * XREFs of ??$_Construct_in_place@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1800656EC
 * Callers:
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180065678 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ETWTriggerInst,>(
        Microsoft::Diagnostics::ETWTriggerInst *a1)
{
  return Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst(a1);
}
