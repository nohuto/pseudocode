/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x180135814
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801356F0 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x1801C6FE4 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_array_new_length@std@@QEAA@AEBV01@@Z @ 0x1801C7034 (--0bad_array_new_length@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801C7090 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x1801D5B1C (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x1801D5B5C (--0system_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z @ 0x1801E2464 (--0exception@detail@json_abi_v3_11_2@nlohmann@@QEAA@AEBV0123@@Z.c)
 *     ??0narrowing_error@gsl@@QEAA@AEBU01@@Z @ 0x1801E6954 (--0narrowing_error@gsl@@QEAA@AEBU01@@Z.c)
 *     ??0bad_optional_access@std@@QEAA@AEBV01@@Z @ 0x1801EACD0 (--0bad_optional_access@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_variant_access@std@@QEAA@AEBV01@@Z @ 0x18029F148 (--0bad_variant_access@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18019B1A6 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0((char *)a2 + 8, (char *)this + 8);
  return this;
}
