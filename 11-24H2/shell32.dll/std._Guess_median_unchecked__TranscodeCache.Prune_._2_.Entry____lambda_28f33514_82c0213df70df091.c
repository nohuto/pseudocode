/*
 * XREFs of std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 * Callees:
 *     std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 */

__int64 __fastcall std::_Guess_median_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        __int64 a1,
        __int128 *a2,
        FILETIME *a3)
{
  signed __int64 v4; // rax
  FILETIME *v5; // r15
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int128 *v9; // rbp

  v4 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)a3 - a1) >> 3);
  v5 = a3;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) >> 3;
    v7 = 168 * v6;
    v8 = 336 * v6;
    v9 = (__int128 *)(168 * v6 + a1);
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      a1,
      v9,
      (FILETIME *)(336 * v6 + a1));
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a2 - v7,
      a2,
      (FILETIME *)((char *)a2 + v7));
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)&v5[v8 / 0xFFFFFFFFFFFFFFF8uLL],
      (__int128 *)&v5[v7 / 0xFFFFFFFFFFFFFFF8uLL],
      v5);
    a3 = &v5[v7 / 0xFFFFFFFFFFFFFFF8uLL];
    a1 = (__int64)v9;
  }
  return std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
           a1,
           a2,
           a3);
}
