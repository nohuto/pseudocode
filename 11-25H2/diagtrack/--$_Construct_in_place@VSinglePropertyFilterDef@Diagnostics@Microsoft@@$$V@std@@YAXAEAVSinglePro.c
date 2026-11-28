/*
 * XREFs of ??$_Construct_in_place@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSinglePropertyFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800F6FE0
 * Callers:
 *     ??$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSinglePropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F6EEC (--$make_shared@VSinglePropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSingl.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::SinglePropertyFilterDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::SinglePropertyFilterDef,>(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  return Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef(this);
}
