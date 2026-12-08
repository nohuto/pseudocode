/*
 * XREFs of ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 * Callees:
 *     ??$emplace_back@VOverlayPlaneInfo@COverlayContext@@@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXVOverlayPlaneInfo@COverlayContext@@@Z
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0OverlayPlaneInfo@COverlayContext@@QEAA@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?CalcVisibleArea@OverlayPlaneInfo@COverlayContext@@QEAA_NPEBVCDesktopTree@@AEBVCMILMatrix@@_N2@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?ClearHardwareCursor@COverlayContext@@AEAAXXZ
 *     ?CopyTransientProperties@OverlayPlaneInfo@COverlayContext@@QEAAXAEBV12@@Z
 *     ?DoesContain@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?erase_unchecked@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@0@Z
 *     ?FindOverlayPlaneIndex@COverlayContext@@AEBAHAEBVOverlayPlaneInfo@1@@Z
 *     ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?IsAdvancedDirectFlipCompatible@CDirectFlipInfo@@QEBA_NXZ
 *     ?IsEmpty@CTreeDirty@@QEBA_NXZ
 *     ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 *     ?IsPrimaryInCloneGroup@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?IsPrimaryInCloneGroup@CLegacyRenderTarget@@UEBA_NXZ
 *     ?IsRevokable@OverlayPlaneInfo@COverlayContext@@QEBA_NXZ
 *     ?OverlaysEnabled@COverlayContext@@QEBA_NXZ
 *     ?PresentRateSupportsOverlay@CGlobalCompositionSurfaceInfo@@UEAA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 *     memcmp_0
 */

