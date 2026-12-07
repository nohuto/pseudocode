/*
 * XREFs of ExpQueryNumaProcessorMap
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KeQueryHighestNodeNumber
 *     KeQueryNodeActiveAffinity
 */

__int64 __fastcall ExpQueryNumaProcessorMap(_DWORD *a1, unsigned int a2, _DWORD *a3)
{
  USHORT v6; // bx
  unsigned int v7; // esi
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // edi

  v6 = 0;
  if ( a2 < 4 )
  {
    if ( a3 )
    {
      *a3 = 4;
    }
    return 3221225476LL;
  }
  else
  {
    *a1 = KeQueryHighestNodeNumber();
    v7 = KeQueryHighestNodeNumber() + 1;
    if ( (a2 - 8) >> 4 <= v7 )
    {
      v7 = (a2 - 8) >> 4;
    }
    if ( a2 >= 8 && v7 )
    {
      *a3 = 16 * v7 + 8;
      v8 = 0;
      v9 = 0LL;
      v10 = 0;
      while ( v8 < v7 )
      {
        KeQueryNodeActiveAffinity(v6, (PGROUP_AFFINITY)&a1[4 * v9 + 2], 0LL);
        v8 = v10 + 1;
        v6 = v10 + 1;
        v9 = (unsigned int)++v10;
      }
      return 0LL;
    }
    else
    {
      *a3 = 4;
      return 0LL;
    }
  }
}
