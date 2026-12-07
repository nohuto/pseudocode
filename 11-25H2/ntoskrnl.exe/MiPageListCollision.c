/*
 * XREFs of MiPageListCollision
 * Callers:
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnlinkHugeRange
 * Callees:
 *     MiStopPageAccessor
 *     MiZeroPageWorkMapping
 */

char *__fastcall MiPageListCollision(ULONG_PTR a1)
{
  char *result; // rax
  __int64 v2; // r9
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  result = MiStopPageAccessor(a1, 1, &v5);
  *(_QWORD *)&result[8 * v5 + 24] |= 1uLL;
  v2 = *((_QWORD *)result + 36);
  if ( v2 )
  {
    v3 = *((unsigned int *)result + 80);
    v4 = (_QWORD *)(v2 + 8 * MiPtesToSupportLargePageSizes[v3] * v5);
    result = (char *)*v4;
    if ( (*v4 & 1) != 0 )
    {
      return (char *)MiZeroPageWorkMapping(v3, (unsigned __int64)v4, 1);
    }
  }
  return result;
}
