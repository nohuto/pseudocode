/*
 * XREFs of ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x1801C1584
 * Callers:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@_W@std@@@1@0AEBV?$allocator@D@1@@Z @ 0x18010AB6C (--$-0V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z @ 0x180133664 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

char __fastcall std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rax
  _QWORD *v7; // r14
  unsigned __int64 v8; // rbx
  _BYTE *v9; // rdx
  unsigned __int64 v10; // r8

  LOBYTE(v4) = -1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  v7 = (_QWORD *)a1;
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  if ( a4 <= 0xF
    || (v8 = std::string::_Calculate_growth(a1, a4),
        v4 = std::_Allocate<16,std::_Default_allocate_traits>(v8 + 1),
        *v7 = v4,
        a1 = (__int64)v7,
        v7[3] = v8,
        v8 <= 0xF) )
  {
    v9 = (_BYTE *)a1;
    v10 = a4;
    if ( !a4 )
      goto LABEL_7;
  }
  else
  {
    a1 = v4;
    v9 = (_BYTE *)v4;
    v10 = a4;
  }
  do
  {
    LOBYTE(v4) = *a2;
    a2 += 2;
    *v9++ = v4;
    --v10;
  }
  while ( v10 );
LABEL_7:
  v7[2] = a4;
  *(_BYTE *)(a1 + a4) = 0;
  return v4;
}
