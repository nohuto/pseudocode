/*
 * XREFs of ??0underflow_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z
 */

std::underflow_error *__fastcall std::underflow_error::underflow_error(std::underflow_error *this, const char *a2)
{
  std::logic_error::logic_error(this, "Can't pop empty array");
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
