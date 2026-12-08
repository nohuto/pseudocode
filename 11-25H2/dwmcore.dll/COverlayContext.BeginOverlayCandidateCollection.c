/*
 * XREFs of ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddOcclusionRegion@CDDisplayRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?AddOcclusionRegion@CLegacyRenderTarget@@UEBA_NPEAVCRegion@@@Z
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetMonitorTransform@CDDisplayRenderTarget@@UEBAAEBVCMonitorTransform@@XZ
 *     ?GetMonitorTransform@CLegacyRenderTarget@@UEBAAEBVCMonitorTransform@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?HasRevokablePlanes@COverlayContext@@QEBA_NXZ
 *     ?Intersects@CRgnData@Internal@FastRegion@@SA_NAEBV123@0@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsOccluded@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsOccluded@CLegacyRenderTarget@@UEBA_NXZ
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

unsigned __int8 __fastcall COverlayContext::BeginOverlayCandidateCollection(
        COverlayContext *this,
        const struct CRegion *a2,
        struct CRegion *a3)
{
  double v3; // xmm2_8
  COverlayContext *v4; // rdi
  bool v5; // bl
  unsigned __int8 v6; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  CLegacyRenderTarget *v10; // rcx
  __int64 (*v11)(void); // rax
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // r13
  CDDisplayRenderTarget *v16; // rcx
  __int64 (*v17)(void); // rax
  char IsOccluded; // al
  __int64 v19; // rdx
  char v20; // si
  CDDisplayRenderTarget *v21; // rcx
  char (__fastcall *v22)(CLegacyRenderTarget *, const struct FastRegion::Internal::CRgnData **, double); // rax
  char v23; // al
  bool v24; // al
  const struct FastRegion::Internal::CRgnData **v25; // r12
  char v26; // r12
  __int64 v27; // rbx
  __int64 v28; // r13
  __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // r15
  unsigned int *TreeBounds; // rax
  ULONG *v34; // rax
  signed __int32 v35; // r10d
  ULONG v36; // r11d
  signed __int32 v37; // r8d
  ULONG v38; // edx
  const struct FastRegion::Internal::CRgnData *v39; // rcx
  const struct tagRECT *v40; // rax
  const struct tagRECT *v41; // rax
  const struct tagRECT *v42; // rax
  unsigned int *v43; // rax
  const struct tagRECT *v44; // rax
  CRegion *v45; // [rsp+30h] [rbp-79h] BYREF
  int v46[4]; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v47[4]; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v48[6]; // [rsp+58h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+70h] [rbp-39h] BYREF
  int *v50; // [rsp+80h] [rbp-29h] BYREF
  __int64 v51; // [rsp+88h] [rbp-21h] BYREF
  CRegion **v52; // [rsp+90h] [rbp-19h]
  __int64 v53; // [rsp+98h] [rbp-11h]
  _BYTE v54[23]; // [rsp+A9h] [rbp+0h] BYREF

  v4 = this;
  *(_QWORD *)v48 = this;
  v5 = 0;
  v45 = a3;
  *(_QWORD *)v47 = a2;
  v6 = 0;
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
  *((_QWORD *)v4 + 2419) = 0LL;
  *((_QWORD *)v4 + 2418) = 0LL;
  *((_QWORD *)v4 + 2421) = 0LL;
  *((_QWORD *)v4 + 2420) = 0LL;
  *((_WORD *)v4 + 9688) = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v8,
                          v9) )
  {
    *((_BYTE *)v4 + 19578) = 0;
  }
  *((_WORD *)v4 + 9788) = 0;
  *((_QWORD *)v4 + 2443) = 0LL;
  *((_QWORD *)v4 + 2442) = 0LL;
  v10 = *(CLegacyRenderTarget **)v4;
  v11 = *(__int64 (**)(void))(**(_QWORD **)v4 + 256LL);
  if ( (char *)v11 == (char *)CLegacyRenderTarget::GetMonitorTransform )
  {
    MonitorTransform = CLegacyRenderTarget::GetMonitorTransform(v10);
  }
  else if ( (char *)v11 == (char *)CDDisplayRenderTarget::GetMonitorTransform )
  {
    MonitorTransform = CDDisplayRenderTarget::GetMonitorTransform(v10);
  }
  else
  {
    MonitorTransform = (const struct CMonitorTransform *)v11();
  }
  v13 = (__int64)MonitorTransform;
  if ( CMILMatrix::Is2DAxisAlignedPreserving((const struct CMonitorTransform *)((char *)MonitorTransform + 84))
    && (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 280LL))(*(_QWORD *)v4) )
  {
    v6 = 1;
    v15 = 0LL;
    if ( g_pComposition )
    {
      v15 = *((_QWORD *)g_pComposition + 116);
    }
    v16 = *(CDDisplayRenderTarget **)v4;
    *(_QWORD *)v46 = *((_QWORD *)v4 + 2439);
    v17 = *(__int64 (**)(void))(*(_QWORD *)v16 + 48LL);
    if ( (char *)v17 == (char *)CDDisplayRenderTarget::IsOccluded )
    {
      IsOccluded = CDDisplayRenderTarget::IsOccluded(v16);
    }
    else if ( (char *)v17 == (char *)CLegacyRenderTarget::IsOccluded )
    {
      IsOccluded = CLegacyRenderTarget::IsOccluded(v16);
    }
    else
    {
      IsOccluded = v17();
    }
    v20 = IsOccluded;
    v24 = 1;
    if ( !IsOccluded )
    {
      v21 = *(CDDisplayRenderTarget **)v4;
      v22 = *(char (__fastcall **)(CLegacyRenderTarget *, const struct FastRegion::Internal::CRgnData **, double))(**(_QWORD **)v4 + 288LL);
      if ( v22 == CDDisplayRenderTarget::AddOcclusionRegion )
      {
        v23 = CDDisplayRenderTarget::AddOcclusionRegion(v21, (const struct FastRegion::Internal::CRgnData **)a3, v3);
      }
      else
      {
        v23 = v22 == CLegacyRenderTarget::AddOcclusionRegion
            ? CLegacyRenderTarget::AddOcclusionRegion(v21, (const struct FastRegion::Internal::CRgnData **)a3, v3)
            : ((__int64 (__fastcall *)(CDDisplayRenderTarget *, struct CRegion *))v22)(v21, a3);
      }
      v5 = v23 != 0;
      if ( *(_QWORD *)v46 != v15 )
      {
        v24 = 0;
      }
    }
    *((_BYTE *)v4 + 19576) = v24;
    if ( !v5 )
    {
      v25 = *(const struct FastRegion::Internal::CRgnData ***)v47;
      if ( *(_QWORD *)v47 )
      {
        TreeBounds = (unsigned int *)CMonitorTransform::GetTreeBounds(v13, v19, v14);
        v34 = (ULONG *)PixelAlign((int *)v47, TreeBounds, v3);
        v49.Ptr = (ULONGLONG)&v49.Size;
        v35 = v34[2];
        v36 = *v34;
        v37 = v34[3];
        if ( (int)*v34 >= v35 || (int)v34[1] >= v37 )
        {
          v38 = 0;
        }
        else
        {
          HIDWORD(v50) = v34[1];
          v49.Reserved = v36;
          LODWORD(v50) = v35;
          HIDWORD(v52) = v36;
          LODWORD(v51) = (unsigned int)v54 - 21 - ((unsigned int)&v50 + 4);
          v38 = 2;
          LODWORD(v53) = v35;
          HIDWORD(v51) = v37;
          LODWORD(v52) = (unsigned int)v54 - 21 - ((unsigned int)&v51 + 4) + 8;
        }
        v39 = *v25;
        v49.Size = v38;
        if ( *(_DWORD *)v39
          && v38
          && FastRegion::Internal::CRgnData::Intersects(v39, (const struct FastRegion::Internal::CRgnData *)&v49.Size) )
        {
          v5 = 1;
        }
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v49);
      }
    }
    if ( !v20 )
    {
      if ( *((float *)v4 + 4834) <= *((float *)v4 + 4832) || *((float *)v4 + 4835) <= *((float *)v4 + 4833) )
      {
        v26 = 0;
        if ( !v5 && *(_QWORD *)v46 != v15 && !COverlayContext::HasRevokablePlanes(v4) )
        {
          goto LABEL_29;
        }
      }
      else
      {
        v26 = 1;
      }
      *((_BYTE *)v4 + 19577) = 1;
      if ( *((_QWORD *)v4 + 2437) )
      {
        v43 = (unsigned int *)CMonitorTransform::GetTreeBounds(v13, v19, v14);
        v44 = (const struct tagRECT *)PixelAlign((int *)v48, v43, v3);
        CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)v45, v44);
      }
      else
      {
        v27 = *((_QWORD *)v4 + 1585);
        v28 = v13 + 152;
        v29 = *((_QWORD *)v4 + 1586);
        while ( v27 != v29 )
        {
          COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v27, (_EVENT_DATA_DESCRIPTOR *)v47, v28);
          v40 = (const struct tagRECT *)PixelAlign(v46, v47, v3);
          CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)v45, v40);
          v27 += 392LL;
        }
        v4 = *(COverlayContext **)v48;
        v30 = *(_QWORD *)(*(_QWORD *)v48 + 6384LL);
        v31 = *(_QWORD *)(*(_QWORD *)v48 + 6392LL);
        while ( v30 != v31 )
        {
          COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v30, (_EVENT_DATA_DESCRIPTOR *)v48, v28);
          v41 = (const struct tagRECT *)PixelAlign((int *)v47, v48, v3);
          CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)v45, v41);
          v30 += 392LL;
        }
        if ( v26 )
        {
          v42 = (const struct tagRECT *)PixelAlign((int *)v48, (unsigned int *)v4 + 4832, v3);
          CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)v45, v42);
          *((_QWORD *)v4 + 2417) = 0LL;
          *((_QWORD *)v4 + 2416) = 0LL;
        }
      }
    }
  }
LABEL_29:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    LODWORD(v45) = *((unsigned __int8 *)v4 + 19577);
    v46[0] = v6;
    v50 = v46;
    v52 = &v45;
    v51 = 4LL;
    v53 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Start,
      v14,
      3u,
      &v49);
  }
  return v6;
}
