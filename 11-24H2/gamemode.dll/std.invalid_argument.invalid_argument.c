/*
 * XREFs of ??0invalid_argument@std@@QEAA@PEBD@Z
 * Callers:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z
 * Callees:
 *     _o___std_exception_copy_0
 */

std::invalid_argument *__fastcall std::invalid_argument::invalid_argument(std::invalid_argument *this, const char *a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
