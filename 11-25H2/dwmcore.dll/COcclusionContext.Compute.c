/*
 * XREFs of ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callers:
 *     ?CalcOcclusion@CDesktopTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusion@CVisualTree@@UEBAJAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@PEAVCOcclusionContext@@M@Z
 *     ?CalcOcclusionAndCollectOverlayCandidates@CDesktopTree@@QEAAJXZ
 * Callees:
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??1?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GCVisualTreePath@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetOcclusionInfo@CTreeData@@QEAAPEAVCOcclusionInfo@@I_N@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsGraphWalkRootInProgress@CThreadContext@@SA_NPEBX@Z
 *     ?IsOverlayCandidateCollectionEnabled@COcclusionContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?push_back@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX$$QEAUVisualTreePathUnit@CVisualTreePath@@@Z
 *     ?reserve_region@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCOverlayContext@@_K0@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COcclusionContext::Compute(
        COcclusionContext *this,
        struct CVisualTree *a2,
        _QWORD *a3,
        __int64 a4,
        _QWORD *a5)
{
  float v5; // xmm3_4
  const struct CRegion *v6; // r13
  float v8; // xmm7_4
  __int64 v11; // rax
  bool v12; // r15
  COcclusionContext *v13; // r12
  _DWORD *v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int128 v17; // xmm0
  _OWORD *v18; // r14
  float v19; // xmm8_4
  _OWORD *v20; // rdi
  double v21; // xmm10_8
  float v22; // xmm11_4
  float v23; // xmm12_4
  float v24; // xmm13_4
  __int128 v25; // xmm0
  bool v26; // cc
  double v27; // xmm2_8
  float v28; // xmm9_4
  float v29; // xmm1_4
  float v30; // xmm5_4
  float v31; // xmm3_4
  float v32; // xmm4_4
  COverlayContext **v33; // rdi
  COverlayContext **i; // r14
  COverlayContext *v35; // r15
  __int64 v36; // rdx
  __int64 v37; // r8
  int **v38; // rsi
  int *v39; // rdi
  __int64 v40; // rcx
  int *v41; // r15
  int v42; // r14d
  int v43; // eax
  int *v44; // r11
  int v45; // r10d
  int v46; // ecx
  __int64 v47; // rsi
  _DWORD *v48; // r9
  __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rsi
  struct CVisualTree *v54; // r15
  __int64 **v55; // rax
  struct COcclusionInfo *OcclusionInfo; // r8
  __int64 v57; // rax
  __int64 v58; // rcx
  const struct COcclusionContext *v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rax
  __int64 v62; // rsi
  detail::liberal_expansion_policy *v63; // rax
  detail::liberal_expansion_policy *v64; // rdi
  void *v65; // r14
  signed __int32 v66; // eax
  int v67; // esi
  __int64 v68; // rax
  unsigned int v69; // r14d
  COverlayContext **v70; // rdi
  COverlayContext **j; // rsi
  CVisualTreePath *v72; // rcx
  void *v73; // rbx
  HANDLE ProcessHeap; // rax
  bool v76; // [rsp+20h] [rbp-E0h]
  __int128 v77; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v78; // [rsp+40h] [rbp-C0h]
  int v79; // [rsp+48h] [rbp-B8h] BYREF
  struct CVisualTree *v80; // [rsp+50h] [rbp-B0h]
  _QWORD *v81; // [rsp+58h] [rbp-A8h]
  struct tagRECT v82; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v84[18]; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR v85; // [rsp+C0h] [rbp-40h] BYREF
  __int128 *v86; // [rsp+D0h] [rbp-30h]
  __int64 v87; // [rsp+D8h] [rbp-28h]
  int *v88; // [rsp+E0h] [rbp-20h]
  __int64 v89; // [rsp+E8h] [rbp-18h]
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v6 = 0LL;
  v8 = v5;
  v81 = a5;
  v80 = a2;
  v78 = 0;
  v11 = 0LL;
  v12 = COERCE_FLOAT(LODWORD(v5) & _xmm) < 0.0000011920929;
  if ( g_pComposition )
  {
    v11 = *((_QWORD *)g_pComposition + 116);
  }
  if ( *((_QWORD *)this + 3) == v11 )
  {
    return 1LL;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v79 = 0;
    v86 = &v77;
    *(_QWORD *)&v77 = a2;
    v88 = &v79;
    v87 = 8LL;
    v89 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_OCCLUSIONEVENT_Start,
      (__int64)a3,
      3u,
      &v85);
  }
  *((_QWORD *)this + 1) = a2;
  v13 = (COcclusionContext *)((char *)this + 432);
  v14 = (_DWORD *)*((_QWORD *)this + 54);
  *((_QWORD *)this + 3) = 0LL;
  *v14 = 0;
  *((_QWORD *)this + 209) = 0LL;
  *((_DWORD *)this + 420) = 0;
  *((_WORD *)this + 763) = 0;
  *((_BYTE *)this + 1528) = 0;
  v15 = (void *)*((_QWORD *)this + 72);
  *((_DWORD *)this + 150) = 0;
  if ( v15 != *((void **)this + 73) )
  {
    operator delete(v15);
    *((_QWORD *)this + 72) = *((_QWORD *)this + 73);
    *((_DWORD *)this + 149) = *((_DWORD *)this + 148);
  }
  *((_DWORD *)this + 417) = 0;
  v16 = (__int64)(*((_QWORD *)this + 221) - *((_QWORD *)this + 220)) >> 3;
  if ( v16 )
  {
    *((_QWORD *)this + 221) -= 8 * v16;
  }
  COcclusionContext::SetDeviceTransform(this, 0LL, (__int64)a3, a4);
  v17 = *((_OWORD *)a2 + 5);
  v18 = (_OWORD *)a3[1];
  v19 = 0.0;
  v20 = &v18[*a3];
  v77 = v17;
  if ( v18 != v20 )
  {
    *(_QWORD *)&v21 = DWORD1(v77);
    v22 = *((float *)&v77 + 2);
    v23 = *(float *)&v77;
    v24 = *((float *)&v77 + 3);
    do
    {
      v25 = *v18;
      v26 = v23 <= COERCE_FLOAT(*v18);
      v77 = *v18;
      if ( !v26 )
      {
        *(float *)&v25 = v23;
        *(float *)&v77 = v23;
      }
      *(_QWORD *)&v27 = DWORD1(v77);
      v28 = *((float *)&v77 + 1);
      if ( *(float *)&v21 > *((float *)&v77 + 1) )
      {
        v27 = v21;
        v28 = *(float *)&v21;
        DWORD1(v77) = LODWORD(v21);
      }
      v29 = *((float *)&v77 + 2);
      v30 = *((float *)&v77 + 2);
      if ( *((float *)&v77 + 2) > v22 )
      {
        v29 = v22;
        v30 = v22;
        *((float *)&v77 + 2) = v22;
      }
      v31 = *((float *)&v77 + 3);
      v32 = *((float *)&v77 + 3);
      if ( *((float *)&v77 + 3) > v24 )
      {
        v31 = v24;
        v32 = v24;
        *((float *)&v77 + 3) = v24;
      }
      if ( v30 <= *(float *)&v25 || v32 <= v28 )
      {
        v31 = 0.0;
        v29 = 0.0;
        v27 = 0.0;
        v77 = 0uLL;
        LODWORD(v25) = 0;
        v30 = 0.0;
        v32 = 0.0;
      }
      if ( v30 > *(float *)&v25 && v32 > *(float *)&v27 )
      {
        if ( !v12 )
        {
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate((float *)&v77, v8, v8);
          v31 = *((float *)&v77 + 3);
          v29 = *((float *)&v77 + 2);
          LODWORD(v25) = v77;
          *(_QWORD *)&v27 = DWORD1(v77);
        }
        v19 = v19 + (float)((float)(v29 - *(float *)&v25) * (float)(v31 - *(float *)&v27));
        PixelAlign(&v82.left, (unsigned int *)&v77, v27);
        CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)this + 54, &v82);
      }
      ++v18;
    }
    while ( v18 != v20 );
    if ( v19 > 0.0 )
    {
      v6 = (COcclusionContext *)((char *)this + 432);
    }
  }
  lpMem = v84;
  v84[0] = 0;
  v33 = (COverlayContext **)v81[1];
  for ( i = &v33[*v81]; v33 != i; ++v33 )
  {
    v35 = *v33;
    if ( COverlayContext::BeginOverlayCandidateCollection(*v33, v6, (struct CRegion *)&lpMem) )
    {
      *(_QWORD *)detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,2,1,detail::liberal_expansion_policy>>::reserve_region(
                   (COcclusionContext *)((char *)this + 1760),
                   (__int64)(*((_QWORD *)this + 221) - *((_QWORD *)this + 220)) >> 3) = v35;
    }
  }
  CRegion::Union(
    (const struct FastRegion::Internal::CRgnData **)this + 54,
    (const struct FastRegion::Internal::CRgnData **)&lpMem);
  v38 = (int **)((char *)this + 504);
  if ( (COcclusionContext *)((char *)this + 504) != v13 )
  {
    v39 = *(int **)v13;
    v37 = **(unsigned int **)v13;
    if ( (_DWORD)v37 )
    {
      v40 = (int)v37 - 1;
      v41 = (int *)((char *)this + 512);
      v36 = (__int64)&v39[2 * v40];
      v42 = *(_DWORD *)(v36 + 16) + 8 * v37 - 12 - v39[4] + 8 * v40 + 24;
      if ( (COcclusionContext *)((char *)this + 512) == *((COcclusionContext **)this + 63) )
      {
        v43 = 60;
      }
      else
      {
        v43 = *v41;
      }
      if ( v43 < v42 )
      {
        *(_QWORD *)&v77 = MIDL_user_allocate(v42);
        if ( !(_QWORD)v77 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 63);
        *v38 = (int *)v77;
        *v41 = v42;
      }
      v44 = *v38;
      v45 = 0;
      v46 = *v39;
      *v44 = *v39;
      v44[1] = v39[1];
      v44[2] = v39[2];
      v47 = (__int64)v39 + v39[4] + 12;
      v37 = (__int64)&v44[2 * v46 + 3];
      if ( v46 > 0 )
      {
        v48 = v44 + 3;
        do
        {
          *v48 = *(_DWORD *)((char *)v48 + (char *)v39 - (char *)v44);
          v49 = v45;
          v48 += 2;
          v36 = (__int64)&v44[2 * v45++ + 3];
          *(_DWORD *)(v36 + 4) = (_DWORD)v39 + 12 + 8 * v49 + 4 * ((v37 - v47) >> 2) + v39[2 * v49 + 4] - v36;
        }
        while ( v45 < *v44 );
      }
      v50 = (__int64)&v39[2 * *v39 + 1];
      v51 = (unsigned __int64)((int)v50 + *(_DWORD *)(v50 + 4) - ((int)v39 + 12) - v39[4]) >> 2;
      v52 = (int)v51;
      if ( (int)v51 > 0 )
      {
        v53 = v47 - v37;
        do
        {
          *(_DWORD *)v37 = *(_DWORD *)(v53 + v37);
          v37 += 4LL;
          --v52;
        }
        while ( v52 );
      }
    }
    else
    {
      **v38 = 0;
    }
  }
  if ( (!(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v36,
                            v37)
     || !COcclusionContext::IsOverlayCandidateCollectionEnabled(this))
    && !**(_DWORD **)v13 )
  {
    v54 = v80;
    v55 = CVisual::EnsureTreeData(*((CVisual **)v80 + 9), v80);
    OcclusionInfo = CTreeData::GetOcclusionInfo((CTreeData *)v55, *((_DWORD *)this + 374), 1);
    v57 = 0LL;
    if ( g_pComposition )
    {
      v57 = *((_QWORD *)g_pComposition + 116);
    }
    v58 = *(_QWORD *)OcclusionInfo;
    *((_QWORD *)OcclusionInfo + 2) = v57;
    *((_DWORD *)OcclusionInfo + 9) = 0;
    (*(void (__fastcall **)(struct COcclusionInfo *, _QWORD))(v58 + 8))(OcclusionInfo, 0LL);
    goto LABEL_63;
  }
  v54 = v80;
  v61 = *((_QWORD *)this + 189);
  v62 = *((_QWORD *)v80 + 9);
  if ( v61 )
  {
    v62 = *(_QWORD *)(v61 + 2024);
  }
  else if ( COcclusionContext::IsOverlayCandidateCollectionEnabled(this) && (*(_DWORD *)(v62 + 96) & 0x8000) != 0 )
  {
    *((_BYTE *)this + 1526) = 1;
  }
  if ( CThreadContext::IsGraphWalkRootInProgress((const void *)v62) )
  {
    v69 = -2147467260;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004004, 0x111u, 0LL);
  }
  else
  {
    v63 = (detail::liberal_expansion_policy *)operator new(0x38uLL);
    v64 = v63;
    if ( v63 )
    {
      *(_QWORD *)&v77 = 0LL;
      *(_QWORD *)v63 = (char *)v63 + 24;
      *((_QWORD *)v63 + 1) = (char *)v63 + 24;
      *((_QWORD *)v63 + 2) = (char *)v63 + 56;
      *((_QWORD *)&v77 + 1) = v54;
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::push_back(
        v63,
        &v77);
    }
    else
    {
      v64 = 0LL;
    }
    v65 = (void *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v64;
    if ( v65 )
    {
      detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::~vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>((__int64)v65);
      operator delete(v65);
    }
    *((_QWORD *)this + 14) = v54;
    v66 = CVisualTreeIterator::WalkSubtree<COcclusionContext>(
            (__int64)this + 56,
            *((_BYTE **)v54 + 9),
            (unsigned __int64 *)v62,
            this,
            v76);
    v78 = v66;
    v67 = v66;
    if ( v66 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0x102u, 0LL);
    }
    if ( !*((_QWORD *)this + 189) || *((_BYTE *)this + 1528) )
    {
      if ( v67 >= 0 )
      {
LABEL_63:
        v68 = 0LL;
        if ( g_pComposition )
        {
          v68 = *((_QWORD *)g_pComposition + 116);
        }
        v69 = v78;
        *((_QWORD *)this + 3) = v68;
        goto LABEL_66;
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8000FFFF, 0x10Bu, 0LL);
      if ( v67 >= 0 )
      {
        v69 = -2147418113;
        goto LABEL_66;
      }
    }
    v69 = v67;
  }
LABEL_66:
  v70 = (COverlayContext **)v81[1];
  for ( j = &v70[*v81]; v70 != j; ++v70 )
  {
    COverlayContext::EndOverlayCandidateCollection(*v70, v59, v54);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v79 = 0;
    v86 = &v77;
    *(_QWORD *)&v77 = v54;
    v88 = &v79;
    v87 = 8LL;
    v89 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_OCCLUSIONEVENT_Stop,
      v60,
      3u,
      &v85);
  }
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 40) = 0;
  CLightStack::Clear((COcclusionContext *)((char *)this + 200));
  v72 = (CVisualTreePath *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v72 )
  {
    CVisualTreePath::`scalar deleting destructor'(v72);
  }
  **(_DWORD **)v13 = 0;
  v73 = lpMem;
  if ( v84 != lpMem )
  {
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v73);
    }
  }
  return v69;
}
