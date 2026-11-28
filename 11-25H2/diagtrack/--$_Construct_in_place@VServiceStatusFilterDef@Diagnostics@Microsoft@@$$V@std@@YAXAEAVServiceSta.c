/*
 * XREFs of ??$_Construct_in_place@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVServiceStatusFilterDef@Diagnostics@Microsoft@@@Z @ 0x18018C820
 * Callers:
 *     ??$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VServiceStatusFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x18018C7AC (--$make_shared@VServiceStatusFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VServic.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ServiceStatusFilterDef,>(
        Microsoft::Diagnostics::ServiceStatusFilterDef *a1)
{
  return Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef(a1);
}
