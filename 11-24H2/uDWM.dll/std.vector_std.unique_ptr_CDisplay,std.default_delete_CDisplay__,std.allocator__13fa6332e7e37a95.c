/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@0@@Z
 *     ?_Change_array@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@2@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@CAXXZ
 */

void **__fastcall std::vector<std::unique_ptr<CDisplay>>::_Emplace_reallocate<std::unique_ptr<CDisplay>>(
        __int64 a1,
        void **a2,
        void **a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  void **v14; // rax
  void *v15; // rcx
  __int64 v16; // rsi
  void **v17; // r8
  void **v18; // r14
  void **v19; // rdx
  void **v20; // rcx

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<std::unique_ptr<CDisplay>>::_Xlength((const char *)a1);
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v14 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v13);
  v15 = *a3;
  v16 = (__int64)v14;
  *a3 = 0LL;
  v17 = v14;
  v18 = &v14[v5];
  *v18 = v15;
  v19 = *(void ***)(a1 + 8);
  v20 = *(void ***)a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<std::unique_ptr<CDisplay> *,std::allocator<std::unique_ptr<CDisplay>>>(v20, a2, v14);
    v19 = *(void ***)(a1 + 8);
    v17 = v18 + 1;
    v20 = a2;
  }
  std::_Uninitialized_move<std::unique_ptr<CDisplay> *,std::allocator<std::unique_ptr<CDisplay>>>(v20, v19, v17);
  std::vector<std::unique_ptr<CDisplay>>::_Change_array(a1, v16, v9, v3);
  return v18;
}
