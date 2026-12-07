/*
 * XREFs of EngFntCacheAlloc
 * Callers:
 *     <none>
 * Callees:
 *     EngFntCacheAllocInternal
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall EngFntCacheAlloc(ULONG ulFastCheckSum, ULONG cjSize)
{
  int v3; // [rsp+40h] [rbp+18h] BYREF

  return (PVOID)EngFntCacheAllocInternal(*(__int64 *)&ulFastCheckSum, *(__int64 *)&cjSize, &v3);
}
