/*
 * XREFs of ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z @ 0x180051A64
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005CAD0 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Integral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x180055F94 (--$_Integral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I@.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x180060D50 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180062328 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v3; // rdx
  char *v4; // rbx
  char *v5; // rsi
  void *v7[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]

  std::_Integral_to_string<char,unsigned int>(v7, *a2);
  v4 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr(v7);
  v5 = &v4[(unsigned __int64)v7[2]];
  while ( v4 != v5 )
  {
    LOBYTE(v3) = *v4;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, v3);
    ++v4;
  }
  if ( v8 > 0xF )
    std::_Deallocate<16>(v7[0], v8 + 1);
  return a1;
}
