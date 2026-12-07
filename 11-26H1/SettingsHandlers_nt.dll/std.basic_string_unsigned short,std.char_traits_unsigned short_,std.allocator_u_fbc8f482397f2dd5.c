/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_f68dc91b63048d8e897893337fb617c1_@@_K_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_f68dc91b63048d8e897893337fb617c1_@@_K2PEBG2@Z
 * Callers:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K_KQEBG0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??R_lambda_f68dc91b63048d8e897893337fb617c1_@@QEBA@QEAGQEBG_K2212@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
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
  __int64 v7; // r14
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  __int64 size_of; // rax
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // rbp
  void *v17; // rbx

  v7 = *(_QWORD *)(a1 + 16);
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < a2 )
  {
    std::_Xlen_string();
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = v7 + a2;
  v12 = std::wstring::_Calculate_growth(v7 + a2, v10, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v12 + 1);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *(_QWORD *)(a1 + 16) = v11;
  v16 = v14;
  *(_QWORD *)(a1 + 24) = v12;
  if ( v10 <= 7 )
  {
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v15, v14, (char *)a1, v7, a4, a5, a6, a7);
  }
  else
  {
    v17 = *(void **)a1;
    _lambda_f68dc91b63048d8e897893337fb617c1_::operator()(v15, v14, *(char **)a1, v7, a4, a5, a6, a7);
    std::_Deallocate<16>(v17, 2 * v10 + 2);
  }
  *(_QWORD *)a1 = v16;
  return a1;
}
