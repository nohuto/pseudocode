/*
 * XREFs of ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E2FF4
 * Callers:
 *     ??0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E3050 (--0out_of_range@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 *     ??0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E3234 (--0parse_error@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x180136454 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

nlohmann::json_abi_v3_11_2::detail::exception *__fastcall nlohmann::json_abi_v3_11_2::detail::exception::exception(
        nlohmann::json_abi_v3_11_2::detail::exception *this,
        const struct nlohmann::json_abi_v3_11_2::detail::exception *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &nlohmann::json_abi_v3_11_2::detail::invalid_iterator::`vftable';
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  std::exception::exception(
    (nlohmann::json_abi_v3_11_2::detail::exception *)((char *)this + 32),
    (const struct nlohmann::json_abi_v3_11_2::detail::exception *)((char *)a2 + 32));
  *((_QWORD *)this + 4) = &std::logic_error::`vftable';
  return this;
}
