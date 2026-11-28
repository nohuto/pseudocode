/*
 * XREFs of IEGlobalCounterIncrement @ 0x180196100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IEGlobalCounterIncrement()
{
  return (unsigned int)_InterlockedIncrement(&dword_1803AE9F8);
}
