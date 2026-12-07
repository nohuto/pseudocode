/*
 * XREFs of ?Present@CLegacyRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@$$QEAU2@@Z
 *     ??1CFailFastError@@QEAA@XZ
 *     ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?GetPresentError@CLegacyRenderTarget@@AEBAJXZ
 *     ?GetTightDirtyRects@?$CTargetDirtyBase@$07@@QEAA_NPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPresent@CTargetStats@@QEAAXJ_K@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentNeeded@CLegacyRenderTarget@@IEBA_NXZ
 *     ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyRenderTarget::Present(CLegacyRenderTarget *this)
{
  unsigned int v2; // ebx
  char *v3; // r14
  int PresentError; // eax
  int v5; // ecx
  __int64 v6; // rax
  char v7; // al
  int v8; // edi
  char v9; // bl
  unsigned int v10; // eax
  signed __int32 v11; // eax
  CComposition *v12; // rcx
  int v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+A0h] [rbp+30h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A8h] [rbp+38h] BYREF

  v2 = 0;
  if ( CLegacyRenderTarget::PresentNeeded(this) )
  {
    v17 = 0LL;
    v16 = 0LL;
    v3 = (char *)this + 200;
    if ( !CTargetDirtyBase<8>::GetTightDirtyRects((__int64)this + 30440, (__int64)&v16) )
    {
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(*(_QWORD *)v3 + 24LL) + 128LL))(
        *(_QWORD *)v3 + 24LL,
        &v16);
    }
    if ( *((_BYTE *)this + 32729) && *((_QWORD *)&v16 + 1) == (_QWORD)v16 )
    {
      if ( *((_QWORD *)&v16 + 1) == v17 )
      {
        std::vector<tagRECT>::_Emplace_reallocate<tagRECT>(
          (void **)&v16,
          *((__int64 *)&v16 + 1),
          &TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::sc_rcEmpty);
      }
      else
      {
        **((_OWORD **)&v16 + 1) = TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::sc_rcEmpty;
        *((_QWORD *)&v16 + 1) += 16LL;
      }
    }
    LOBYTE(v18) = 0;
    PresentError = CLegacyRenderTarget::GetPresentError(this);
    v5 = g_hrNoHardwareDeviceOverride;
    g_hrNoHardwareDeviceOverride = PresentError;
    v6 = *(_QWORD *)this;
    v14 = v5;
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(CLegacyRenderTarget *))(v6 + 224))(this);
    v8 = *((_DWORD *)this + 8144);
    v9 = v7;
    v10 = (*(__int64 (__fastcall **)(CLegacyRenderTarget *, __int128 *))(*(_QWORD *)this + 232LL))(this, &v16);
    v11 = COverlayContext::Present(
            (CLegacyRenderTarget *)((char *)this + 216),
            (struct IOverlaySwapChain *)((*(_QWORD *)v3 + 24LL) & -(__int64)(*(_QWORD *)v3 != 0LL)),
            v10,
            &v16,
            v8,
            &v18,
            v9);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x255u, 0LL);
    }
    else
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      CTargetStats::NotifyPresent((CLegacyRenderTarget *)((char *)this + 32344), v2, PerformanceCount.QuadPart);
      *((_BYTE *)this + 32728) = 0;
      if ( v2 == 142213167 )
      {
        *((_BYTE *)this + 32728) = 1;
        ScheduleCompositionPass(0, 0x2000u);
      }
      if ( (_BYTE)v18 && *((_DWORD *)this + 8096) != 1 )
      {
        CComposition::ConfirmCompSurfInfoUpate(v12, (CLegacyRenderTarget *)((char *)this + 32344));
      }
    }
    CFailFastError::~CFailFastError((CFailFastError *)&v14);
    if ( (_QWORD)v16 )
    {
      std::_Deallocate<16>((void *)v16, (v17 - v16) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  if ( *((_DWORD *)this + 8096) == 1 )
  {
    return 142213121;
  }
  return v2;
}
