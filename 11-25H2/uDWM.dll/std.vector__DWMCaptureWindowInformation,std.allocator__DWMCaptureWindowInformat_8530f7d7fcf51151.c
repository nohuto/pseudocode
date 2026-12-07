/*
 * XREFs of ??$_Emplace_reallocate@AEBU_DWMCaptureWindowInformation@@@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@AEAAPEAU_DWMCaptureWindowInformation@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@YAPEAU_DWMCaptureWindowInformation@@QEAU1@0PEAU1@AEAV?$allocator@U_DWMCaptureWindowInformation@@@0@@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 */

char *__fastcall std::vector<_DWMCaptureWindowInformation>::_Emplace_reallocate<_DWMCaptureWindowInformation const &>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  __int64 v6; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  char *v14; // rax
  char *v15; // rbp
  char *v16; // r14
  char *v17; // r8
  __int64 v18; // rdx
  void *v19; // rcx
  char *result; // rax

  v3 = 0x7FFFFFFFFFFFFFFLL;
  v4 = a2 - *(_QWORD *)a1;
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
  {
    std::_Dwm_Xlength_error((const char *)a1);
  }
  v9 = v6 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v3 = v9;
    }
  }
  size_of = std::_Get_size_of_n<32>(v3);
  v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of, v13);
  v15 = v14;
  v16 = &v14[v4 & 0xFFFFFFFFFFFFFFE0uLL];
  v17 = v14;
  *(_OWORD *)v16 = *a3;
  *((_OWORD *)v16 + 1) = a3[1];
  v18 = *(_QWORD *)(a1 + 8);
  v19 = *(void **)a1;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v19, a2, v14);
    v18 = *(_QWORD *)(a1 + 8);
    v17 = v16 + 32;
    v19 = (void *)a2;
  }
  std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v19, v18, v17);
  if ( *(_QWORD *)a1 )
  {
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
  }
  *(_QWORD *)a1 = v15;
  result = v16;
  *(_QWORD *)(a1 + 8) = &v15[32 * v9];
  *(_QWORD *)(a1 + 16) = &v15[32 * v3];
  return result;
}
