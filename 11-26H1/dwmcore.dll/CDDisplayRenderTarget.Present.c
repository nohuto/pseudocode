/*
 * XREFs of ?Present@CDDisplayRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CFailFastError@@QEAA@XZ
 *     ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?GetPresentError@CDDisplayRenderTarget@@IEBAJXZ
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPresent@CTargetStats@@QEAAXJ_K@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentNeeded@CDDisplayRenderTarget@@IEBA_NXZ
 */

__int64 __fastcall CDDisplayRenderTarget::Present(CDDisplayRenderTarget *this)
{
  unsigned int v2; // ebx
  int PresentError; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // r8d
  signed __int32 v7; // eax
  CComposition *v8; // rcx
  bool v9; // zf
  int v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( CDDisplayRenderTarget::PresentNeeded(this) )
  {
    v11 = g_hrNoHardwareDeviceOverride;
    v12 = 0LL;
    PresentError = CDDisplayRenderTarget::GetPresentError(this);
    v4 = *((_QWORD *)this + 27);
    g_hrNoHardwareDeviceOverride = PresentError;
    v14 = 0LL;
    v13 = 0LL;
    CRegion::GetRectangles((int **)(v4 + 184), (__int64)&v13);
    v5 = *((_QWORD *)this + 27);
    v6 = 0;
    LOBYTE(v15) = 0;
    if ( !((__int64)(*((_QWORD *)&v13 + 1) - v13) >> 4) )
    {
      v6 = 2;
    }
    v7 = COverlayContext::Present(
           (CDDisplayRenderTarget *)((char *)this + 232),
           (struct IOverlaySwapChain *)((v5 + 24) & -(__int64)(v5 != 0)),
           v6,
           &v13,
           *((_DWORD *)this + 8150),
           &v15,
           0);
    v2 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x358u, 0LL);
    }
    else
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      CTargetStats::NotifyPresent((CDDisplayRenderTarget *)((char *)this + 32368), v2, PerformanceCount.QuadPart);
      v9 = (_BYTE)v15 == 0;
      *((_BYTE *)this + 32744) = 0;
      if ( !v9 && *((_DWORD *)this + 8102) != 1 )
      {
        CComposition::ConfirmCompSurfInfoUpate(v8, (CDDisplayRenderTarget *)((char *)this + 32368));
      }
    }
    if ( (_QWORD)v13 )
    {
      std::_Deallocate<16>((void *)v13, (v14 - v13) & 0xFFFFFFFFFFFFFFF0uLL);
      v14 = 0LL;
      v13 = 0LL;
    }
    CFailFastError::~CFailFastError((CFailFastError *)&v11);
  }
  if ( *((_DWORD *)this + 8102) == 1 )
  {
    return 142213121;
  }
  return v2;
}
