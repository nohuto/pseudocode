/*
 * XREFs of ??$_Emplace_reallocate@V?$weak_ptr@VCompositionDevice@@@std@@@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAPEAV?$weak_ptr@VCompositionDevice@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ?_AddNewDevice@Composition@@IEAA?AV?$shared_ptr@VCompositionDevice@@@std@@AEAV23@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@YAPEAV?$weak_ptr@VCompositionDevice@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$weak_ptr@VCompositionDevice@@@std@@V?$allocator@V?$weak_ptr@VCompositionDevice@@@std@@@2@@std@@AEAAXQEAV?$weak_ptr@VCompositionDevice@@@2@_K1@Z
 */

_QWORD *__fastcall std::vector<std::weak_ptr<CompositionDevice>>::_Emplace_reallocate<std::weak_ptr<CompositionDevice>>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  char *v13; // rdx
  _QWORD *v14; // r8
  char *v15; // rcx

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (_QWORD *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  *v12 = 0LL;
  v12[1] = 0LL;
  *v12 = *a3;
  v12[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v13 = (char *)a1[1];
  v14 = v11;
  v15 = (char *)*a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
      v15,
      a2,
      v11);
    v14 = v12 + 2;
    v13 = (char *)a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<std::weak_ptr<CompositionDevice> *,std::allocator<std::weak_ptr<CompositionDevice>>>(
    v15,
    v13,
    v14);
  std::vector<std::weak_ptr<CompositionDevice>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v12;
}
