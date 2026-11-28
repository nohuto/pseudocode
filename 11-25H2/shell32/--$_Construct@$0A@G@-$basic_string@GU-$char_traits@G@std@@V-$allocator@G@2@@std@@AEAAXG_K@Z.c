/*
 * XREFs of ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z @ 0x1802B2DB4
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1802B3C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801496E4 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021C704 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18022A928 (-_Xlen_string@std@@YAXXZ.c)
 */

__int64 __fastcall std::wstring::_Construct<0,unsigned short>(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  _WORD *v6; // rdi
  unsigned __int64 j; // rcx
  unsigned __int64 v8; // rdi
  _WORD *v9; // rdx
  _WORD *v10; // rdi
  unsigned __int64 i; // rcx

  result = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  a1[3] = 7LL;
  if ( a3 > 7 )
  {
    v8 = std::wstring::_Calculate_growth((__int64)a1, a3);
    if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v8 + 1));
    *a1 = v9;
    a1[3] = v8;
    a1[2] = a3;
    v10 = v9;
    result = 0LL;
    for ( i = a3; i; --i )
      *v10++ = 0;
    v9[a3] = 0;
  }
  else
  {
    a1[2] = a3;
    if ( a3 )
    {
      result = 0LL;
      v6 = a1;
      for ( j = a3; j; --j )
        *v6++ = 0;
    }
    *((_WORD *)a1 + a3) = 0;
  }
  return result;
}
