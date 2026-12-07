/*
 * XREFs of ?Present@CDDisplayRenderTarget@@IEAAJXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?_Tidy@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@AEAAXXZ
 *     ?ConfirmCompSurfInfoUpate@CComposition@@QEAAXAEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?GetPresentError@CDDisplayRenderTarget@@IEBAJXZ
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPresent@CTargetStats@@QEAAXJ_K@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentNeeded@CDDisplayRenderTarget@@IEBA_NXZ
 */

__int64 __fastcall CDDisplayRenderTarget::Present(CDirectFlipInfo **this)
{
  unsigned int v2; // edi
  int v3; // esi
  int PresentError; // eax
  CDirectFlipInfo *v5; // rcx
  CDirectFlipInfo *v6; // rcx
  int v7; // r9d
  unsigned int v8; // r8d
  signed __int32 v9; // eax
  CComposition *v10; // rcx
  const struct tagCOMPOSITION_TARGET_ID *v11; // r10
  bool v12; // zf
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+88h] [rbp+28h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+90h] [rbp+30h] BYREF

  v2 = 0;
  if ( CDDisplayRenderTarget::PresentNeeded((CDDisplayRenderTarget *)this) )
  {
    v3 = g_hrNoHardwareDeviceOverride;
    PresentError = CDDisplayRenderTarget::GetPresentError((CDDisplayRenderTarget *)this);
    v5 = this[26];
    v15 = 0LL;
    g_hrNoHardwareDeviceOverride = PresentError;
    v14 = 0LL;
    CRegion::GetRectangles((int **)v5 + 23, (const void **)&v14);
    v6 = this[26];
    v7 = *((_DWORD *)this + 8346);
    v8 = 0;
    LOBYTE(v16) = 0;
    if ( !((__int64)(*((_QWORD *)&v14 + 1) - v14) >> 4) )
    {
      v8 = 2;
    }
    v9 = COverlayContext::Present(
           this + 28,
           (struct IOverlaySwapChain *)(((unsigned __int64)v6 + 24) & -(__int64)(v6 != 0LL)),
           v8,
           &v14,
           v7,
           &v16,
           0);
    v2 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x340u, 0LL);
    }
    else
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      CTargetStats::NotifyPresent((CTargetStats *)(this + 4144), v2, PerformanceCount.QuadPart);
      v12 = (_BYTE)v16 == 0;
      *((_BYTE *)this + 33528) = 0;
      if ( !v12 && *((_DWORD *)this + 8298) != 1 )
      {
        CComposition::ConfirmCompSurfInfoUpate(v10, v11);
      }
    }
    std::vector<CFragmentIterator::FragmentStackEntry>::_Tidy((__int64)&v14);
    g_hrNoHardwareDeviceOverride = v3;
  }
  if ( *((_DWORD *)this + 8298) == 1 )
  {
    return 142213121;
  }
  return v2;
}
