/*
 * XREFs of std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1801382C4
 * Callers:
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180138044 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x18013AB70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Push_heap_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rdi
  __int64 i; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  char v13[32]; // [rsp+20h] [rbp-68h] BYREF
  char v14[32]; // [rsp+40h] [rbp-48h] BYREF

  v6 = a2;
  for ( i = (a2 - 1) >> 1; a3 < v6; i = (i - 1) >> 1 )
  {
    v9 = std::wstring::wstring((__int64)v13, a4);
    v10 = std::wstring::wstring((__int64)v14, a1 + 32 * i);
    if ( !(unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, v10, v9) )
      break;
    std::wstring::operator=(32 * v6 + a1, a1 + 32 * i);
    v6 = i;
  }
  return std::wstring::operator=(32 * v6 + a1, a4);
}