void __fastcall COverlayContext::EndOverlayCandidateCollection(
        COverlayContext *this,
        const struct COcclusionContext *a2,
        const struct CVisualTree *a3)
{
  const struct CVisualTree *v3; // r15
  __int64 v5; // rdx
  __int64 v6; // r8
  const struct CMILMatrix *v7; // r13
  char v8; // r14
  const struct COverlayContext::OverlayPlaneInfo *v9; // rbx
  const struct COverlayContext::OverlayPlaneInfo *v10; // rsi
  const struct D2D_RECT_F *v11; // rdx
  unsigned __int64 v12; // rax
  float v13; // xmm1_4
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rbx
  float *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r8
  bool v20; // zf
  CDDisplayRenderTarget *v21; // rcx
  void (*v22)(void); // rax
  __int64 *v23; // r15
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // r12
  __int64 v27; // rbx
  int OverlayPlaneIndex; // eax
  __int64 v29; // rsi
  char v30; // r11
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // r13
  bool v36; // r12
  bool v37; // al
  unsigned __int64 v38; // rax
  unsigned int v39; // ebx
  __int64 v40; // r12
  __int64 v41; // rsi
  CGlobalCompositionSurfaceInfo *v42; // rcx
  bool (__fastcall *v43)(CGlobalCompositionSurfaceInfo *); // rax
  char v44; // al
  __int64 i; // rax
  __int64 v46; // rdx
  COverlayContext::OverlayPlaneInfo *v47; // rax
  int v48; // eax
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  __int64 v56; // rcx
  CDDisplayRenderTarget *v57; // rcx
  __int64 v58; // rdx
  CComposition *v59; // rcx
  COverlayContext *v60; // rcx
  const struct CMonitorTransform *MonitorTransform; // rbx
  float v63; // xmm2_4
  unsigned int v64; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C0h] BYREF
  const struct CMILMatrix *v66; // [rsp+48h] [rbp-B8h]
  struct CDesktopTree *v67; // [rsp+50h] [rbp-B0h]
  __int64 v68; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A0h] BYREF
  char v70[392]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v71; // [rsp+1F0h] [rbp+F0h] BYREF
  __m256i Buf1; // [rsp+200h] [rbp+100h] BYREF
  __int128 v73; // [rsp+220h] [rbp+120h]
  __int128 v74; // [rsp+230h] [rbp+130h]
  __int128 v75; // [rsp+240h] [rbp+140h]
  __int128 v76; // [rsp+250h] [rbp+150h]
  __int128 v77; // [rsp+260h] [rbp+160h]
  _EVENT_DATA_DESCRIPTOR v78; // [rsp+270h] [rbp+170h] BYREF
  unsigned int *v79; // [rsp+280h] [rbp+180h]
  __int64 v80; // [rsp+288h] [rbp+188h]

  v3 = a3;
  v67 = a3;
  v7 = (const struct CMonitorTransform *)((char *)COverlayContext::GetMonitorTransform(this) + 152);
  v66 = v7;
  if ( !*((_BYTE *)this + 19577)
    || *((_BYTE *)this + 19576)
    || *((int *)this + 4858) > 0
    && CDirectFlipInfo::IsAdvancedDirectFlipCompatible((COverlayContext *)((char *)this + 19384)) )
  {
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 11);
  }
  v8 = 1;
  if ( *((_BYTE *)this + 19577) )
  {
    v21 = *(CDDisplayRenderTarget **)this;
    v22 = *(void (**)(void))(**(_QWORD **)this + 40LL);
    if ( (char *)v22 == (char *)CDDisplayRenderTarget::IsPrimaryInCloneGroup )
    {
      CDDisplayRenderTarget::IsPrimaryInCloneGroup(v21);
    }
    else if ( (char *)v22 == (char *)CLegacyRenderTarget::IsPrimaryInCloneGroup )
    {
      CLegacyRenderTarget::IsPrimaryInCloneGroup(v21);
    }
    else
    {
      v22();
    }
    v23 = (__int64 *)((char *)this + 88);
    v24 = *((_QWORD *)this + 12);
    v25 = 0;
    v6 = *((_QWORD *)this + 11);
    v64 = 0;
    if ( 0x7D6343EB1A1F58D1LL * ((v24 - v6) >> 3) )
    {
      do
      {
        v26 = 392LL * v25;
        v27 = v6 + v26;
        OverlayPlaneIndex = COverlayContext::FindOverlayPlaneIndex(
                              this,
                              (const struct COverlayContext::OverlayPlaneInfo *)(v6 + v26));
        v29 = OverlayPlaneIndex;
        if ( COverlayContext::OverlayPlaneInfo::CalcVisibleArea(
               (COverlayContext::OverlayPlaneInfo *)v27,
               v67,
               v7,
               v30,
               OverlayPlaneIndex != -1) )
        {
          if ( (_DWORD)v29 == -1 )
          {
            for ( i = *((_QWORD *)this + 1585); i != *((_QWORD *)this + 1586); i += 392LL )
            {
              v46 = *(_QWORD *)(v27 + 16);
              if ( v46 == *(_QWORD *)(i + 16) )
              {
                v56 = *(_QWORD *)(i + 8);
                if ( *(_QWORD *)(v27 + 8) != v56 )
                {
                  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
                  {
                    McTemplateU0xq_EventWriteTransfer(
                      v56,
                      &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
                      *(unsigned int *)(v46 + 40) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(v46 + 40)) << 32),
                      9);
                  }
                  v65 = v26 + *v23;
                  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
                    (__int64 *)this + 11,
                    &v71,
                    &v65);
                  goto LABEL_67;
                }
              }
            }
          }
          else
          {
            v33 = *((_QWORD *)this + 1585) + 392 * v29;
            *(_OWORD *)(v33 + 244) = *(_OWORD *)(v27 + 244);
            COverlayContext::OverlayPlaneInfo::CopyTransientProperties(
              (COverlayContext::OverlayPlaneInfo *)v27,
              (const struct COverlayContext::OverlayPlaneInfo *)v33);
            v35 = v34 + 32;
            v36 = memcmp_0((const void *)(v27 + 32), (const void *)(v34 + 32), 0x70uLL) != 0;
            v37 = 0;
            if ( v36 )
            {
              v48 = *(_DWORD *)(v35 + 76);
              v49 = *(_OWORD *)(v27 + 48);
              *(_OWORD *)Buf1.m256i_i8 = *(_OWORD *)(v27 + 32);
              v50 = *(_OWORD *)(v27 + 64);
              *(_OWORD *)&Buf1.m256i_u64[2] = v49;
              v51 = *(_OWORD *)(v27 + 80);
              v73 = v50;
              v52 = *(_OWORD *)(v27 + 96);
              v74 = v51;
              v53 = *(_OWORD *)(v27 + 112);
              v75 = v52;
              v54 = *(_OWORD *)(v27 + 128);
              HIDWORD(v75) = v48;
              v76 = v53;
              v55 = *(_OWORD *)(v35 + 4);
              v77 = v54;
              *(_OWORD *)((char *)Buf1.m256i_i64 + 4) = v55;
              v37 = memcmp_0(&Buf1, (const void *)v35, 0x70uLL) == 0;
            }
            *(_BYTE *)(v27 + 367) |= v36;
            v7 = v66;
            if ( *(_BYTE *)(v27 + 368) && !v37 )
            {
              *(_BYTE *)(v27 + 368) = 0;
            }
          }
          v38 = ++v64;
        }
        else
        {
          if ( *(_QWORD *)(v27 + 352) == 1LL )
          {
            COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v27, &v78, (__int64)v7);
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
              (float *)this + 4832,
              (float *)&v78);
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xd_EventWriteTransfer(v32, v31, *(_QWORD *)(*(_QWORD *)(v27 + 16) + 40LL), v29 != -1);
          }
          v65 = v26 + *v23;
          v68 = v65 + 392;
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase_unchecked(
            (__int64 *)this + 11,
            &v69,
            &v65,
            &v68);
