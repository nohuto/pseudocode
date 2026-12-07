/*
 * XREFs of EngCreateFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateFastMutex
 */

HFASTMUTEX EngCreateFastMutex(void)
{
  return (HFASTMUTEX)GreCreateFastMutex();
}
