/*
 * XREFs of ??$_Emplace_reallocate@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 * Callers:
 *     ?push_back@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ?_Change_array@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@_K1@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

CBaseObject **__fastcall std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>(
        __int64 a1,
        CBaseObject **a2,
        CBaseObject **a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  CBaseObject **v14; // rax
  CBaseObject *v15; // rcx
  __int64 v16; // rsi
  CBaseObject **v17; // r8
  CBaseObject **v18; // r14
  CBaseObject **v19; // rdx
  CBaseObject **v20; // rcx

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)a1);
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
  v14 = (CBaseObject **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v13);
  v15 = *a3;
  v16 = (__int64)v14;
  *a3 = 0LL;
  v17 = v14;
  v18 = &v14[v5];
  *v18 = v15;
  v19 = *(CBaseObject ***)(a1 + 8);
  v20 = *(CBaseObject ***)a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<wil::com_ptr_t<CVisual,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(
      v20,
      a2,
      v14);
    v19 = *(CBaseObject ***)(a1 + 8);
    v17 = v18 + 1;
    v20 = a2;
  }
  std::_Uninitialized_move<wil::com_ptr_t<CVisual,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(
    v20,
    v19,
    v17);
  std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Change_array(a1, v16, v9, v3);
  return v18;
}
