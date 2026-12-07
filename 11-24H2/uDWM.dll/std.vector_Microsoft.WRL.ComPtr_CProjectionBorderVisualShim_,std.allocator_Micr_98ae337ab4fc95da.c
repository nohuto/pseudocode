/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@0@@Z
 *     ?_Dwm_Xlength_error@std@@YAXPEBD@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 */

CMILRefCountBase **__fastcall std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> const &>(
        __int64 a1,
        CBaseObject **a2,
        CMILRefCountBase **a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  const struct std::nothrow_t *v13; // rdx
  CBaseObject **v14; // rax
  CMILRefCountBase *v15; // rcx
  CBaseObject **v16; // rdi
  CMILRefCountBase **v17; // r15
  CBaseObject **v18; // rdx
  CBaseObject **v19; // r8
  CBaseObject **v20; // rcx
  CMILRefCountBase **result; // rax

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
  v16 = v14;
  v17 = &v14[v5];
  *v17 = *a3;
  if ( v15 )
  {
    CMILRefCountBase::AddRef(v15);
  }
  v18 = *(CBaseObject ***)(a1 + 8);
  v19 = v16;
  v20 = *(CBaseObject ***)a1;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> *,std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
      v20,
      a2,
      v16);
    v18 = *(CBaseObject ***)(a1 + 8);
    v19 = v17 + 1;
    v20 = a2;
  }
  std::_Uninitialized_move<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim> *,std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
    v20,
    v18,
    v19);
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
      *(CBaseObject ***)a1,
      *(CBaseObject ***)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *(_QWORD *)a1 = v16;
  result = v17;
  *(_QWORD *)(a1 + 8) = &v16[v9];
  *(_QWORD *)(a1 + 16) = &v16[v3];
  return result;
}
