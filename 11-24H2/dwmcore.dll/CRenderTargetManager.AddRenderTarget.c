/*
 * XREFs of ?AddRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 * Callers:
 *     ?AddToRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?reserve_region@?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVICompositionSurfaceInfoListener@@_K0@Z
 *     ?reserve_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVIMonitorTarget@@_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRenderTargetManager::AddRenderTarget(CRenderTargetManager *this, struct IRenderTarget *a2)
{
  struct CComposition *CurrentFrameId; // rax
  int (__fastcall ***v5)(struct IRenderTarget *, GUID *, __int64 *); // rdx
  const void **v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rbx
  _BYTE *v9; // rdx
  const void **v10; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  struct IRenderTarget *v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = a2;
  if ( *((_BYTE *)this + 744)
    || (CurrentFrameId = GetCurrentFrameId(), *((struct CComposition **)this + 92) == CurrentFrameId) )
  {
    v9 = (_BYTE *)*((_QWORD *)this + 18);
    v10 = (const void **)((char *)this + 136);
    if ( v9 == *((_BYTE **)this + 19) )
    {
      std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
        v10,
        v9,
        &v12);
    }
    else
    {
      *(_QWORD *)v9 = a2;
      *((_QWORD *)this + 18) += 8LL;
    }
  }
  else
  {
    v11 = 0LL;
    if ( (**v5)(a2, &GUID_246c9be3_da00_417e_8eb0_aefc3aebe2a9, &v11) < 0 )
    {
      v13 = 0LL;
      if ( (**(int (__fastcall ***)(struct IRenderTarget *, GUID *, __int64 *))a2)(
             a2,
             &GUID_3426b083_3cb1_4ffc_9ad5_931f482bb72e,
             &v13) >= 0 )
      {
        *((_BYTE *)this + 750) = 1;
      }
      *(_QWORD *)detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)this + 10,
                   (__int64)(*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3) = a2;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v6 = (const void **)((char *)this + 24);
      *((_BYTE *)this + 745) = 1;
      *((_BYTE *)this + 750) = 1;
      v7 = *((_QWORD *)this + 4) - *((_QWORD *)this + 3);
      v8 = v11;
      *(_QWORD *)detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,4,1,detail::liberal_expansion_policy>>::reserve_region(
                   v6,
                   v7 >> 3) = v8;
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
}
