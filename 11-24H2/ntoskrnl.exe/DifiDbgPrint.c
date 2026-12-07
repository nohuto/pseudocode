/*
 * XREFs of DifiDbgPrint
 * Callers:
 *     CarHandleEtwEvent
 *     CarInitiateBugcheck
 *     CarInitLogging
 *     CarLiveDump
 *     DifRegisterPlugin
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 DifiDbgPrint(int a1, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  result = KeGetCurrentIrql();
  if ( !(_BYTE)result )
  {
    return vDbgPrintExWithPrefixInternal((int)&File, 101, 0, a1, va, 1);
  }
  return result;
}
