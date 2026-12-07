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
        __int128 *a3,
        __int64 a4)
{
  char v4; // bl
  __int128 *v5; // r15
  __int64 v6; // rsi
  __int128 *v7; // r12
  __int64 v8; // r14
  __int64 v9; // rsi
  __int128 *v10; // rbp
  __int64 v11; // r9
  __int64 v12; // r9

  v4 = a4;
  v5 = a3;
  v6 = ((char *)a3 - (char *)a1) >> 5;
  v7 = a2;
  if ( v6 > 40 )
  {
    v8 = (v6 + 1) >> 3;
    v9 = 32 * v8;
    v8 <<= 6;
    v10 = &a1[(unsigned __int64)v9 / 0x10];
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a1,
      &a1[(unsigned __int64)v9 / 0x10],
      (__int128 *)((char *)a1 + v8),
      a4);
    LOBYTE(v11) = v4;
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v7[v9 / 0xFFFFFFFFFFFFFFF0uLL],
      v7,
      &v7[(unsigned __int64)v9 / 0x10],
      v11);
    LOBYTE(v12) = v4;
    std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (__int128 *)((char *)v5 - v8),
      &v5[v9 / 0xFFFFFFFFFFFFFFF0uLL],
      v5,
      v12);
    LOBYTE(a4) = v4;
    a3 = &v5[v9 / 0xFFFFFFFFFFFFFFF0uLL];
    a2 = v7;
    a1 = v10;
  }
  return std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
           a1,
           a2,
           a3,
           a4);
}
