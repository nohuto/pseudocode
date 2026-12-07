/*
 * XREFs of WheaIsLogSelHandlerInitialized
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN WheaIsLogSelHandlerInitialized(void)
{
  return (_DWORD)WheapHighIrqlLogSelHandler != 0;
}
