/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 */

const void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 size_of; // rax
  char *v11; // rax
  __int64 v12; // rcx
  char *v13; // rbp
  char *v14; // rbx

  v4 = (__int64)a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
  {
    std::_Xlen_string();
  }
  v7 = (unsigned __int64)a1[3];
  v8 = v4 + a2;
  v9 = std::wstring::_Calculate_growth((__int64)a1, v4 + a2);
  size_of = std::_Get_size_of_n<2>(v9 + 1);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = (const void *)v8;
  v13 = v11;
  a1[3] = (const void *)v9;
  if ( v7 <= 7 )
  {
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v12, v11, a1, v4, a4);
  }
  else
  {
    v14 = (char *)*a1;
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v12, v11, *a1, v4, a4);
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(2 * v7 + 2));
  }
  *a1 = v13;
  return a1;
}
