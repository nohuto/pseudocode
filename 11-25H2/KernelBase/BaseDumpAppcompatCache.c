/*
 * XREFs of BaseDumpAppcompatCache @ 0x18012C5E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180127678 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
