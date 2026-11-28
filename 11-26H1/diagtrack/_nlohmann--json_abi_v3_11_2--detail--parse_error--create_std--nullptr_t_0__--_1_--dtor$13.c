/*
 * XREFs of _nlohmann::json_abi_v3_11_2::detail::parse_error::create_std::nullptr_t_0__::_1_::dtor$13 @ 0x180370346
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180047990 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::create_std::nullptr_t_0__::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~8u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((void *)(a2 + 80));
  }
}
