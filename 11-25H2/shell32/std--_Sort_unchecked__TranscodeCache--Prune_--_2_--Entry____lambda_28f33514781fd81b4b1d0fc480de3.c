/*
 * XREFs of std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D898
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D898 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 *     TranscodeCache::Prune @ 0x18051DFEC (TranscodeCache--Prune.c)
 * Callees:
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051C2E4 (std--_Insertion_sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1.c)
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051C574 (std--_Make_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc4.c)
 *     std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051CA54 (std--_Partition_by_median_guess_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514.c)
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D5F8 (std--_Pop_heap_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc48.c)
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18051D898 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 */

char *__fastcall std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        char *a1,
        char *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // r9
  char *result; // rax
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  char *v11; // [rsp+28h] [rbp-10h]

  while ( 1 )
  {
    if ( a2 - a1 < 5544 )
      return std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
               a1,
               a2);
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (unsigned __int64 *)&v10,
      (unsigned __int64)a1,
      (unsigned __int64)a2);
    LOBYTE(v8) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCF3CF3CF3CF3CF3DuLL * ((v10 - a1) >> 3)) >= (__int64)(0xCF3CF3CF3CF3CF3DuLL * ((a2 - v11) >> 3)) )
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        v11,
        a2,
        a3,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        a1,
        v10,
        a3,
        v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
    (__int64)a1,
    (__int64)a2,
    a4);
  do
  {
    std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int64)a2);
    a2 -= 168;
    result = (char *)(a2 - a1);
  }
  while ( a2 - a1 >= 336 );
  return result;
}
