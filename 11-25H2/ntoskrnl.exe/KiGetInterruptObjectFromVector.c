/*
 * XREFs of KiGetInterruptObjectFromVector
 * Callers:
 *     KeQueryWakeSource
 *     KiInterruptDispatchCommon
 * Callees:
 *     <none>
 */

void *__fastcall KiGetInterruptObjectFromVector(unsigned int a1)
{
  void *result; // rax

  result = 0LL;
  if ( a1 <= 0xFF )
  {
    return KeGetCurrentPrcb()->InterruptObject[a1];
  }
  return result;
}
