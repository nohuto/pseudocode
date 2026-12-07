/*
 * XREFs of MiMemoryRangeAlreadyExists
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiAddPhysicalMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMemoryRangeAlreadyExists(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned int *v2; // r9
  unsigned int i; // r8d
  __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v2 = *(unsigned int **)&KeNumberProcessorsGroup0[1];
  for ( i = 0; i < *v2; ++i )
  {
    v5 = *(_QWORD *)&v2[4 * i + 6];
    if ( v5 )
    {
      v6 = *(_QWORD *)&v2[4 * i + 4];
      if ( a1 >= v6 )
      {
        if ( a1 < v5 + v6 )
        {
          return 1LL;
        }
      }
      else if ( a2 > v6 )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
