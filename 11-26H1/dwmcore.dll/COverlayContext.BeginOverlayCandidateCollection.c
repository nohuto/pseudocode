/*
 * XREFs of ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0dd_EventWriteTransfer
 */

unsigned __int8 __fastcall COverlayContext::BeginOverlayCandidateCollection(
        COverlayContext *this,
        const struct FastRegion::Internal::CRgnData **a2,
        FastRegion::CRegion **a3)
{
  double v3; // xmm2_8
  COverlayContext *v4; // rsi
  bool v5; // bl
  unsigned __int8 v6; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rcx
  CComposition *CurrentFrameId; // rax
  __int64 v16; // rcx
  char v17; // r12
  unsigned int *TreeBounds; // rax
  const struct tagRECT *v19; // rax
  char v20; // r12
  bool v21; // zf
  __int64 v22; // rbx
  __int64 v23; // rdi
  const struct tagRECT *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rdi
  const struct tagRECT *v27; // rax
  const struct tagRECT *v28; // rax
  unsigned int *v29; // rax
  const struct tagRECT *v30; // rax
  int v33[4]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v34; // [rsp+40h] [rbp-69h]
  unsigned int v35[4]; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v36[6]; // [rsp+58h] [rbp-51h] BYREF
  struct FastRegion::Internal::CRgnData *v37[10]; // [rsp+70h] [rbp-39h] BYREF

  v4 = this;
  *(_QWORD *)v36 = this;
  v5 = 0;
  v6 = 0;
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 12);
  *((_QWORD *)v4 + 2408) = 0LL;
  *((_QWORD *)v4 + 2407) = 0LL;
  *((_QWORD *)v4 + 2410) = 0LL;
  *((_QWORD *)v4 + 2409) = 0LL;
  *((_WORD *)v4 + 9644) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v9,
                          v10,
                          v11) )
  {
    *((_BYTE *)v4 + 19482) = 0;
  }
  *((_QWORD *)v4 + 2432) = 0LL;
  *((_QWORD *)v4 + 2431) = 0LL;
  v12 = *((_QWORD *)v4 + 7);
  *((_WORD *)v4 + 9740) = 0;
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 256LL))(v12);
  if ( CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)(v13 + 100))
    && (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 7) + 280LL))(*((_QWORD *)v4 + 7)) )
  {
    v6 = 1;
    CurrentFrameId = GetCurrentFrameId();
    v16 = *((_QWORD *)v4 + 7);
    *(_QWORD *)v35 = CurrentFrameId;
    v34 = *((_QWORD *)v4 + 2428);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 48LL))(v16);
    if ( v17
      || !(*(unsigned __int8 (__fastcall **)(_QWORD, FastRegion::CRegion **))(**((_QWORD **)v4 + 7) + 296LL))(
            *((_QWORD *)v4 + 7),
            a3) )
    {
      if ( a2 )
      {
        TreeBounds = (unsigned int *)CMonitorTransform::GetTreeBounds(v13);
        v19 = (const struct tagRECT *)PixelAlign(v33, TreeBounds, v3);
        FastRegion::CRegion::CRegion((FastRegion::CRegion *)v37, v19);
        if ( *(_DWORD *)*a2 && *(_DWORD *)v37[0] )
        {
          v5 = FastRegion::Internal::CRgnData::Intersects(*a2, v37[0]) != 0;
        }
        FastRegion::CRegion::FreeMemory(v37);
      }
      if ( v17 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v5 = 1;
    }
    if ( IsEmpty((const struct D2D_RECT_F *)((char *)v4 + 19240)) )
    {
      v20 = 0;
      if ( !v5 && v34 != *(_QWORD *)v35 && !COverlayContext::HasRevokablePlanes(v4) )
      {
        goto LABEL_29;
      }
    }
    else
    {
      v20 = 1;
    }
    v21 = *((_QWORD *)v4 + 2426) == 0LL;
    *((_BYTE *)v4 + 19481) = 1;
    if ( v21 )
    {
      v22 = *((_QWORD *)v4 + 1586);
      v23 = *((_QWORD *)v4 + 1587);
      while ( v22 != v23 )
      {
        COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v22, (__int64)v35, v13 + 168);
        v24 = (const struct tagRECT *)PixelAlign(v33, v35, v3);
        CRegion::AddRectangle(a3, v24);
        v22 += 392LL;
      }
      v4 = *(COverlayContext **)v36;
      v25 = *(_QWORD *)(*(_QWORD *)v36 + 6392LL);
      v26 = *(_QWORD *)(*(_QWORD *)v36 + 6400LL);
      while ( v25 != v26 )
      {
        COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v25, (__int64)v36, v13 + 168);
        v27 = (const struct tagRECT *)PixelAlign(v33, v36, v3);
        CRegion::AddRectangle(a3, v27);
        v25 += 392LL;
      }
      if ( v20 )
      {
        v28 = (const struct tagRECT *)PixelAlign(v33, (unsigned int *)v4 + 4810, v3);
        CRegion::AddRectangle(a3, v28);
        *((_QWORD *)v4 + 2406) = 0LL;
        *((_QWORD *)v4 + 2405) = 0LL;
      }
    }
    else
    {
      v29 = (unsigned int *)CMonitorTransform::GetTreeBounds(v13);
      v30 = (const struct tagRECT *)PixelAlign(v33, v29, v3);
      CRegion::AddRectangle(a3, v30);
    }
  }
LABEL_29:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0dd_EventWriteTransfer(
      v14,
      &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Start,
      v6,
      *((unsigned __int8 *)v4 + 19481));
  }
  return v6;
}
