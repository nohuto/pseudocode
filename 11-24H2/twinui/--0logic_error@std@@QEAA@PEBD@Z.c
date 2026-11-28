/*
 * XREFs of ??0logic_error@std@@QEAA@PEBD@Z @ 0x18020421C
 * Callers:
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x1802041F4 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801EBD68 (--0exception@std@@QEAA@QEBD@Z.c)
 */

std::logic_error *__fastcall std::logic_error::logic_error(std::logic_error *this, const char *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
