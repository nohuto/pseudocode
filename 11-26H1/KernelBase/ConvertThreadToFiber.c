/*
 * XREFs of ConvertThreadToFiber @ 0x1800FAD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPVOID __stdcall ConvertThreadToFiber(LPVOID lpParameter)
{
  return ConvertThreadToFiberEx(lpParameter, 0);
}
