/*
 * XREFs of std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Swap_data@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD v15[4]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+50h] [rbp-20h] BYREF

  v6 = std::wstring::wstring(v15, (__int64)a1);
  v7 = std::wstring::wstring(v16, (__int64)a2);
  if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, (__int64)v7, (__int64)v6) && a2 != a1 )
  {
    std::wstring::_Swap_data(a2, a1);
  }
  v9 = std::wstring::wstring(v16, (__int64)a2);
  v10 = std::wstring::wstring(v15, (__int64)a3);
  if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, (__int64)v10, (__int64)v9) )
  {
    if ( a3 != a2 )
    {
      std::wstring::_Swap_data(a3, a2);
    }
    v12 = std::wstring::wstring(v16, (__int64)a1);
    v13 = std::wstring::wstring(v15, (__int64)a2);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v14, (__int64)v13, (__int64)v12) )
    {
      if ( a2 != a1 )
      {
        std::wstring::_Swap_data(a2, a1);
      }
    }
  }
}
