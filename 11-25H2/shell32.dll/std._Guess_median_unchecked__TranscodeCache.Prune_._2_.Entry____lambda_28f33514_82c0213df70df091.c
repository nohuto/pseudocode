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
        FILETIME *a3,
        __int64 a4)
{
  char v5; // bl
  signed __int64 v6; // rax
  FILETIME *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  __int128 *v11; // rbp
  __int64 v12; // r9
  __int64 v13; // r9

  v5 = a4;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * (((__int64)a3 - a1) >> 3);
  v7 = a3;
  if ( v6 > 40 )
  {
    v8 = (v6 + 1) >> 3;
    v9 = 168 * v8;
    v10 = 336 * v8;
    v11 = (__int128 *)(168 * v8 + a1);
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      a1,
      v11,
      (FILETIME *)(336 * v8 + a1),
      a4);
    LOBYTE(v12) = v5;
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)a2 - v9,
      a2,
      (FILETIME *)((char *)a2 + v9),
      v12);
    LOBYTE(v13) = v5;
    std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
      (__int64)&v7[v10 / 0xFFFFFFFFFFFFFFF8uLL],
      (__int128 *)&v7[v9 / 0xFFFFFFFFFFFFFFF8uLL],
      v7,
      v13);
    LOBYTE(a4) = v5;
    a3 = &v7[v9 / 0xFFFFFFFFFFFFFFF8uLL];
    a1 = (__int64)v11;
  }
  return std::_Med3_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
           a1,
           a2,
           a3,
           a4);
}
