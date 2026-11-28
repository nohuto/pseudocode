/*
 * XREFs of std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D8EF4
 * Callers:
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D8668 (std--_Guess_median_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800DD588 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ?_Swap_data@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800E3788 (-_Swap_data@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 result; // rax
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD v16[4]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-20h] BYREF

  v6 = std::wstring::wstring(v16, a1);
  v7 = std::wstring::wstring(v17, a2);
  if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) && a2 != a1 )
    std::wstring::_Swap_data(a2, a1);
  v9 = std::wstring::wstring(v17, a2);
  v10 = std::wstring::wstring(v16, a3);
  result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, v10, v9);
  if ( (_BYTE)result )
  {
    if ( a3 != a2 )
      std::wstring::_Swap_data(a3, a2);
    v13 = std::wstring::wstring(v17, a1);
    v14 = std::wstring::wstring(v16, a2);
    result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, v14, v13);
    if ( (_BYTE)result )
    {
      if ( a2 != a1 )
        return std::wstring::_Swap_data(a2, a1);
    }
  }
  return result;
}
