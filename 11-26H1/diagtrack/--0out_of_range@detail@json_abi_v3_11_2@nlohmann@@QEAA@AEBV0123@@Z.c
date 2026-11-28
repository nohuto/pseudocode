/*
 * XREFs of ??0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D35C
 * Callers:
 *     <none>
 * Callees:
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x18023D300 (--0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::out_of_range *__fastcall nlohmann::json_abi_v3_11_2::detail::out_of_range::out_of_range(
        nlohmann::json_abi_v3_11_2::detail::out_of_range *this,
        const struct nlohmann::json_abi_v3_11_2::detail::out_of_range *a2)
{
  nlohmann::json_abi_v3_11_2::detail::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  return this;
}
