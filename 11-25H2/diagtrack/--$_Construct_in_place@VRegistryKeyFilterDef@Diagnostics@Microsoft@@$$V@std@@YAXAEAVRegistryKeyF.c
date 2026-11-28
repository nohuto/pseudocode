/*
 * XREFs of ??$_Construct_in_place@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRegistryKeyFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800F6FD4
 * Callers:
 *     ??$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRegistryKeyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F6F60 (--$make_shared@VRegistryKeyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRegistry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
Microsoft::Diagnostics::RegistryKeyFilterDef *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::RegistryKeyFilterDef,>(
        Microsoft::Diagnostics::RegistryKeyFilterDef *this)
{
  return Microsoft::Diagnostics::RegistryKeyFilterDef::RegistryKeyFilterDef(this);
}
