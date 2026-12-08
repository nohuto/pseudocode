/*
 * XREFs of ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 * Callers:
 *     ?ApplyClockBoost@CRenderTargetManager@@AEAA_NXZ
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanupComputeScribble@CRenderTargetManager@@QEAAX_N@Z
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 *     ?HandleDDAArrivalOrDeparture@CRenderTargetManager@@QEAAJXZ
 *     ?NotifyTargetsOfOcclusionChange@CRenderTargetManager@@AEAAJXZ
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIHolographicExclusiveModeManagerProxy@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEAVIRenderTarget@@@?$vector@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VIRenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEAPEAVIRenderTarget@@@Z
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVIRenderTarget@@V?$buffer_impl@PEAVIRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     __std_find_trivial_8
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CRenderTargetManager::EndTargetEnumeration(CRenderTargetManager *this)
{
  __int64 **v1; // rdi
  struct ID3D11Texture2D **v3; // rbp
  struct ID3D11Texture2D **v4; // r15
  __int64 *v5; // rdx
  const __m128i *v6; // rcx
  struct ID3D11Texture2D *v7; // r14
  struct ID3D11Texture2D **v8; // rax
  struct ID3D11Texture2D **i; // rbx
  struct ID3D11Texture2D **v10; // rdx
  struct ID3D11Texture2D *v11; // rcx
  __int64 v12; // rcx
  struct ID3D11Texture2D **v13; // rax
  struct CComposition *v14; // rcx
  int v15; // r8d
  __m128i *trivial_8; // rax
  __m128i *v17; // r8
  struct ID3D11Texture2D *v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v1 = (__int64 **)((char *)this + 160);
  *((_BYTE *)this + 744) = 0;
  v3 = (struct ID3D11Texture2D **)*((_QWORD *)this + 21);
  v4 = (struct ID3D11Texture2D **)*((_QWORD *)this + 20);
  if ( v4 == v3 )
  {
    goto LABEL_2;
  }
  do
  {
    v6 = (const __m128i *)*((_QWORD *)this + 17);
    v7 = *v4;
    v18 = *v4;
    if ( v6 != *((const __m128i **)this + 18) )
    {
      trivial_8 = (__m128i *)_std_find_trivial_8(v6, *((const __m128i **)this + 18), (unsigned __int64)v7);
      v17 = (__m128i *)*((_QWORD *)this + 18);
      if ( trivial_8 != v17 )
      {
        memmove_0(trivial_8, &trivial_8->m128i_u64[1], (char *)v17 - (char *)&trivial_8->m128i_u64[1]);
        *((_QWORD *)this + 18) -= 8LL;
        goto LABEL_8;
      }
    }
    if ( *((_BYTE *)this + 744) )
    {
      if ( v1[1] == v1[2] )
      {
        std::vector<wil::com_ptr_t<IRenderTarget,wil::err_returncode_policy>>::_Emplace_reallocate<IRenderTarget * &>(
          v1,
          v1[1],
          (__int64 *)&v18);
      }
      else
      {
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          v1[1]++,
          v7);
      }
      goto LABEL_8;
    }
    v18 = 0LL;
    if ( ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, struct ID3D11Texture2D **))v7->lpVtbl->QueryInterface)(
           v7,
           &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9,
           &v18) < 0 )
    {
      v8 = (struct ID3D11Texture2D **)*((_QWORD *)this + 11);
      for ( i = (struct ID3D11Texture2D **)*((_QWORD *)this + 10); ; ++i )
      {
        v10 = i;
        if ( i == v8 || *i == v7 )
        {
          break;
        }
      }
      if ( i != v8 )
      {
        v11 = *i;
        v19 = 0LL;
        if ( ((__int64 (__fastcall *)(struct ID3D11Texture2D *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
               v11,
               &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e,
               &v19) >= 0 )
        {
          *((_BYTE *)this + 750) = 1;
        }
        detail::vector_facade<IRenderTarget *,detail::buffer_impl<IRenderTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)this + 10,
          ((__int64)i - *((_QWORD *)this + 10)) >> 3,
          1LL);
        if ( v19 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      v12 = (__int64)v18;
LABEL_21:
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64, struct ID3D11Texture2D **))(*(_QWORD *)v12 + 16LL))(v12, v10);
      }
      goto LABEL_8;
    }
    v13 = (struct ID3D11Texture2D **)*((_QWORD *)this + 4);
    v10 = (struct ID3D11Texture2D **)*((_QWORD *)this + 3);
    v12 = (__int64)v18;
    while ( v10 != v13 && *v10 != v18 )
    {
      ++v10;
    }
    if ( v10 == v13 )
    {
      goto LABEL_21;
    }
    v14 = g_pComposition;
    v15 = CCommonRegistryData::m_compositorClockPolicy;
    if ( *v10 == *(struct ID3D11Texture2D **)this )
    {
      *(_QWORD *)this = 0LL;
      if ( !v15 )
      {
        *((_BYTE *)v14 + 6508) = 1;
      }
    }
    if ( *v10 == *((struct ID3D11Texture2D **)this + 1) )
    {
      *((_QWORD *)this + 1) = 0LL;
      if ( v15 == 1 )
      {
        *((_BYTE *)v14 + 6508) = 1;
      }
    }
    *((_BYTE *)this + 745) = 1;
    *((_BYTE *)this + 750) = 1;
    detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 3,
      ((__int64)v10 - *((_QWORD *)this + 3)) >> 3,
      1LL);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v18);
LABEL_8:
    ++v4;
  }
  while ( v4 != v3 );
  v1 = (__int64 **)((char *)this + 160);
LABEL_2:
  v5 = v1[1];
  if ( *v1 != v5 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<IHolographicExclusiveModeManagerProxy,wil::err_returncode_policy>>>(
      *v1,
      v5);
    v1[1] = *v1;
  }
}
