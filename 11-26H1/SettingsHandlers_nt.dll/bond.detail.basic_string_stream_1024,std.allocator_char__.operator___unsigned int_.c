/*
 * XREFs of ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Integral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
        __int64 a1,
        unsigned int *a2)
{
  char *v3; // rbx
  char *v4; // rsi
  void *v6[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v7; // [rsp+40h] [rbp-18h]

  std::_Integral_to_string<char,unsigned int>(v6, *a2);
  v3 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)v6);
  v4 = &v3[(unsigned __int64)v6[2]];
  while ( v3 != v4 )
  {
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, *v3++);
  }
  if ( v7 > 0xF )
  {
    std::_Deallocate<16>(v6[0], v7 + 1);
  }
  return a1;
}
