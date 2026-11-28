/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z @ 0x1804ECD9C
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z @ 0x1804EF4F8 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x1801496E4 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18021C704 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18022A928 (-_Xlen_string@std@@YAXXZ.c)
 *     ??R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z @ 0x1804ED9A8 (--R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z.c)
 */

_QWORD *__fastcall std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rbp
  unsigned __int64 v10; // r12
  __int64 v11; // rbx
  unsigned __int64 v12; // r13
  LPVOID v13; // rax
  __int64 v14; // rcx
  LPVOID v15; // rsi
  void *v16; // rbx

  v7 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
    std::_Xlen_string();
  v10 = a1[3];
  v11 = a2 + v7;
  v12 = std::wstring::_Calculate_growth((__int64)a1, a2 + v7);
  if ( v12 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v12 + 1));
  a1[2] = v11;
  v15 = v13;
  a1[3] = v12;
  if ( v10 <= 7 )
  {
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(a5, v13, a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v16 = (void *)*a1;
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v14, v13, *a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  *a1 = v15;
  return a1;
}
