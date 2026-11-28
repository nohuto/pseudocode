/*
 * XREFs of ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x180034EA0
 * Callers:
 *     ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z @ 0x180035948 (-make@-$string_maker@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@details@wil@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180018CC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18002A980 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z @ 0x18003587C (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@CA_K_K00@Z.c)
 */

void __fastcall std::wstring::_Construct<0,unsigned short>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  _WORD *v5; // rdi
  unsigned __int64 j; // rcx
  __int64 v7; // rdi
  _WORD *v8; // rdx
  _WORD *v9; // rdi
  unsigned __int64 i; // rcx

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(a3);
    if ( (unsigned __int64)(v7 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(2 * (v7 + 1));
    *a1 = v8;
    a1[3] = v7;
    a1[2] = a3;
    v9 = v8;
    for ( i = a3; i; --i )
      *v9++ = 0;
    v8[a3] = 0;
  }
  else
  {
    a1[2] = a3;
    a1[3] = 7LL;
    if ( a3 )
    {
      v5 = a1;
      for ( j = a3; j; --j )
        *v5++ = 0;
    }
    *((_WORD *)a1 + a3) = 0;
  }
}
