/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x18042587C
 * Callers:
 *     SHELL32_GetRatingBucket @ 0x18030ADA0 (SHELL32_GetRatingBucket.c)
 *     SHELL32_NormalizeRating @ 0x18030AE30 (SHELL32_NormalizeRating.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1804248F0 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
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
        break;
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}
