/*
 * XREFs of MiEntireRangeAlreadyExists
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiEntireRangeAlreadyExists(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int *v2; // r9
  unsigned int i; // eax
  __int64 v5; // r10
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx

  v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  for ( i = 0; i < *v2; ++i )
  {
    v5 = *(_QWORD *)&v2[4 * i + 6];
    if ( v5 )
    {
      v6 = *(_QWORD *)&v2[4 * i + 4];
      if ( a1 >= v6 )
      {
        v7 = v5 + v6;
        if ( a2 <= v7 )
        {
          return 1LL;
        }
        if ( a1 < v7 )
        {
          a1 = v7;
        }
      }
    }
  }
  return 0LL;
}
