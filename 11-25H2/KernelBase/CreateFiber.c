/*
 * XREFs of CreateFiber @ 0x1800F01E0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFiberEx @ 0x1800F0210 (CreateFiberEx.c)
 */

LPVOID __stdcall CreateFiber(SIZE_T dwStackSize, LPFIBER_START_ROUTINE lpStartAddress, LPVOID lpParameter)
{
  return CreateFiberEx(dwStackSize, 0LL, 0, lpStartAddress, lpParameter);
}
