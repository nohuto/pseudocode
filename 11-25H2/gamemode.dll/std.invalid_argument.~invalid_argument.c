/*
 * XREFs of ??1invalid_argument@std@@UEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _o___std_exception_destroy_0
 */

void __fastcall std::invalid_argument::~invalid_argument(std::invalid_argument *this)
{
  *(_QWORD *)this = &std::exception::`vftable';
  o___std_exception_destroy_0((__int64)this + 8);
}
