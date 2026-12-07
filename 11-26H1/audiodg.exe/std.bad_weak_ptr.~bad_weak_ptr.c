/*
 * XREFs of ??1bad_weak_ptr@std@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::bad_weak_ptr::~bad_weak_ptr(std::bad_weak_ptr *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
