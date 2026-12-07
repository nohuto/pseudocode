/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 * Callers:
 *     ?CreateTextFormat@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  const struct std::nothrow_t *v9; // rdx
  unsigned __int64 v10; // r13
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // rsi
  void *v15; // rbx

  v4 = *(_QWORD *)(a1 + 16);
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
  {
    std::_Dwm_Xlength_error((const char *)a1);
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = v4 + a2;
  v10 = std::wstring::_Calculate_growth(a1, v4 + a2);
  if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v10 + 1), v9);
  *(_QWORD *)(a1 + 16) = v8;
  v13 = v11;
  *(_QWORD *)(a1 + 24) = v10;
  if ( v7 > 7 )
  {
    v15 = *(void **)a1;
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v12, v11, *(const void **)a1, v4, a4);
    std::_Deallocate<16,0>(v15, (const struct std::nothrow_t *)(2 * v7 + 2));
  }
  else
  {
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v12, v11, (const void *)a1, v4, a4);
  }
  *(_QWORD *)a1 = v13;
  return a1;
}
