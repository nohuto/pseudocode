/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@VFilterReturn@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18014B7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterReturn>::_Destroy(__int64 a1)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char **)(a1 + 32));
}
