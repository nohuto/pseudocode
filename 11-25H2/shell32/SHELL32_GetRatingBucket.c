/*
 * XREFs of SHELL32_GetRatingBucket @ 0x18030ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x18042587C (-_GetRatingBucketIndex@@YAHI@Z.c)
 */

__int64 __fastcall SHELL32_GetRatingBucket(unsigned int a1)
{
  int RatingBucketIndex; // eax
  __int64 v2; // r9
  __int64 result; // rax

  RatingBucketIndex = _GetRatingBucketIndex(a1);
  *(_DWORD *)(v2 + 8) = RatingBucketIndex;
  result = 0LL;
  *(_WORD *)v2 = 19;
  return result;
}
