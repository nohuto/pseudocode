/*
 * XREFs of SHELL32_NormalizeRating
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z
 */

__int64 __fastcall SHELL32_NormalizeRating(unsigned int a1)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = dword_1806A78D8[(int)_GetRatingBucketIndex(a1)];
  *(_WORD *)v2 = 0;
  if ( v1 )
  {
    *(_WORD *)v2 = 19;
    *(_DWORD *)(v2 + 8) = v1;
  }
  return 0LL;
}
