/*
 * XREFs of ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callers:
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?AppendMoveRectHintsToDirtyRects@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBV23@@Z
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@AEAAXXZ
 *     ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 *     ?GetCursorBounds@COverlayContext@@AEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetCursorVisibility@COverlayContext@@AEBA?AW4CursorVisibility@@XZ
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?LegacyPresentRequired@COverlayContext@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CDirectFlipInfo@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@1@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0nqq_EventWriteTransfer
 *     McTemplateU0nqqt_EventWriteTransfer
 *     McTemplateU0nqxxxq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::Present(
        CDirectFlipInfo **this,
        struct IOverlaySwapChain *a2,
        unsigned int a3,
        _QWORD *a4,
        int a5,
        _BYTE *a6,
        char a7)
{
  __int64 v11; // rax
  CDirectFlipInfo *v12; // r12
  __int64 v13; // r15
  COverlayContext *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // esi
  signed __int32 v20; // eax
  __int64 v21; // rcx
  signed __int32 v22; // eax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  signed __int32 v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  CDirectFlipInfo *v33; // rax
  int v34; // ebx
  char v35; // al
  __int64 v36; // r8
  char v38; // [rsp+50h] [rbp-41h] BYREF
  int v39; // [rsp+54h] [rbp-3Dh] BYREF
  __int128 v40; // [rsp+58h] [rbp-39h] BYREF
  struct D2D_RECT_F v41; // [rsp+68h] [rbp-29h] BYREF

  v11 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)*this + 1) + 32LL))((__int64)*this + 8);
  v12 = this[2437];
  v13 = v11;
  v38 = 0;
  if ( v12 )
  {
    v40 = *(_OWORD *)((char *)this + 18980);
    v41 = *(struct D2D_RECT_F *)((char *)COverlayContext::GetMonitorTransform((COverlayContext *)this) + 40);
    v30 = CDirectFlipInfo::Present(v12, a2, a5, &v40, (__int64)&v41);
    v19 = v30;
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xC83u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
    {
      v33 = this[2437];
      v34 = *((_DWORD *)v33 + 23);
      v35 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v33 + 2) + 344LL))(*((_QWORD *)v33 + 2));
      McTemplateU0nqxxxq_EventWriteTransfer(
        (__int64)this[2437],
        *((_QWORD *)this[2437] + 2),
        v36,
        v13,
        v19,
        *(_QWORD *)(*((_QWORD *)this[2437] + 2) + 40LL),
        *((_QWORD *)this[2437] + 3),
        v35,
        v34);
    }
    if ( (int)(v19 + 0x80000000) < 0 || v19 == -2003304309 )
    {
      *((_BYTE *)this + 19570) = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                              v31,
                              v32)
        && v19 >= 0 )
      {
        COverlayContext::CheckForHardwareCursorScalingChanges((COverlayContext *)this);
      }
    }
    else
    {
      COverlayContext::ClearDirectFlip((COverlayContext *)this);
    }
  }
  else
  {
    *((_BYTE *)this + 19570) = 0;
    if ( a7 || COverlayContext::LegacyPresentRequired((COverlayContext *)this) )
    {
      if ( CCommonRegistryData::EnableDwmMoveRectHints && CCommonRegistryData::EnableDwmMoveRectHintsInDirtyRects )
      {
        COverlayContext::AppendMoveRectHintsToDirtyRects(this, &v41, (__int64)a4);
        v20 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, _QWORD, struct D2D_RECT_F *, int))(*(_QWORD *)a2 + 368LL))(
                a2,
                1LL,
                a3,
                &v41,
                a5);
        v19 = v20;
        if ( v20 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0xC47u, 0LL);
        }
        std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v41);
      }
      else
      {
        v22 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, _QWORD, _QWORD *, int))(*(_QWORD *)a2 + 368LL))(
                a2,
                1LL,
                a3,
                a4,
                a5);
        v19 = v22;
        if ( v22 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0xC4Eu, 0LL);
        }
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqq_EventWriteTransfer(v21, v16, v18, v13, v19, a3);
      }
      if ( v19 >= 0 )
      {
        *((_WORD *)this + 9544) = 1;
        v23 = *((_OWORD *)this + 1186);
        v38 = 1;
        v24 = *((_OWORD *)this + 1187);
        this[2402] = 0LL;
        *(_OWORD *)(this + 2387) = v23;
        v25 = *((_OWORD *)this + 1188);
        *(_OWORD *)(this + 2389) = v24;
        v26 = *((_OWORD *)this + 1189);
        *(_OWORD *)(this + 2391) = v25;
        v27 = *((_OWORD *)this + 1190);
        *(_OWORD *)(this + 2393) = v26;
        v28 = *((_OWORD *)this + 1191);
        *(_OWORD *)(this + 2395) = v27;
        v29 = *((_OWORD *)this + 1192);
        *(_OWORD *)(this + 2397) = v28;
        *(_QWORD *)&v28 = this[2386];
        *(_OWORD *)(this + 2399) = v29;
        this[2401] = (CDirectFlipInfo *)v28;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                                (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                                v16,
                                v18) )
        {
          COverlayContext::CheckForHardwareCursorScalingChanges((COverlayContext *)this);
        }
      }
    }
    else
    {
      v39 = 0;
      v15 = COverlayContext::PresentMPO(v14, (__int64)a2, a3, a4, &v39, (CGDISectionBitmapRealization *)&v38);
      v19 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xC2Au, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqqt_EventWriteTransfer(v17, v16, v18, v13, v19, v39, v38);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v16,
                            v18)
      && v38
      && (a3 & 2) == 0 )
    {
      if ( this[2403] && (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) == 2 )
      {
        *((struct D2D_RECT_F *)this + 1207) = *COverlayContext::GetCursorBounds(this, &v41);
      }
      else
      {
        this[2415] = 0LL;
        this[2414] = 0LL;
      }
    }
  }
  if ( a6 )
  {
    *a6 = v38;
  }
  return (unsigned int)v19;
}
