/*
 * XREFs of ??$_Construct@$00PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1802AB414
 * Callers:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1802AB8A4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180037E30 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18005B674 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBA_K_K@Z @ 0x1802ACFF4 (-_Calculate_growth@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBA_K_K@Z.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall std::wstring::_Construct<1,wchar_t const *>(_QWORD *a1, const void *a2, unsigned __int64 a3)
{
  size_t v6; // r15
  __int64 result; // rax
  __int64 v8; // rbx
  size_t size_of; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  a1[3] = 7LL;
  v6 = 2 * a3;
  if ( a3 > 7 )
  {
    v8 = std::wstring::_Calculate_growth(a1, a3);
    size_of = std::_Get_size_of_n<2>(v8 + 1);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v10;
    a1[2] = a3;
    a1[3] = v8;
    v11 = v10;
    memcpy_0(v10, a2, v6);
    result = 0LL;
    *(_WORD *)((char *)v11 + v6) = 0;
  }
  else
  {
    a1[2] = a3;
    memcpy_0(a1, a2, 2 * a3);
    result = 0LL;
    *(_WORD *)((char *)a1 + v6) = 0;
  }
  return result;
}
