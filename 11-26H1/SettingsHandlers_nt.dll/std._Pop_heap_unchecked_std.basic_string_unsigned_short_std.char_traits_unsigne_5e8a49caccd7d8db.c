/*
 * XREFs of std::_Pop_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___
 */

// Hidden C++ exception states: #wind=1
signed __int64 __fastcall std::_Pop_heap_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  signed __int64 result; // rax
  _OWORD *v6; // rdi
  __int64 v7; // [rsp+20h] [rbp-48h]
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( result >= 64 )
  {
    v6 = (_OWORD *)(a2 - 32);
    std::wstring::wstring((__int64)v8, a2 - 32);
    std::wstring::operator=(v6, a1);
    LOBYTE(v7) = a3;
    std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
      a1,
      0LL,
      ((__int64)v6 - a1) >> 5,
      (__int64)v8,
      v7);
    return std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return result;
}
