/*
 * XREFs of ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanupComputeScribble@CRenderTargetManager@@QEAAX_N@Z
 *     ?ConfirmCompositionFrame@CComposition@@IEAAJXZ
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 *     ?HandleDDAArrivalOrDeparture@CRenderTargetManager@@QEAAJXZ
 *     ?NotifyTargetsOfOcclusionChange@CRenderTargetManager@@AEAAJXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAXXZ
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCCachedTexture@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$emplace_back@AEAPEAVCCompositionSurfaceInfo@@@?$vector@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@PEAVIRenderTarget@@V?$buffer_impl@PEAVIRenderTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     __std_find_trivial_8
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetManager::EndTargetEnumeration(CRenderTargetManager *this)
{
  char *v1; // rdi
  int (__fastcall ****v3)(_QWORD, GUID *, __int64 *); // rbp
  int (__fastcall ****v4)(_QWORD, GUID *, __int64 *); // r14
  __int64 *v5; // rdx
  const __m128i *v6; // rdx
  const __m128i *v7; // rcx
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r15
  __m128i *trivial_8; // rax
  __int64 v10; // rdx
  int (__fastcall ****i)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v14; // rdx
  CComposition *v15; // rcx
  int v16; // r8d
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v1 = (char *)this + 160;
  *((_BYTE *)this + 744) = 0;
  v3 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 21);
  v4 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 20);
  if ( v4 != v3 )
  {
    do
    {
      v6 = (const __m128i *)*((_QWORD *)this + 18);
      v7 = (const __m128i *)*((_QWORD *)this + 17);
      v8 = *v4;
      v17 = *v4;
      if ( v7 == v6
        || (trivial_8 = (__m128i *)_std_find_trivial_8(v7, v6, (unsigned __int64)v8),
            v10 = *((_QWORD *)this + 18),
            trivial_8 == (__m128i *)v10) )
      {
        if ( *((_BYTE *)this + 744) )
        {
          std::vector<wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>>::emplace_back<CCompositionSurfaceInfo * &>(
            (__int64)v1,
            (__int64 *)&v17);
        }
        else
        {
          v17 = 0LL;
          if ( (**v8)(v8, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, (__int64 *)&v17) >= 0 )
          {
            v14 = (_QWORD *)*((_QWORD *)this + 3);
            v12 = (__int64)v17;
            while ( v14 != *((_QWORD **)this + 4) )
            {
              if ( (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14 == v17 )
              {
                v15 = g_pComposition;
                v16 = CCommonRegistryData::m_compositorClockPolicy;
                if ( *v14 == *(_QWORD *)this )
                {
                  *(_QWORD *)this = 0LL;
                  if ( !v16 )
                  {
                    *((_BYTE *)v15 + 6500) = 1;
                  }
                }
                if ( *v14 == *((_QWORD *)this + 1) )
                {
                  *((_QWORD *)this + 1) = 0LL;
                  if ( v16 == 1 )
                  {
                    *((_BYTE *)v15 + 6500) = 1;
                  }
                }
                *((_BYTE *)this + 745) = 1;
                *((_BYTE *)this + 750) = 1;
                detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
                  (__int64 *)this + 3,
                  ((__int64)v14 - *((_QWORD *)this + 3)) >> 3,
                  1LL);
                wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v17);
                goto LABEL_7;
              }
              ++v14;
            }
          }
          else
          {
            for ( i = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
                  i != *((int (__fastcall *****)(_QWORD, GUID *, __int64 *))this + 11);
                  ++i )
            {
              if ( *i == v8 )
              {
                v13 = *i;
                v18 = 0LL;
                if ( (**v13)(v13, &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e, &v18) >= 0 )
                {
                  *((_BYTE *)this + 750) = 1;
                }
                detail::vector_facade<IRenderTarget *,detail::buffer_impl<IRenderTarget *,4,1,detail::liberal_expansion_policy>>::clear_region(
                  (__int64 *)this + 10,
                  ((__int64)i - *((_QWORD *)this + 10)) >> 3,
                  1LL);
                if ( v18 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                }
                break;
              }
            }
            v12 = (__int64)v17;
          }
          if ( v12 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
      else
      {
        std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
          &trivial_8->m128i_u64[1],
          v10,
          trivial_8);
        *((_QWORD *)this + 18) -= 8LL;
      }
LABEL_7:
      ++v4;
    }
    while ( v4 != v3 );
    v1 = (char *)this + 160;
  }
  v5 = (__int64 *)*((_QWORD *)v1 + 1);
  if ( *(__int64 **)v1 != v5 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CCachedTexture,wil::err_returncode_policy>>>(*(__int64 **)v1, v5);
    *((_QWORD *)v1 + 1) = *(_QWORD *)v1;
  }
}
