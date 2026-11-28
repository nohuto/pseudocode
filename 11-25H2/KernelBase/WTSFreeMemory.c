/*
 * XREFs of WTSFreeMemory @ 0x180199160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WTSFreeMemory(PVOID pMemory)
{
  LocalFree(pMemory);
}
