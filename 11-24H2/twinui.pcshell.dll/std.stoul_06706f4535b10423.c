/*
 * XREFs of ?stoul@std@@YAKAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z
 * Callers:
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 * Callees:
 *     <none>
 */

__int64 __fastcall std::stoul(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  __int64 result; // rax
  _QWORD *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( a1[3] > 0xFuLL )
  {
    a1 = (_QWORD *)*a1;
  }
  v6 = 0LL;
  *v3 = 0;
  result = _o_strtoul((__int64)a1, (__int64)&v6, 10LL);
  if ( a1 == v6 )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoul argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoul argument out of range");
    __debugbreak();
  }
  return result;
}
