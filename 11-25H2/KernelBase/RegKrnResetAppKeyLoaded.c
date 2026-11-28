/*
 * XREFs of RegKrnResetAppKeyLoaded @ 0x18013A7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RegKrnResetAppKeyLoaded()
{
  return (unsigned int)_InterlockedCompareExchange(&dword_1803AF45C, 1, 0);
}
