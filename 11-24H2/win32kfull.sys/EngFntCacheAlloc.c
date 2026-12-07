/*
 * XREFs of EngFntCacheAlloc
 * Callers:
 *     <none>
 * Callees:
 *     EngFntCacheAllocInternal
 */

PVOID __stdcall EngFntCacheAlloc(ULONG ulFastCheckSum, ULONG cjSize)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF

  return (PVOID)EngFntCacheAllocInternal(ulFastCheckSum, cjSize, &v3);
}
