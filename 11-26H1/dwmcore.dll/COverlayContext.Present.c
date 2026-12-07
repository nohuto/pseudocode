/*
 * XREFs of ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 * Callers:
 *     ?Present@CDDisplayRenderTarget@@IEAAJXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?CheckForHardwareCursorScalingChanges@COverlayContext@@IEAAXXZ
 *     ?ClearDirectFlip@COverlayContext@@IEAAXXZ
 *     ?GetCursorBounds@COverlayContext@@IEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetCursorVisibility@COverlayContext@@IEBA?AW4CursorVisibility@@XZ
 *     ?LegacyPresentRequired@COverlayContext@@IEBA_NXZ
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
        COverlayContext *this,
        struct IOverlaySwapChain *a2,
        unsigned int a3,
        _QWORD *a4,
        int a5,
        _BYTE *a6,
        char a7)
{
  __int64 v11; // rax
  CDirectFlipInfo *v12; // r13
  __int64 v13; // r14
  COverlayContext *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // esi
  signed __int32 v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  signed __int32 v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // ebx
  char v37; // al
  __int64 v38; // r8
  char v40; // [rsp+50h] [rbp-31h] BYREF
  int v41; // [rsp+54h] [rbp-2Dh] BYREF
  __int128 v42; // [rsp+58h] [rbp-29h] BYREF
  __int64 v43[2]; // [rsp+68h] [rbp-19h] BYREF

  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 32LL))(*((_QWORD *)this + 7) + 8LL);
  v12 = (CDirectFlipInfo *)*((_QWORD *)this + 2426);
  v13 = v11;
  v40 = 0;
  if ( v12 )
  {
    v28 = *((_QWORD *)this + 2374);
    v29 = *((_QWORD *)this + 7);
    *(_QWORD *)&v42 = v28;
    v30 = *((_QWORD *)this + 2375);
    *((_QWORD *)&v42 + 1) = v30;
    *(_OWORD *)v43 = *(_OWORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 256LL))(v29) + 40);
    v31 = CDirectFlipInfo::Present(v12, a2, a5, &v42, (unsigned int *)v43);
    v19 = v31;
    if ( v31 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0xBB5u, 0LL);
    }
    if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
    {
      v35 = *((_QWORD *)this + 2426);
      v36 = *(_DWORD *)(v35 + 92);
      v37 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v35 + 16) + 336LL))(*(_QWORD *)(v35 + 16));
      McTemplateU0nqxxxq_EventWriteTransfer(
        *((_QWORD *)this + 2426),
        *(_QWORD *)(*((_QWORD *)this + 2426) + 16LL),
        v38,
        v13,
        v19,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2426) + 16LL) + 40LL),
        *(_QWORD *)(*((_QWORD *)this + 2426) + 24LL),
        v37,
        v36);
    }
    if ( (int)(v19 + 0x80000000) < 0 || v19 == -2003304309 )
    {
      *((_BYTE *)this + 19476) = 1;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                              v32,
                              v33,
                              v34)
        && v19 >= 0 )
      {
        COverlayContext::CheckForHardwareCursorScalingChanges(this);
      }
    }
    else
    {
      COverlayContext::ClearDirectFlip(this);
    }
  }
  else
  {
    *((_BYTE *)this + 19476) = 0;
    if ( a7 || COverlayContext::LegacyPresentRequired(this) )
    {
      v20 = (*(__int64 (__fastcall **)(struct IOverlaySwapChain *, __int64, _QWORD, _QWORD *, int))(*(_QWORD *)a2 + 384LL))(
              a2,
              1LL,
              a3,
              a4,
              a5);
      v19 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0xB86u, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqq_EventWriteTransfer(v22, v21, v23, v13, v19, a3);
      }
      if ( v19 >= 0 )
      {
        *((_WORD *)this + 9526) = 1;
        *((_QWORD *)this + 2391) = 0LL;
        v24 = *((_OWORD *)this + 1188);
        v40 = 1;
        *((_OWORD *)this + 1189) = v24;
        v25 = *(_OWORD *)((char *)this + 19000);
        *((_OWORD *)this + 1191) = *(_OWORD *)((char *)this + 18984);
        v26 = *(_OWORD *)((char *)this + 19016);
        *((_OWORD *)this + 1192) = v25;
        v27 = *(_OWORD *)((char *)this + 19032);
        *((_OWORD *)this + 1193) = v26;
        *(_QWORD *)&v26 = *((_QWORD *)this + 2381);
        *((_OWORD *)this + 1194) = v27;
        *((_QWORD *)this + 2390) = v26;
        COverlayContext::CheckForHardwareCursorScalingChanges(this);
      }
    }
    else
    {
      v41 = 0;
      v15 = COverlayContext::PresentMPO(v14, (ULONGLONG)a2, a3, a4, &v41, &v40);
      v19 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xB71u, 0LL);
      }
      if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
      {
        McTemplateU0nqqt_EventWriteTransfer(v17, v16, v18, v13, v19, v41, v40);
      }
    }
    if ( v40 && (a3 & 2) == 0 )
    {
      if ( *((_QWORD *)this + 2392) && (unsigned int)COverlayContext::GetCursorVisibility((__int64)this) == 2 )
      {
        *(struct D2D_RECT_F *)((char *)this + 19224) = *COverlayContext::GetCursorBounds(
                                                          (__int64)this,
                                                          (struct D2D_RECT_F *)v43);
      }
      else
      {
        *((_QWORD *)this + 2404) = 0LL;
        *((_QWORD *)this + 2403) = 0LL;
      }
    }
  }
  if ( a6 )
  {
    *a6 = v40;
  }
  return (unsigned int)v19;
}
