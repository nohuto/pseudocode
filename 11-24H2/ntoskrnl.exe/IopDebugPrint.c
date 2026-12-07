/*
 * XREFs of IopDebugPrint
 * Callers:
 *     PnpCollectOpenHandles
 *     PnpCollectOpenHandlesCallBack
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 IopDebugPrint(unsigned int a1, int a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  vDbgPrintExWithPrefixInternal((int)"NTOSPNP:", 32, a1, a2, va, 1);
  return a1;
}
