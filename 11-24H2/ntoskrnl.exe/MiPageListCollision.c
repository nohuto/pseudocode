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

void __fastcall MiPageListCollision(ULONG_PTR a1)
{
  char *v1; // rax
  __int64 v2; // r9
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v1 = MiStopPageAccessor(a1, 1, &v5);
  *(_QWORD *)&v1[8 * v5 + 24] |= 1uLL;
  v2 = *((_QWORD *)v1 + 36);
  if ( v2 )
  {
    v3 = *((unsigned int *)v1 + 80);
    v4 = (_QWORD *)(v2 + 8 * MiPtesToSupportLargePageSizes[v3] * v5);
    if ( (*v4 & 1) != 0 )
    {
      MiZeroPageWorkMapping(v3, (unsigned __int64)v4, 1);
    }
  }
}
