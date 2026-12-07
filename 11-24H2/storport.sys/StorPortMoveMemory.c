/*
 * XREFs of StorPortMoveMemory
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

void *__fastcall StorPortMoveMemory(void *a1, const void *a2, unsigned int a3)
{
  return memmove(a1, a2, a3);
}
