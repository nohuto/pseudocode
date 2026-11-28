/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x18041D3FC
 * Callers:
 *     SHELL32_GetRatingBucket @ 0x180303D80 (SHELL32_GetRatingBucket.c)
 *     SHELL32_NormalizeRating @ 0x180303E10 (SHELL32_NormalizeRating.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18041C470 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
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
    v2 = (unsigned int *)&unk_18068F264;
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
