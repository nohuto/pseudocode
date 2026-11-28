/*
 * XREFs of ??0underflow_error@std@@QEAA@PEBD@Z @ 0x1800EAB2C
 * Callers:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED474 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180059C64 (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::underflow_error *__fastcall std::underflow_error::underflow_error(std::underflow_error *this, const char *a2)
{
  std::logic_error::logic_error(this, "Can't pop empty array");
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
