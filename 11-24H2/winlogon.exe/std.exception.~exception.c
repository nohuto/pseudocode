/*
 * XREFs of ??1exception@std@@UEAA@XZ
 * Callers:
 *     ??1ResultException@wil@@UEAA@XZ
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::exception::~exception(std::exception *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
