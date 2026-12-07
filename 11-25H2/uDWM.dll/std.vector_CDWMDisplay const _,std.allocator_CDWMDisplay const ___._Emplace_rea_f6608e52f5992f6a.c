/*
 * XREFs of ??$_Emplace_reallocate@AEBQEBVCDWMDisplay@@@?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@AEAAPEAPEBVCDWMDisplay@@QEAPEBV2@AEBQEBV2@@Z
 * Callers:
 *     ?GetNewConnectedDisplays@CDisplayModeChangeHelper@@CAXPEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 *     ?IsModeChangeBetweenDuplicateAndExtend@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Copy_memmove@PEAUtagRECT@@PEAU1@@std@@YAPEAUtagRECT@@PEAU1@00@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAPEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@YAPEAPEBVCDWMDisplay@@QEAPEBV1@0PEAPEBV1@AEAV?$allocator@PEBVCDWMDisplay@@@0@@Z
 *     ?_Calculate_growth@?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

char *__fastcall std::vector<CDWMDisplay const *>::_Emplace_reallocate<CDWMDisplay const * const &>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3)
{
  _BYTE *v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r12
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v11; // rdx
  char *v12; // rdi
  char *v13; // r14
  __int64 v14; // rdx
  _BYTE *v15; // rcx

  v3 = (_BYTE *)*a1;
  v6 = (__int64)(a1[1] - *a1) >> 3;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)0x1FFFFFFFFFFFFFFFLL);
  }
  v8 = v6 + 1;
  v9 = std::vector<winrt::Udwm::Transitions::UserResizeVisual>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v11);
  v13 = &v12[8 * ((a2 - v3) >> 3)];
  *(_QWORD *)v13 = *a3;
  v14 = a1[1];
  v15 = (_BYTE *)*a1;
  if ( a2 == (_BYTE *)v14 )
  {
    std::_Copy_memmove<tagRECT *,tagRECT *>(v15, v14, v12);
  }
  else
  {
    std::_Uninitialized_move<CDWMDisplay const * *>(v15, (__int64)a2, v12);
    std::_Uninitialized_move<CDWMDisplay const * *>(a2, a1[1], v13 + 8);
  }
  std::vector<HWND__ *>::_Change_array((__int64)a1, (__int64)v12, v8, v9);
  return &v12[8 * ((a2 - v3) >> 3)];
}
