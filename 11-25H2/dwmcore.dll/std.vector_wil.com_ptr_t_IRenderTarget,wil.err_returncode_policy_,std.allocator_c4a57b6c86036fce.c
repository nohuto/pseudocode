/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAVIRenderTarget@@@?$vector@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVIRenderTarget@@@Z
 * Callers:
 *     ?CollectStats@CRenderTargetManager@@QEAAIPEAPEAUtagCOMPOSITION_TARGET_ID_AND_STATS@@@Z
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?RemoveRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall std::vector<wil::com_ptr_t<IRenderTarget,wil::err_returncode_policy>>::_Emplace_reallocate<IRenderTarget * &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbp
  __int64 v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rax
  __int64 *v9; // rdi
  __int64 *result; // rax
  __int64 v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rdx
  __int64 *v14; // rsi
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  SIZE_T size_of; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // r14
  __int64 *v22; // r13
  __int64 *v23; // r8
  __int64 v24; // rax
  __int64 *v25; // rdx
  __int64 v26; // rax

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = a2 - *a1;
  v6 = a2;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v15 = v7 + 1;
  v16 = a1[2] - *a1;
  v17 = v16 >> 1;
  if ( v16 <= 0x1FFFFFFFFFFFFFFFLL - (v16 >> 1) )
  {
    v3 = v17 + v16;
    if ( v17 + v16 < v15 )
    {
      v3 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v19 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v20 = *a3;
  v21 = (__int64 *)v19;
  v22 = (__int64 *)(v19 + 8 * v5);
  *v22 = *a3;
  if ( v20 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  }
  v23 = a1[1];
  v12 = v21;
  v13 = *a1;
  if ( v6 == v23 )
  {
    while ( v13 != v23 )
    {
      v11 = *v13;
      *v13 = 0LL;
      *v12++ = v11;
      ++v13;
    }
  }
  else
  {
    while ( v13 != v6 )
    {
      v24 = *v13;
      *v13 = 0LL;
      *v12++ = v24;
      ++v13;
    }
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      v12,
      v12);
    v25 = a1[1];
    v12 = v22 + 1;
    while ( v6 != v25 )
    {
      v26 = *v6;
      *v6 = 0LL;
      *v12++ = v26;
      ++v6;
    }
  }
  std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
    v12,
    v12);
  v9 = *a1;
  if ( *a1 )
  {
    v14 = a1[1];
    while ( v9 != v14 )
    {
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v9++);
    }
    std::_Deallocate<16,0>(*a1, ((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *a1 = v21;
  result = v22;
  a1[1] = &v21[v15];
  a1[2] = &v21[v3];
  return result;
}
