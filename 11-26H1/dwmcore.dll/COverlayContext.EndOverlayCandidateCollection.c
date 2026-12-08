/*
 * XREFs of ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??$emplace_back@VOverlayPlaneInfo@COverlayContext@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXVOverlayPlaneInfo@COverlayContext@@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?BoostVBlankForGameContent@COverlayContext@@QEBA_NXZ
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@IEAAXXZ
 *     ?ComparePlaneAttributes@COverlayContext@@KAXAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@0PEA_N1@Z
 *     ?CopyTransientProperties@OverlayPlaneInfo@COverlayContext@@QEAAXAEBV12@@Z
 *     ?DoesContain@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsEmpty@CTreeDirty@@QEBA_NXZ
 *     ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall COverlayContext::EndOverlayCandidateCollection(
        COverlayContext *this,
        const struct COcclusionContext *a2,
        const struct CVisualTree *a3)
{
  const struct CVisualTree *v4; // r13
  char v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 *v11; // rdi
  __int64 v12; // rdx
  char v13; // r10
  unsigned int v14; // r12d
  int v15; // r15d
  __int64 v16; // r13
  __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int128 *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  unsigned int v28; // ebx
  __int64 v29; // r12
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // r9
  unsigned __int64 v35; // rcx
  float v36; // xmm1_4
  char v37; // al
  __int64 v38; // rcx
  CComposition *v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  const struct COverlayContext::OverlayPlaneInfo *v42; // rbx
  const struct COverlayContext::OverlayPlaneInfo *v43; // rdi
  COverlayContext::OverlayPlaneInfo *v44; // rax
  struct CMILMatrix *v45; // [rsp+30h] [rbp-D0h]
  __int128 v46; // [rsp+38h] [rbp-C8h] BYREF
  char v47; // [rsp+48h] [rbp-B8h] BYREF
  float v48[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v49[464]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+240h] [rbp+140h] BYREF
  const struct COcclusionContext *v51; // [rsp+248h] [rbp+148h] BYREF
  struct CDesktopTree *v52; // [rsp+250h] [rbp+150h]
  char v53; // [rsp+258h] [rbp+158h]

  v52 = a3;
  v51 = a2;
  v4 = a3;
  v5 = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 256LL))(*((_QWORD *)this + 7)) + 168;
  v45 = (struct CMILMatrix *)v9;
  if ( !*((_BYTE *)this + 19481)
    || *((_BYTE *)this + 19480)
    || *((int *)this + 4836) > 0
    && (v10 = *((_QWORD *)this + 2414)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 112LL))(v10) )
  {
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 12);
  }
  if ( *((_BYTE *)this + 19481) )
  {
    v11 = (__int64 *)((char *)this + 96);
    v53 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 40LL))(*((_QWORD *)this + 7));
    v12 = *((_QWORD *)this + 13);
    v8 = 0x7D6343EB1A1F58D1LL;
    v7 = *((_QWORD *)this + 12);
    v13 = v53;
    v14 = 0;
    if ( 0x7D6343EB1A1F58D1LL * ((v12 - v7) >> 3) )
    {
      do
      {
        v15 = 0;
        v16 = 392LL * v14;
        v17 = v7 + v16;
        v18 = *((_QWORD *)this + 1586);
        v19 = 0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 1587) - v18) >> 3);
        if ( v19 )
        {
          v20 = 0LL;
          while ( 1 )
          {
            v21 = 392 * v20;
            if ( *(_QWORD *)(392 * v20 + v18 + 8) == *(_QWORD *)(v17 + 8)
              && *(_QWORD *)(v21 + v18 + 16) == *(_QWORD *)(v17 + 16)
              && *(_QWORD *)(v21 + v18 + 24) == *(_QWORD *)(v17 + 24) )
            {
              break;
            }
            v20 = (unsigned int)++v15;
            if ( (unsigned int)v15 >= v19 )
            {
              goto LABEL_15;
            }
          }
        }
        else
        {
LABEL_15:
          v15 = -1;
        }
        if ( COverlayContext::OverlayPlaneInfo::CalcVisibleArea(
               (COverlayContext::OverlayPlaneInfo *)v17,
               v52,
               v45,
               v13,
               v15 != -1) )
        {
          v25 = *((_QWORD *)this + 1586);
          if ( v15 == -1 )
          {
            while ( v25 != *((_QWORD *)this + 1587) )
            {
              v31 = *(_QWORD *)(v17 + 16);
              if ( v31 == *(_QWORD *)(v25 + 16) )
              {
                v32 = *(_QWORD *)(v25 + 8);
                if ( *(_QWORD *)(v17 + 8) != v32 )
                {
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    McTemplateU0xq_EventWriteTransfer(
                      v32,
                      &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
                      *(unsigned int *)(v31 + 40) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(v31 + 40)) << 32),
                      9);
                  }
                  v24 = &v46;
                  goto LABEL_22;
                }
              }
              v25 += 392LL;
            }
          }
          else
          {
            v26 = v25 + 392LL * v15;
            *(_OWORD *)(v26 + 244) = *(_OWORD *)(v17 + 244);
            COverlayContext::OverlayPlaneInfo::CopyTransientProperties(
              (COverlayContext::OverlayPlaneInfo *)v17,
              (const struct COverlayContext::OverlayPlaneInfo *)v26);
            LOBYTE(v51) = 0;
            LOBYTE(v50) = 0;
            COverlayContext::ComparePlaneAttributes(
              (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)(v17 + 32),
              (const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *)(v27 + 32),
              (bool *)&v51,
              (bool *)&v50);
            *(_BYTE *)(v17 + 363) |= (unsigned __int8)v51;
            if ( *(_BYTE *)(v17 + 364) && !(_BYTE)v50 )
            {
              *(_BYTE *)(v17 + 364) = 0;
            }
          }
          ++v14;
        }
        else
        {
          if ( *(_QWORD *)(v17 + 352) == 1LL )
          {
            COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v17, (__int64)v48, (__int64)v45);
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)this + 4810, v48);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xd_EventWriteTransfer(v23, v22, *(_QWORD *)(*(_QWORD *)(v17 + 16) + 40LL), v15 != -1);
          }
          v24 = (__int128 *)&v47;
LABEL_22:
          v51 = (const struct COcclusionContext *)(v16 + *v11);
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
            (__int64 *)this + 12,
            v24,
            &v51);
        }
        v12 = *((_QWORD *)this + 13);
        v8 = 0x7D6343EB1A1F58D1LL;
        v7 = *v11;
        v13 = v53;
      }
      while ( v14 < (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((v12 - *((_QWORD *)this + 12)) >> 3)) );
      v4 = v52;
      v11 = (__int64 *)((char *)this + 96);
    }
    v28 = 0;
    v6 = 0x7D6343EB1A1F58D1LL * ((v12 - v7) >> 3);
    if ( v6 )
    {
      do
      {
        v29 = 392LL * v28;
        v30 = v7 + v29;
        if ( !COverlayContext::OverlayPlaneInfo::IsRevokable((COverlayContext::OverlayPlaneInfo *)(v7 + v29))
          || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v30 + 16) + 192LL))(*(_QWORD *)(v30 + 16)) )
        {
          ++v28;
        }
        else
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v30 + 16) + 168LL))(*(_QWORD *)(v30 + 16));
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(
              *(unsigned int *)(*(_QWORD *)(v30 + 16) + 40LL),
              &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
              *(unsigned int *)(*(_QWORD *)(v30 + 16) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)(v30 + 16) + 40LL)) << 32),
              5);
          }
          v51 = (const struct COcclusionContext *)(v29 + *v11);
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
            v11,
            &v50,
            &v51);
        }
        v7 = *v11;
      }
      while ( v28 < (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((v11[1] - *v11) >> 3)) );
      v4 = v52;
    }
    v9 = (__int64)v45;
  }
  else
  {
    v42 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1586);
    v43 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1587);
    while ( v42 != v43 )
    {
      v44 = COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo((COverlayContext::OverlayPlaneInfo *)v49, v42);
      detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext::OverlayPlaneInfo>(
        (__int64)this + 96,
        (__int64)v44);
      v42 = (const struct COverlayContext::OverlayPlaneInfo *)((char *)v42 + 392);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v6,
                          v7,
                          v8)
    && !*((_BYTE *)this + 19482) )
  {
    COverlayContext::ClearHardwareCursor(this);
  }
  v33 = (_QWORD *)((char *)this + 19432);
  if ( !IsEmpty((const struct D2D_RECT_F *)((char *)this + 19432))
    && !CTreeDirty::IsEmpty((const struct CVisualTree *)((char *)v4 + 112)) )
  {
    v46 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>(v9, (const struct D2D_RECT_F *)((char *)this + 19432), (float *)&v46);
    if ( CTreeDirty::DoesContain((__int64)v4 + 112, (float *)&v46) )
    {
      *((_QWORD *)this + 2430) = 0LL;
      *v33 = 0LL;
    }
  }
  if ( (float)((float)(*((float *)this + 4865) - *((float *)this + 4863))
             * (float)(*((float *)this + 4864) - *((float *)this + 4862))) >= (float)((float)(*((float *)this + 4861)
                                                                                            - *((float *)this + 4859))
                                                                                    * (float)(*((float *)this + 4860)
                                                                                            - *(float *)v33)) )
  {
    *(_OWORD *)v33 = *(_OWORD *)((char *)this + 19448);
  }
  v35 = 0LL;
  v36 = (float)(*((float *)this + 4861) - *((float *)this + 4859))
      * (float)(*((float *)this + 4860) - *((float *)this + 4858));
  if ( v36 >= 9.223372e18 )
  {
    v36 = v36 - 9.223372e18;
    if ( v36 < 9.223372e18 )
    {
      v35 = 0x8000000000000000uLL;
    }
  }
  v37 = v35 + (unsigned int)(int)v36 > *((_QWORD *)this + 2433);
  if ( *((_BYTE *)this + 19472) != v37 )
  {
    v38 = *((_QWORD *)this + 7);
    *((_BYTE *)this + 19472) = v37;
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v38 + 184LL))(v38) )
    {
      if ( CComposition::GetCompositorClockBoost(v39) || COverlayContext::BoostVBlankForGameContent(this) )
      {
        v5 = 1;
      }
      LOBYTE(v40) = v5;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 7) + 192LL))(*((_QWORD *)this + 7), v40);
    }
  }
  LOBYTE(v34) = *((_BYTE *)this + 19483);
  COverlayContext::DesktopPlaneInfo::CalcAttributes(
    (COverlayContext *)((char *)this + 18984),
    *((const struct IOverlayMonitorTarget **)this + 7),
    this,
    v34);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    McTemplateU0d_EventWriteTransfer(v41, &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Stop, 0LL);
  }
}