LABEL_67:
          v38 = v64;
        }
        v24 = *((_QWORD *)this + 12);
        v6 = *v23;
        v25 = v64;
      }
      while ( v38 < 0x7D6343EB1A1F58D1LL * ((v24 - *((_QWORD *)this + 11)) >> 3) );
    }
    v39 = 0;
    v5 = 0x7D6343EB1A1F58D1LL * ((v24 - v6) >> 3);
    if ( v5 )
    {
      do
      {
        v40 = 392LL * v39;
        v41 = v6 + v40;
        if ( COverlayContext::OverlayPlaneInfo::IsRevokable((COverlayContext::OverlayPlaneInfo *)(v6 + v40))
          && ((v42 = *(CGlobalCompositionSurfaceInfo **)(v41 + 16),
               v43 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v42 + 192LL),
               v43 != CGlobalCompositionSurfaceInfo::PresentRateSupportsOverlay)
            ? (v44 = ((__int64 (*)(void))v43)())
            : (v44 = CGlobalCompositionSurfaceInfo::PresentRateSupportsOverlay(v42)),
              !v44) )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v41 + 16) + 168LL))(*(_QWORD *)(v41 + 16));
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
          {
            McTemplateU0xq_EventWriteTransfer(
              *(unsigned int *)(*(_QWORD *)(v41 + 16) + 40LL),
              &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
              *(unsigned int *)(*(_QWORD *)(v41 + 16) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)(v41 + 16) + 40LL)) << 32),
              5);
          }
          v68 = v40 + *((_QWORD *)this + 11);
          v65 = v68 + 392;
          detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase_unchecked(
            (__int64 *)this + 11,
            &v71,
            &v68,
            &v65);
        }
        else
        {
          ++v39;
        }
        v6 = *((_QWORD *)this + 11);
      }
      while ( v39 < (unsigned __int64)(0x7D6343EB1A1F58D1LL * ((*((_QWORD *)this + 12) - v6) >> 3)) );
      v7 = v66;
    }
    v3 = v67;
  }
  else
  {
    v9 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1585);
    v10 = (const struct COverlayContext::OverlayPlaneInfo *)*((_QWORD *)this + 1586);
    while ( v9 != v10 )
    {
      v47 = COverlayContext::OverlayPlaneInfo::OverlayPlaneInfo((COverlayContext::OverlayPlaneInfo *)v70, v9);
      detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::emplace_back<COverlayContext::OverlayPlaneInfo>(
        (__int64)this + 88,
        (__int64)v47);
      v9 = (const struct COverlayContext::OverlayPlaneInfo *)((char *)v9 + 392);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v5,
                          v6)
    && !*((_BYTE *)this + 19578) )
  {
    COverlayContext::ClearHardwareCursor(this);
  }
  if ( *((float *)this + 4882) > *((float *)this + 4880)
    && *((float *)this + 4883) > *((float *)this + 4881)
    && !CTreeDirty::IsEmpty((const struct CVisualTree *)((char *)v3 + 112)) )
  {
    v71 = 0LL;
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v7, v11, (float *)&v71);
    if ( CTreeDirty::DoesContain((__int64)v3 + 112, (float *)&v71) )
    {
      *((_QWORD *)this + 2441) = 0LL;
      *((_QWORD *)this + 2440) = 0LL;
    }
  }
  if ( (float)((float)(*((float *)this + 4887) - *((float *)this + 4885))
             * (float)(*((float *)this + 4886) - *((float *)this + 4884))) >= (float)((float)(*((float *)this + 4882)
                                                                                            - *((float *)this + 4880))
                                                                                    * (float)(*((float *)this + 4883)
                                                                                            - *((float *)this + 4881))) )
  {
    *((_OWORD *)this + 1220) = *((_OWORD *)this + 1221);
  }
  v12 = 0LL;
  v13 = (float)(*((float *)this + 4882) - *((float *)this + 4880))
      * (float)(*((float *)this + 4883) - *((float *)this + 4881));
  if ( v13 >= 9.223372e18 )
  {
    v13 = v13 - 9.223372e18;
    if ( v13 < 9.223372e18 )
    {
      v12 = 0x8000000000000000uLL;
    }
  }
  v14 = *((_QWORD *)this + 2444);
  v15 = v12 + (unsigned int)(int)v13;
  if ( *((_BYTE *)this + 19560) != v15 > v14 )
  {
    v57 = *(CDDisplayRenderTarget **)this;
    *((_BYTE *)this + 19560) = v15 > v14;
    if ( (*(unsigned __int8 (__fastcall **)(CDDisplayRenderTarget *))(*(_QWORD *)v57 + 184LL))(v57) )
    {
      LOBYTE(v58) = !CComposition::IsPowerSaverEnabled(g_pComposition)
                 && (CComposition::GetCompositorClockBoost(v59) || v15 > v14);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)this + 192LL))(*(_QWORD *)this, v58);
    }
  }
  v16 = (float *)((char *)COverlayContext::GetMonitorTransform(this) + 84);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         v17,
         v18) )
  {
    if ( (COverlayContext::OverlaysEnabled(this) || *((_DWORD *)this + 16))
      && !*((_BYTE *)this + 19561)
      && !*((_BYTE *)this + 19565) )
    {
      MonitorTransform = COverlayContext::GetMonitorTransform(v60);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
      v20 = *((_BYTE *)MonitorTransform + 294) == 0;
      goto LABEL_27;
    }
  }
  else if ( (CCommonRegistryData::m_dwOverlayTestMode != 5 && *((_DWORD *)this + 10) > 1u || *((_DWORD *)this + 16))
         && !*((_BYTE *)this + 19561) )
  {
    v20 = *((_BYTE *)this + 19565) == 0;
LABEL_27:
    if ( v20 )
    {
      if ( CMILMatrix::IsTranslateAndScale<1>((__int64)v16) )
      {
        if ( v16[10] == 1.0 && *v16 >= 1.0 )
        {
          v63 = v16[5];
          if ( v63 >= 1.0 && (*v16 > 1.0 || v63 > 1.0) )
          {
            goto LABEL_23;
          }
        }
      }
    }
  }
  v8 = 0;
LABEL_23:
  *((_BYTE *)this + 19571) = v8;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
  {
    v64 = 0;
    v79 = &v64;
    v80 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_OVERLAY_CANDIDATECOLLECTION_Stop,
      v19,
      2u,
      &v78);
  }
}
