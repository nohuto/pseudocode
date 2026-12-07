/*
 * XREFs of EngAllocUserMem
 * Callers:
 *     <none>
 * Callees:
 *     EngAllocUserMemEx
 */

PVOID __stdcall EngAllocUserMem(SIZE_T cjMemSize, ULONG ulTag)
{
  PVOID v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  EngAllocUserMemEx(cjMemSize, ulTag, &v3);
  return v3;
}
