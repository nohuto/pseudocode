/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18011B8EC
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18011B7DC (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x18011F160 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_array_new_length@std@@QEAA@AEBV01@@Z @ 0x18011F188 (--0bad_array_new_length@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801EBDBC (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18021F374 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18021F3B4 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z @ 0x1802348A0 (--0bad_weak_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x180240208 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180111D66 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
