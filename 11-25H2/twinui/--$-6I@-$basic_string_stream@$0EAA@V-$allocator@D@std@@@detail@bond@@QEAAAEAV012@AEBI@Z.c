/*
 * XREFs of ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z @ 0x18023A050
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180241438 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800EDB9C (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x18023E340 (--$_UIntegral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I.c)
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180244F00 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
        __int64 a1,
        unsigned int *a2)
{
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  _BYTE *v5; // rdi
  _BYTE *v6; // rbx
  _QWORD v8[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h]

  std::_UIntegral_to_string<char,unsigned int>(v8, *a2);
  v4 = v8;
  if ( v9 > 0xF )
    v4 = (_QWORD *)v8[0];
  v5 = (char *)v4 + v8[2];
  v6 = v8;
  if ( v9 > 0xF )
    v6 = (_BYTE *)v8[0];
  while ( v6 != v5 )
  {
    LOBYTE(v3) = *v6;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, v3);
    ++v6;
  }
  std::string::_Tidy_deallocate((__int64)v8);
  return a1;
}
