/*
 * XREFs of ??$?6I@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@AEBI@Z
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callees:
 *     ??$_UIntegral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<<unsigned int>(
        __int64 a1,
        unsigned int *a2)
{
  _QWORD *v3; // rcx
  char *v4; // rdi
  char *v5; // rbx
  _QWORD v7[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]

  std::_UIntegral_to_string<char,unsigned int>(v7, *a2);
  v3 = v7;
  if ( v8 > 0xF )
  {
    v3 = (_QWORD *)v7[0];
  }
  v4 = (char *)v3 + v7[2];
  v5 = (char *)v7;
  if ( v8 > 0xF )
  {
    v5 = (char *)v7[0];
  }
  while ( v5 != v4 )
  {
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, *v5++);
  }
  std::string::_Tidy_deallocate((__int64)v7);
  return a1;
}
