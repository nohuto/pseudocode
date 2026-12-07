/*
 * XREFs of ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callers:
 *     ?CalcOcclusion@CDesktopTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusion@CVisualTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 *     ?CollectOverlayCandidates@CLegacyRenderTarget@@UEBAPEAVCOverlayContext@@XZ
 * Callees:
 *     ??$?4U?$default_delete@VCVisualTreePath@@@std@@$0A@@?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@VCVisualTreePath@@AEAPEBVCVisualTree@@$0A@@std@@YA?AV?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@0@AEAPEBVCVisualTree@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??1?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsGraphWalkRootInProgress@CThreadContext@@SA_NPEBX@Z
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?push_back@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCOverlayContext@@@Z
 *     ?reset@?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAAXPEAVCVisualTreePath@@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::Compute(
        COcclusionContext *this,
        CVisual **a2,
        _QWORD *a3,
        double a4,
        __int64 *a5)
{
  double v5; // xmm2_8
  __int64 *v6; // r12
  int v10; // edi
  __int64 v11; // rcx
  const struct FastRegion::Internal::CRgnData **v13; // r13
  const __m128i *v14; // rsi
  const __m128i *v15; // r15
  float bottom; // xmm7_4
  float right; // xmm8_4
  float top; // xmm6_4
  float left; // xmm9_4
  _QWORD *v20; // rsi
  bool v21; // cf
  __int64 v22; // rax
  const struct FastRegion::Internal::CRgnData **v23; // r15
  _QWORD *v24; // r12
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  void ***v28; // rax
  CComposition *CurrentFrameId; // rax
  __int64 *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  CVisual *v33; // rdi
  __int64 **v34; // rax
  signed __int32 v35; // eax
  const struct COcclusionContext *v36; // rdx
  __int64 v37; // rcx
  COverlayContext **v38; // rsi
  COverlayContext **v39; // r15
  struct D2D_RECT_F v40; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v41; // [rsp+50h] [rbp-B8h]
  struct CVisualTree *v42; // [rsp+58h] [rbp-B0h] BYREF
  struct tagRECT v43; // [rsp+60h] [rbp-A8h] BYREF
  FastRegion::CRegion *v44; // [rsp+78h] [rbp-90h] BYREF
  int v45; // [rsp+80h] [rbp-88h] BYREF

  v6 = a5;
  v42 = (struct CVisualTree *)a2;
  v41 = a5;
  v10 = 0;
  if ( COcclusionContext::IsCurrent(this) )
  {
    return 1LL;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(v11, &EVTDESC_ETWGUID_OCCLUSIONEVENT_Start, (__int64)a2, 0);
  }
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = a2;
  v13 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 424);
  **((_DWORD **)this + 53) = 0;
  *(_DWORD *)((char *)this + 1110) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_QWORD *)this + 157) = 0LL;
  *((_DWORD *)this + 316) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 568, 0x30u);
  *((_DWORD *)this + 313) = 0;
  detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 168);
  COcclusionContext::SetDeviceTransform(this, 0LL);
  v14 = (const __m128i *)a3[1];
  v15 = &v14[*a3];
  v40 = (struct D2D_RECT_F)*((_OWORD *)a2 + 5);
  if ( v14 != v15 )
  {
    bottom = v40.bottom;
    right = v40.right;
    top = v40.top;
    left = v40.left;
    do
    {
      v40 = (struct D2D_RECT_F)_mm_loadu_si128(v14);
      if ( left > v40.left )
      {
        v40.left = left;
      }
      if ( top > v40.top )
      {
        v40.top = top;
      }
      if ( v40.right > right )
      {
        v40.right = right;
      }
      if ( v40.bottom > bottom )
      {
        v40.bottom = bottom;
      }
      if ( IsEmpty(&v40) )
      {
        *(_QWORD *)&v40.right = 0LL;
        *(_QWORD *)&v40.left = 0LL;
      }
      if ( !IsEmpty(&v40) )
      {
        if ( COERCE_FLOAT(LODWORD(a4) & _xmm) >= 0.0000011920929 )
        {
          v5 = a4;
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(
            &v40.left,
            *(float *)&a4,
            *(float *)&a4);
        }
        PixelAlign(&v43.left, (unsigned int *)&v40, v5);
        CRegion::AddRectangle((FastRegion::CRegion **)this + 53, &v43);
      }
      ++v14;
    }
    while ( v14 != v15 );
    v6 = v41;
  }
  v20 = (_QWORD *)v6[1];
  v21 = *(_DWORD *)*v13 != 0;
  v44 = (FastRegion::CRegion *)&v45;
  v22 = *v6;
  v45 = 0;
  v23 = (const struct FastRegion::Internal::CRgnData **)((unsigned __int64)v13 & -(__int64)v21);
  v24 = &v20[v22];
  if ( v20 != v24 )
  {
    do
    {
      *(_QWORD *)&v40.left = *v20;
      if ( COverlayContext::BeginOverlayCandidateCollection(*(COverlayContext **)&v40.left, v23, &v44) )
      {
        detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::push_back(
          (__int64 *)this + 168,
          (__int64 *)&v40);
      }
      ++v20;
    }
    while ( v20 != v24 );
    v13 = (const struct FastRegion::Internal::CRgnData **)((char *)this + 424);
  }
  CRegion::Union(v13, &v44);
  CRegion::Copy((FastRegion::CRegion **)this + 62, v13);
  if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v25,
                            v26,
                            v27)
     || !COcclusionContext::IsOverlayCandidateCollectionEnabled(this))
    && !*(_DWORD *)*v13 )
  {
    v28 = CVisual::EnsureTreeData(a2[9], (const struct CVisualTree *)a2);
    CTreeData::GetOcclusionInfo((CTreeData *)v28, *((_DWORD *)this + 270), 1);
    CurrentFrameId = GetCurrentFrameId();
    v31 = *v30;
    v30[2] = (__int64)CurrentFrameId;
    *((_DWORD *)v30 + 9) = 0;
    (*(void (__fastcall **)(__int64 *, _QWORD))(v31 + 8))(v30, 0LL);
LABEL_45:
    *((_QWORD *)this + 2) = GetCurrentFrameId();
    goto LABEL_47;
  }
  v32 = *((_QWORD *)this + 137);
  v33 = a2[9];
  if ( v32 )
  {
    v33 = *(CVisual **)(v32 + 1592);
  }
  else if ( COcclusionContext::IsOverlayCandidateCollectionEnabled(this) && (*((_DWORD *)v33 + 24) & 0x4000) != 0 )
  {
    *((_BYTE *)this + 1110) = 1;
  }
  if ( CThreadContext::IsGraphWalkRootInProgress(v33) )
  {
    v10 = -2147467260;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004004, 0x111u, 0LL);
  }
  else
  {
    v34 = (__int64 **)std::make_unique<CVisualTreePath,CVisualTree const * &,0>(&v40, (__int64 *)&v42);
    std::unique_ptr<CVisualTreePath>::operator=<std::default_delete<CVisualTreePath>,0>((__int64 **)this + 1, v34);
    std::unique_ptr<CVisualTreePath>::~unique_ptr<CVisualTreePath>((__int64 **)&v40);
    *((_QWORD *)this + 13) = a2;
    v35 = CVisualTreeIterator::WalkSubtree<COcclusionContext>((__int64)this + 48, (__int64)a2[9], (__int64)v33, this);
    v10 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x102u, 0LL);
    }
    if ( *((_QWORD *)this + 137) && !*((_BYTE *)this + 1113) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8000FFFF, 0x10Bu, 0LL);
      if ( v10 < 0 )
      {
        goto LABEL_47;
      }
      v10 = -2147418113;
    }
    if ( v10 >= 0 )
    {
      goto LABEL_45;
    }
  }
LABEL_47:
  v38 = (COverlayContext **)v41[1];
  v39 = &v38[*v41];
  while ( v38 != v39 )
  {
    COverlayContext::EndOverlayCandidateCollection(*v38++, v36, (const struct CVisualTree *)a2);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(v37, &EVTDESC_ETWGUID_OCCLUSIONEVENT_Stop, (__int64)a2, 0);
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 38) = 0;
  CLightStack::Clear((COcclusionContext *)((char *)this + 192));
  std::unique_ptr<CVisualTreePath>::reset((__int64 **)this + 1, 0LL);
  *(_DWORD *)*v13 = 0;
  FastRegion::CRegion::FreeMemory(&v44);
  return (unsigned int)v10;
}
