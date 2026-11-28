/*
 * XREFs of ??0exception@std@@QEAA@XZ @ 0x1400A5D00
 * Callers:
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1400A5E60 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

std::exception *__fastcall std::exception::exception(std::exception *this)
{
  std::exception *result; // rax

  *(_QWORD *)this = &std::exception::`vftable';
  result = this;
  *(_OWORD *)((char *)this + 8) = 0LL;
  return result;
}
