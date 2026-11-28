/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x1801439D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1803B030C, 1, 0);
}
