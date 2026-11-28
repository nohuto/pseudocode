/*
 * XREFs of _nlohmann::json_abi_v3_11_2::detail::parse_error::position_string_::_1_::dtor$7 @ 0x1803770EE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::position_string_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~0x20u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(*(void **)(a2 + 40));
  }
}
