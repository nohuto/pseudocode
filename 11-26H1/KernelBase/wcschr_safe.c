/*
 * XREFs of wcschr_safe @ 0x18018FF50
 * Callers:
 *     ParseAutoSparseEAData @ 0x18018F8C4 (ParseAutoSparseEAData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wcschr_safe(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rax
  __int16 v4; // dx

  if ( !a1 || !a3 )
    return 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    v4 = *(_WORD *)(a1 + 2 * v3);
    if ( v4 == 32 )
      break;
    if ( v4 )
    {
      if ( ++v3 < a3 )
        continue;
    }
    return 0LL;
  }
  return a1 + 2 * v3;
}
