/*
 * XREFs of VfSuspectExcludedDriversAllocateEntry
 * Callers:
 *     VfSuspectDriversParseRegistryString
 *     VfXdvExcludeParseRegistryString
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

_WORD *__fastcall VfSuspectExcludedDriversAllocateEntry(unsigned __int16 *a1, ULONG a2)
{
  _WORD *Pool2; // rax
  _WORD *v4; // rbx
  size_t v5; // r8
  const void *v6; // rdx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1] + 32LL, a2);
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = *a1;
    Pool2[9] = a1[1];
    v6 = (const void *)*((_QWORD *)a1 + 1);
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    Pool2[8] = v5;
    memmove(Pool2 + 16, v6, v5);
  }
  return v4;
}
