/*
 * XREFs of std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callers:
 *     std::_Guess_median_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator()
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  void **v6; // rbx
  void **v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  void **v11; // rbx
  void **v12; // rax
  __int64 v13; // rcx
  char result; // al
  __int128 v15; // xmm2
  __int128 v16; // xmm3
  void **v17; // rbx
  void **v18; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm2
  __int128 v21; // xmm3
  _BYTE v22[32]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-20h] BYREF

  v6 = (void **)std::wstring::wstring((__int64)v22, (__int64)a1);
  v7 = (void **)std::wstring::wstring((__int64)v23, (__int64)a2);
  if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v8, v7, v6) && a2 != a1 )
  {
    v9 = *a2;
    v10 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v9;
    a1[1] = v10;
  }
  v11 = (void **)std::wstring::wstring((__int64)v23, (__int64)a2);
  v12 = (void **)std::wstring::wstring((__int64)v22, (__int64)a3);
  result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, v12, v11);
  if ( result )
  {
    if ( a3 != a2 )
    {
      v15 = *a3;
      v16 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v15;
      a2[1] = v16;
    }
    v17 = (void **)std::wstring::wstring((__int64)v23, (__int64)a1);
    v18 = (void **)std::wstring::wstring((__int64)v22, (__int64)a2);
    result = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v19, v18, v17);
    if ( result )
    {
      if ( a2 != a1 )
      {
        v20 = *a2;
        v21 = a2[1];
        *a2 = *a1;
        a2[1] = a1[1];
        *a1 = v20;
        a1[1] = v21;
      }
    }
  }
  return result;
}
