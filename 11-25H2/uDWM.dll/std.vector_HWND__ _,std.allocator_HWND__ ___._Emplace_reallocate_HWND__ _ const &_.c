/*
 * XREFs of ??$_Emplace_reallocate@AEBQEAUHWND__@@@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAPEAPEAUHWND__@@QEAPEAU2@AEBQEAU2@@Z
 * Callers:
 *     ?GetCaptureWindowExclusionList@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_BUILDCAPTUREWINDOWVISUALEXCLUSIONLIST@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAPEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@YAPEAPEBVCDWMDisplay@@QEAPEBV1@0PEAPEBV1@AEAV?$allocator@PEBVCDWMDisplay@@@0@@Z
 *     ?_Change_array@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@AEAAXQEAPEAUHWND__@@_K1@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

char *__fastcall std::vector<HWND__ *>::_Emplace_reallocate<HWND__ * const &>(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  char *v14; // rsi
  char *v15; // r8
  char *v16; // r14
  __int64 v17; // rdx
  void *v18; // rcx

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = (a2 - *(_QWORD *)a1) >> 3;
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
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v13);
  v15 = v14;
  v16 = &v14[8 * v5];
  *(_QWORD *)v16 = *a3;
  v17 = *(_QWORD *)(a1 + 8);
  v18 = *(void **)a1;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<CDWMDisplay const * *>(v18, a2, v14);
    v17 = *(_QWORD *)(a1 + 8);
    v15 = v16 + 8;
    v18 = (void *)a2;
  }
  std::_Uninitialized_move<CDWMDisplay const * *>(v18, v17, v15);
  std::vector<HWND__ *>::_Change_array(a1, (__int64)v14, v9, v3);
  return v16;
}
