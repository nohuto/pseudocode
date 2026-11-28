/*
 * XREFs of ??0exception@std@@QEAA@AEBV01@@Z @ 0x18011B60C
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x18011B4FC (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 *     ??0bad_alloc@std@@QEAA@AEBV01@@Z @ 0x18011EE80 (--0bad_alloc@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_array_new_length@std@@QEAA@AEBV01@@Z @ 0x18011EEA8 (--0bad_array_new_length@std@@QEAA@AEBV01@@Z.c)
 *     ??0logic_error@std@@QEAA@AEBV01@@Z @ 0x1801EB2C4 (--0logic_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0_System_error@std@@QEAA@AEBV01@@Z @ 0x18021DEB4 (--0_System_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0system_error@std@@QEAA@AEBV01@@Z @ 0x18021DEF4 (--0system_error@std@@QEAA@AEBV01@@Z.c)
 *     ??0bad_weak_ptr@std@@QEAA@AEBV01@@Z @ 0x1802339A0 (--0bad_weak_ptr@std@@QEAA@AEBV01@@Z.c)
 *     ??0Exception@bond@@QEAA@AEBV01@@Z @ 0x18023F308 (--0Exception@bond@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x180111A86 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const struct std::exception *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
