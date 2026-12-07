/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___
 */

void __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3,
        __int64 a4)
{
  char v5; // bl
  signed __int64 v6; // rax
  __int128 *v7; // r15
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  __int128 *v11; // rbp
  __int64 v12; // r9
  __int64 v13; // r9

  v5 = a4;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * (((char *)a3 - (char *)a1) >> 3);
  v7 = a3;
  if ( v6 > 40 )
  {
    v8 = (v6 + 1) >> 3;
    v9 = 136 * v8;
    v10 = 272 * v8;
    v11 = (__int128 *)((char *)a1 + 136 * v8);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a1,
      v11,
      &a1[17 * v8],
      a4);
    LOBYTE(v12) = v5;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      (__int128 *)((char *)a2 - v9),
      a2,
      (__int128 *)((char *)a2 + v9),
      v12);
    LOBYTE(v13) = v5;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      &v7[v10 / 0xFFFFFFFFFFFFFFF0uLL],
      (__int128 *)((char *)v7 - v9),
      v7,
      v13);
    LOBYTE(a4) = v5;
    a3 = (__int128 *)((char *)v7 - v9);
    a1 = v11;
  }
  std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
    a1,
    a2,
    a3,
    a4);
}
