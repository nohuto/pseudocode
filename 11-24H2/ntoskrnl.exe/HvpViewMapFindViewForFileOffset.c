/*
 * XREFs of HvpViewMapFindViewForFileOffset
 * Callers:
 *     HvpViewMapAdjustFlag
 *     HvpViewMapConvertLockedPagesToCOWByPolicy
 *     HvpViewMapCOWAndUnsealRange
 *     HvpViewMapExtendStorage
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapSealRange
 *     HvpViewMapShrinkStorage
 *     HvpViewMapUnCOWAndSealRange
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall HvpViewMapFindViewForFileOffset(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 result; // rax
  int v5; // edx
  unsigned __int64 v6; // rcx

  v2 = a1 + 40;
  result = *(_QWORD *)v2;
  if ( (*(_BYTE *)(v2 + 8) & 1) != 0 && result )
  {
    result ^= v2;
  }
  v5 = *(_BYTE *)(v2 + 8) & 1;
  while ( result )
  {
    if ( a2 < *(_QWORD *)(result + 40) )
    {
      v6 = *(_QWORD *)result;
    }
    else
    {
      if ( a2 < *(_QWORD *)(result + 48) )
      {
        return result;
      }
      v6 = *(_QWORD *)(result + 8);
    }
    if ( v5 && v6 )
    {
      result ^= v6;
    }
    else
    {
      result = v6;
    }
  }
  return result;
}
