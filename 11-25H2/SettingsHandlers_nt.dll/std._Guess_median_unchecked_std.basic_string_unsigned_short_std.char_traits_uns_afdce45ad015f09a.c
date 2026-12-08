/*
 * XREFs of std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 */

char __fastcall std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 *v3; // r15
  __int64 v4; // rsi
  __int128 *v5; // r12
  __int64 v6; // r14
  __int64 v7; // rsi
  __int128 *v8; // rbp

  v3 = a3;
  v4 = ((char *)a3 - (char *)a1) >> 5;
  v5 = a2;
  if ( v4 > 40 )
  {
    v6 = (v4 + 1) >> 3;
    v7 = 32 * v6;
    v6 <<= 6;
    v8 = &a1[(unsigned __int64)v7 / 0x10];
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a1,
      &a1[(unsigned __int64)v7 / 0x10],
      (__int128 *)((char *)a1 + v6));
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v5[v7 / 0xFFFFFFFFFFFFFFF0uLL],
      v5,
      &v5[(unsigned __int64)v7 / 0x10]);
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (__int128 *)((char *)v3 - v6),
      &v3[v7 / 0xFFFFFFFFFFFFFFF0uLL],
      v3);
    a3 = &v3[v7 / 0xFFFFFFFFFFFFFFF0uLL];
    a2 = v5;
    a1 = v8;
  }
  return std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           a2,
           a3);
}
