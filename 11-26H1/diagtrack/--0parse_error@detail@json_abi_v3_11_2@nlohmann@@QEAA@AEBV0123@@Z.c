/*
 * XREFs of ??0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D384
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D300 (--0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::parse_error *__fastcall nlohmann::json_abi_v3_11_2::detail::parse_error::parse_error(
        nlohmann::json_abi_v3_11_2::detail::parse_error *this,
        const struct nlohmann::json_abi_v3_11_2::detail::parse_error *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::parse_error::`vftable';
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  return this;
}
