/*
 * XREFs of ??$_Construct_in_place@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x1800AD010
 * Callers:
 *     ??$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800ACF5C (--$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenarioDef@Diagn.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ScenarioDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::ScenarioDef,>(
        Microsoft::Diagnostics::ScenarioDef *a1)
{
  return Microsoft::Diagnostics::ScenarioDef::ScenarioDef(a1, &GUID_NULL);
}
