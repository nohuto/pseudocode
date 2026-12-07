/*
 * XREFs of std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Make_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Pop_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 */

signed __int64 __fastcall std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 *a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v8; // r9
  signed __int64 result; // rax
  __int128 *v10; // [rsp+20h] [rbp-18h] BYREF
  __int128 *v11; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    if ( (__int64)(((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) <= 1024 )
    {
      LOBYTE(a3) = v4;
      return std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
               (__int64)a1,
               (__int64)a2,
               a3);
    }
    if ( v5 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v10,
      a1,
      a2,
      a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v8) = v4;
    if ( (__int64)(((char *)v10 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((char *)a2 - (char *)v11) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        v11,
        a2,
        v5,
        v8);
      a2 = v10;
    }
    else
    {
      std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        a1,
        v10,
        v5,
        v8);
      a1 = v11;
    }
  }
  std::_Make_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
    (__int64)a1,
    (__int64)a2,
    v4);
  do
  {
    std::_Pop_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      (__int64)a1,
      (__int64)a2,
      v4);
    a2 -= 2;
    result = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL;
  }
  while ( result >= 64 );
  return result;
}
