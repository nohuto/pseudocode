/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z
 * Callers:
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     SHELL32_GetRatingBucket
 *     SHELL32_NormalizeRating
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = (unsigned int *)&unk_1806A78DC;
    do
    {
      if ( a1 < *v2 )
      {
        break;
      }
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}
