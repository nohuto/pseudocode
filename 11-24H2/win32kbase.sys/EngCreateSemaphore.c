/*
 * XREFs of EngCreateSemaphore
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateSemaphoreInternal
 */

HSEMAPHORE EngCreateSemaphore(void)
{
  return (HSEMAPHORE)GreCreateSemaphoreInternal(1);
}
