/*
 * XREFs of ??$_Emplace_one_at_back@AEAPEAVCVisual@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAAEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCVisual@@@Z
 * Callers:
 *     ?RemoveChild@CVisual@@IEAAXPEAV1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_one_at_back<CVisual * &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rdi
  __int64 *v4; // rcx
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  __int64 *v15; // r13
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 *v20; // rdi
  __int64 *v21; // r14
  __int64 *result; // rax

  v2 = a1[1];
  v4 = a1[2];
  if ( v2 == v4 )
  {
    v6 = 0x1FFFFFFFFFFFFFFFLL;
    v7 = v2 - *a1;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    v8 = v7 + 1;
    v9 = v4 - *a1;
    v10 = v9 >> 1;
    if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v6 = v10 + v9;
      if ( v10 + v9 < v8 )
      {
        v6 = v7 + 1;
      }
    }
    size_of = std::_Get_size_of_n<8>(v6);
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v13 = *a2;
    v14 = (__int64 *)v12;
    v15 = (__int64 *)(v12 + 8 * v7);
    *v15 = *a2;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v16 = a1[1];
    v17 = v14;
    v18 = *a1;
    if ( v2 == v16 )
    {
      while ( v18 != v16 )
      {
        v19 = *v18;
        *v18 = 0LL;
        *v17++ = v19;
        ++v18;
      }
      std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
        v17,
        v17);
    }
    else
    {
      std::_Uninitialized_move<wil::com_ptr_t<CVisual,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(
        v18,
        v2,
        v14);
      std::_Uninitialized_move<wil::com_ptr_t<CVisual,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(
        v2,
        a1[1],
        v15 + 1);
    }
    v20 = *a1;
    if ( *a1 )
    {
      v21 = a1[1];
      while ( v20 != v21 )
      {
        wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v20++);
      }
      std::_Deallocate<16,0>(*a1, ((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    *a1 = v14;
    a1[1] = &v14[v8];
    result = v15;
    a1[2] = &v14[v6];
  }
  else
  {
    wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
      v2,
      (struct ID3D11Texture2D *)*a2);
    result = a1[1];
    a1[1] = result + 1;
  }
  return result;
}
