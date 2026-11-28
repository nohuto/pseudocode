/*
 * XREFs of std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020B820
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020C234 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_shor_ea_18020C234.c)
 * Callees:
 *     std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x18020BFD4 (std--_Med3_unchecked_std--pair_std--basic_string_unsigned_short_std--char_traits_un_ea_18020BFD4.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbp

  v4 = 0xF0F0F0F0F0F0F0F1uLL * ((a3 - a1) >> 3);
  v5 = a3;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) >> 3;
    v7 = 136 * v6;
    v8 = 272 * v6;
    v9 = 136 * v6 + a1;
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a1,
      v9,
      272 * v6 + a1);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      a2 - v7,
      a2,
      v7 + a2);
    std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      v5 - v8,
      v5 - v7,
      v5);
    a3 = v5 - v7;
    a1 = v9;
  }
  return std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
           a1,
           a2,
           a3);
}
