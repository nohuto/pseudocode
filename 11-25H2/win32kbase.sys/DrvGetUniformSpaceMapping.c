/*
 * XREFs of DrvGetUniformSpaceMapping
 * Callers:
 *     NtUserGetUniformSpaceMapping
 * Callees:
 *     DrvIsUniformSpaceMapping
 */

__int64 __fastcall DrvGetUniformSpaceMapping(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  unsigned int v7; // ebx
  unsigned int i; // r9d
  __int64 v9; // rcx

  v7 = 0;
  if ( (unsigned int)DrvIsUniformSpaceMapping(a1, a2, (__int64)a3, a4) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 20); ++i )
    {
      v9 = 56LL * i;
      if ( *(_QWORD *)(v9 + a1 + 40) == a2 )
      {
        v7 = 1;
        *a3 = *(_OWORD *)(v9 + a1 + 76);
      }
    }
  }
  return v7;
}
