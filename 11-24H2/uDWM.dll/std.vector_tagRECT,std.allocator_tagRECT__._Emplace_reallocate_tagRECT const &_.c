/*
 * XREFs of ??$_Emplace_reallocate@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEBU2@@Z
 * Callers:
 *     ??$emplace_back@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?A_TAEBUtagRECT@@@Z
 *     ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@YAPEAUtagRECT@@QEAU1@0PEAU1@AEAV?$allocator@UtagRECT@@@0@@Z
 *     ?_Calculate_growth@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXQEAUtagRECT@@_K1@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

char *__fastcall std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>(void **a1, __int64 a2, _OWORD *a3)
{
  void *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v11; // rdx
  char *v12; // rax
  __int64 v13; // rdi
  char *v14; // r8
  char *v15; // rbp
  __int64 v16; // rdx
  void *v17; // rcx

  v3 = *a1;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)0xFFFFFFFFFFFFFFFLL);
  }
  v8 = v6 + 1;
  v9 = std::vector<tagRECT>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v11);
  v13 = (__int64)v12;
  v14 = v12;
  v15 = &v12[(a2 - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL];
  *(_OWORD *)v15 = *a3;
  v16 = (__int64)a1[1];
  v17 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<tagRECT *>(v17, a2, v12);
    v16 = (__int64)a1[1];
    v14 = v15 + 16;
    v17 = (void *)a2;
  }
  std::_Uninitialized_move<tagRECT *>(v17, v16, v14);
  std::vector<tagRECT>::_Change_array((__int64)a1, v13, v8, v9);
  return v15;
}
