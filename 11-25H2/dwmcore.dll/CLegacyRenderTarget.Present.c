/*
 * XREFs of ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?GetDirtyRects@COverlaySwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetPresentError@CLegacyRenderTarget@@AEBAJXZ
 *     ?GetPresentFlags@CLegacyRenderTarget@@MEBAIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetTightDirtyRects@?$CTargetDirtyBase@$07@@QEAA_NPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPresent@CTargetStats@@QEAAXJ_K@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     ?UseLegacyPresent@CLegacyRenderTarget@@MEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::Present(CLegacyRenderTarget *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 (__fastcall *v4)(__int64, const void **); // rax
  int PresentError; // eax
  int v6; // r14d
  bool (__fastcall *v7)(CLegacyRenderTarget *); // rax
  char v8; // al
  int v9; // esi
  char v10; // di
  __int64 (__fastcall *v11)(__int64, __int128 *); // rax
  unsigned int PresentFlags; // eax
  signed __int32 v13; // eax
  CComposition *v14; // rcx
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+98h] [rbp+38h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+40h] BYREF

  v2 = 0;
  if ( CLegacyRenderTarget::PresentNeeded(this) )
  {
    v17 = 0LL;
    v16 = 0LL;
    if ( !CTargetDirtyBase<8>::GetTightDirtyRects((__int64)this + 30816, (const void **)&v16) )
    {
      v3 = *((_QWORD *)this + 25) + 24LL;
      v4 = *(__int64 (__fastcall **)(__int64, const void **))(*(_QWORD *)v3 + 120LL);
      if ( v4 == COverlaySwapChain::GetDirtyRects )
      {
        COverlaySwapChain::GetDirtyRects(v3, (const void **)&v16);
      }
      else
      {
        v4(v3, (const void **)&v16);
      }
    }
    if ( *((_BYTE *)this + 33521) && *((_QWORD *)&v16 + 1) == (_QWORD)v16 )
    {
      if ( *((_QWORD *)&v16 + 1) == v17 )
      {
        std::vector<tagRECT>::_Emplace_reallocate<tagRECT>(
          (const void **)&v16,
          *((_BYTE **)&v16 + 1),
          &DirectX::g_XMZero);
      }
      else
      {
        **((_OWORD **)&v16 + 1) = DirectX::g_XMZero;
        *((_QWORD *)&v16 + 1) += 16LL;
      }
    }
    LOBYTE(v18) = 0;
    PresentError = CLegacyRenderTarget::GetPresentError(this);
    v6 = g_hrNoHardwareDeviceOverride;
    g_hrNoHardwareDeviceOverride = PresentError;
    v7 = *(bool (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 216LL);
    if ( v7 == CLegacyRenderTarget::UseLegacyPresent )
    {
      v8 = CLegacyRenderTarget::UseLegacyPresent(this);
    }
    else
    {
      v8 = v7(this);
    }
    v9 = *((_DWORD *)this + 8342);
    v10 = v8;
    v11 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)this + 224LL);
    if ( (char *)v11 == (char *)CLegacyRenderTarget::GetPresentFlags )
    {
      PresentFlags = CLegacyRenderTarget::GetPresentFlags((__int64)this, &v16);
    }
    else
    {
      PresentFlags = v11((__int64)this, &v16);
    }
    v13 = COverlayContext::Present(
            (CDirectFlipInfo **)this + 27,
            (struct IOverlaySwapChain *)((*((_QWORD *)this + 25) + 24LL) & -(__int64)(*((_QWORD *)this + 25) != 0LL)),
            PresentFlags,
            &v16,
            v9,
            &v18,
            v10);
    v2 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x260u, 0LL);
    }
    else
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      CTargetStats::NotifyPresent((CLegacyRenderTarget *)((char *)this + 33136), v2, PerformanceCount.QuadPart);
      *((_BYTE *)this + 33520) = 0;
      if ( v2 == 142213167 )
      {
        *((_BYTE *)this + 33520) = 1;
        ScheduleCompositionPass(0, 0x2000u);
      }
      if ( (_BYTE)v18 && *((_DWORD *)this + 8294) != 1 )
      {
        CComposition::ConfirmCompSurfInfoUpate(v14, (CLegacyRenderTarget *)((char *)this + 33136));
      }
    }
    g_hrNoHardwareDeviceOverride = v6;
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v16);
  }
  if ( *((_DWORD *)this + 8294) == 1 )
  {
    return 142213121;
  }
  return v2;
}
