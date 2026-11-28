/*
 * XREFs of ??0exception@std@@QEAA@QEBD@Z @ 0x180059BB4
 * Callers:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180059C64 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ @ 0x180060D70 (-_NoCallOnDefaultTask_ErrorImpl@_DefaultTaskHelper@details@Concurrency@@SAXXZ.c)
 * Callees:
 *     _o___std_exception_copy_0 @ 0x18000D912 (_o___std_exception_copy_0.c)
 */

std::exception *__fastcall std::exception::exception(std::exception *this, const char *const a2)
{
  *(_QWORD *)this = &std::exception::`vftable';
  *(_OWORD *)((char *)this + 8) = 0LL;
  o___std_exception_copy_0();
  return this;
}
