/*
 * XREFs of ??0bad_function_call@std@@QEAA@PEBD@Z
 * Callers:
 *     ?_Xbad_function_call@std@@YAXXZ
 * Callees:
 *     ??0exception@@QEAA@XZ_0
 */

std::bad_function_call *__fastcall std::bad_function_call::bad_function_call(
        std::bad_function_call *this,
        const char *a2)
{
  exception::exception(this);
  *(_QWORD *)this = &std::bad_function_call::`vftable';
  return this;
}
