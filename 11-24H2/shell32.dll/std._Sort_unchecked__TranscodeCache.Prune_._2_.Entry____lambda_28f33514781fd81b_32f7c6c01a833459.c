/*
 * XREFs of std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     TranscodeCache::Prune
 * Callees:
 *     std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Make_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 */

FILETIME *__fastcall std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        FILETIME *a1,
        FILETIME *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v8; // r9
  FILETIME *result; // rax
  FILETIME *v10; // [rsp+20h] [rbp-18h] BYREF
  FILETIME *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  while ( 1 )
  {
    if ( (char *)a2 - (char *)a1 < 5544 )
    {
      return std::_Insertion_sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
               a1,
               a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (unsigned __int64 *)&v10,
      (unsigned __int64)a1,
      (unsigned __int64)a2,
      a4);
    LOBYTE(v8) = v4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(0xCF3CF3CF3CF3CF3DuLL * (v10 - a1)) >= (__int64)(0xCF3CF3CF3CF3CF3DuLL * (a2 - v11)) )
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
    v4);
  do
  {
    std::_Pop_heap_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a1,
      (__int64)a2,
      v4);
    a2 -= 21;
    result = (FILETIME *)((char *)a2 - (char *)a1);
  }
  while ( (char *)a2 - (char *)a1 >= 336 );
  return result;
}
