/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 */

__int64 __fastcall std::wstring::_Reallocate_grow_by<_lambda_f68dc91b63048d8e897893337fb617c1_,unsigned __int64,unsigned __int64,unsigned short const *,unsigned __int64>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void *a6,
        __int64 a7)
{
  __int64 v7; // rbp
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r13
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rsi
  char *v16; // rbx

  v7 = *(_QWORD *)(a1 + 16);
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
  {
    std::_Xlen_string();
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = a2 + v7;
  v12 = std::wstring::_Calculate_growth(a1, a2 + v7);
  if ( v12 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v12 + 1));
  *(_QWORD *)(a1 + 16) = v11;
  v15 = v13;
  *(_QWORD *)(a1 + 24) = v12;
  if ( v10 <= 7 )
  {
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(a5, v13, (char *)a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v16 = *(char **)a1;
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v14, v13, *(char **)a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(2 * v10 + 2));
  }
  *(_QWORD *)a1 = v15;
  return a1;
}
