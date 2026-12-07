/*
 * XREFs of PopNewWakeSource
 * Callers:
 *     PopHandleWakeSources
 *     PopProcessWakeSourceWork
 * Callees:
 *     ExAllocatePool2
 */

_DWORD *__fastcall PopNewWakeSource(int a1)
{
  _DWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, ' meM');
  if ( result )
  {
    result[4] = a1;
  }
  return result;
}
