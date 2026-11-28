/*
 * XREFs of SHELL32_NormalizeRating @ 0x180303E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x18041D3FC (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SHELL32_NormalizeRating(unsigned int a1)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = dword_18068F260[(int)_GetRatingBucketIndex(a1)];
  *(_WORD *)v2 = 0;
  if ( v1 )
  {
    *(_WORD *)v2 = 19;
    *(_DWORD *)(v2 + 8) = v1;
  }
  return 0LL;
}
