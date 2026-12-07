/*
 * XREFs of ??0logic_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
