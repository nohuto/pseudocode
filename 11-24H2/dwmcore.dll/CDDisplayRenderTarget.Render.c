/*
 * XREFs of ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetCPUTimePerFrame@CDebugFrameCounter@@QEAAIXZ
 *     ?GetFrameRate@CDebugFrameCounter@@QEAAIXZ
 *     ?GetTargetSyncLockCount@CTargetStats@@QEBAIXZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderMoveRectHintOverlay@@YAJPEAVIOverlayMonitorTarget@@PEAVCDrawingContext@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SyncLock@CDDisplayRenderTarget@@UEAAXI@Z
 *     McTemplateU0qx_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::Render(CDDisplayRenderTarget *this, struct CDrawingContext *a2, double a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  struct CComposeTop *v7; // r14
  bool v8; // r15
  char v10; // r13
  unsigned int TargetSyncLockCount; // eax
  __int64 v12; // rdx
  signed __int32 v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  signed __int32 v16; // eax
  __int64 v17; // rdx
  signed __int32 v18; // r14d
  char *v19; // rbx
  signed __int32 v20; // eax
  int v21; // edi
  int v22; // eax
  float v23; // xmm6_4
  float v24; // xmm7_4
  float v25; // xmm8_4
  unsigned int FrameRate; // r13d
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned int CPUTimePerFrame; // r8d
  signed __int32 v30; // eax
  unsigned int v31; // [rsp+28h] [rbp-39h]
  void *v32; // [rsp+38h] [rbp-29h]
  struct D2D_RECT_F v33; // [rsp+48h] [rbp-19h] BYREF
  __int128 v34; // [rsp+58h] [rbp-9h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+67h]

  v3 = 0;
  v6 = *((_QWORD *)this + 24);
  v7 = *(struct CComposeTop **)(v6 + 4448);
  v8 = v7 && CComposeTop::HasNewContent(*(CComposeTop **)(v6 + 4448));
  if ( !*((_DWORD *)this + 7710) && !v8 )
  {
    return v3;
  }
  v10 = *((_BYTE *)this + 33096);
  TargetSyncLockCount = CTargetStats::GetTargetSyncLockCount((CDDisplayRenderTarget *)((char *)this + 33152));
  if ( TargetSyncLockCount )
  {
    CDDisplayRenderTarget::SyncLock((CDDisplayRenderTarget *)((char *)this + 160), TargetSyncLockCount);
  }
  if ( v8 )
  {
    COverlaySwapChain::CopyFrontToBackBuffer((COverlaySwapChain *)(*((_QWORD *)this + 26) + 24LL));
  }
  v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 26) + 464LL)
                              + 8LL * *(unsigned int *)(*((_QWORD *)this + 26) + 524LL))
                  + 216LL);
  v13 = CDrawingContext::BeginFrame(
          (__int64)a2,
          (__int64 *)((v12 + 16) & -(__int64)(v12 != 0)),
          (__int64)this + (*((_BYTE *)this + 19313) != 0 ? 30716LL : 30580LL),
          (CDDisplayRenderTarget *)((char *)this + 140),
          1,
          (__int64)this + 224);
  v3 = v13;
  if ( v13 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2F6u, 0LL);
    return v3;
  }
  if ( *((_DWORD *)this + 7710) )
  {
    v16 = CDDisplayRenderTarget::RenderDirtyRegion(this, a2, v7);
    v3 = v16;
    if ( v16 < 0 )
    {
      v31 = 772;
LABEL_54:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v31, 0LL);
      goto LABEL_20;
    }
  }
  if ( v8 || v10 && v7 )
  {
    v16 = CDDisplayRenderTarget::RenderComposeTop(this, a2, v7, v10);
    v3 = v16;
    if ( v16 < 0 )
    {
      v31 = 780;
      goto LABEL_54;
    }
  }
  if ( !CDDisplayRenderTarget::IsPrimaryMonitor((CDDisplayRenderTarget *)((char *)this + 160), v14, v15) )
  {
LABEL_19:
    if ( !CCommonRegistryData::EnableDwmMoveRectHintsOverlay )
    {
      goto LABEL_20;
    }
    v16 = RenderMoveRectHintOverlay(((unsigned __int64)this + 160) & -(__int64)(this != 0LL), a2, (float *)this + 7701);
    v3 = v16;
    if ( v16 >= 0 )
    {
      goto LABEL_20;
    }
    v31 = 800;
    goto LABEL_54;
  }
  v18 = 0;
  v19 = (char *)g_pComposition + 1048;
  if ( g_pComposition != (struct CComposition *)-1048LL && *((_BYTE *)g_pComposition + 1056) )
  {
    v22 = *((_DWORD *)this + 30);
    *(_QWORD *)&v34 = 0LL;
    v23 = 0.0;
    v24 = (float)v22;
    v25 = (float)*((int *)this + 31);
    *((float *)&v34 + 2) = (float)v22;
    v33 = 0LL;
    *((float *)&v34 + 3) = v25;
    FrameRate = CDebugFrameCounter::GetFrameRate((struct CComposition *)((char *)g_pComposition + 1048), v17, a3);
    CPUTimePerFrame = CDebugFrameCounter::GetCPUTimePerFrame((CDebugFrameCounter *)v19);
    v35 = CPUTimePerFrame;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
    {
      McTemplateU0qx_EventWriteTransfer(v28, v27, FrameRate, CPUTimePerFrame);
      CPUTimePerFrame = v35;
    }
    if ( v19 != (char *)-4632LL )
    {
      LODWORD(v32) = CCommonRegistryData::m_fDebugFrameCounterIsVertical != 0;
      v30 = CDisplayDebugFrameCounter::Display(
              (CDisplayDebugFrameCounter *)(v19 + 4632),
              FrameRate,
              CPUTimePerFrame,
              a2,
              (__m128 *)((char *)this + 30580),
              &v34,
              v32,
              &v33);
      v18 = v30;
      v3 = v30;
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x96u, 0LL);
        goto LABEL_34;
      }
      v25 = *((float *)&v34 + 3);
      v24 = *((float *)&v34 + 2);
      v23 = *((float *)&v34 + 1);
      if ( *(float *)&v34 > v33.left )
      {
        LODWORD(v33.left) = v34;
      }
    }
    if ( v23 > v33.top )
    {
      v33.top = v23;
    }
    if ( v33.right > v24 )
    {
      v33.right = v24;
    }
    if ( v33.bottom > v25 )
    {
      v33.bottom = v25;
    }
    if ( IsEmpty(&v33) )
    {
      v33.bottom = 0.0;
      v33.right = 0.0;
      v33.top = 0.0;
      v33.left = 0.0;
    }
    if ( !IsEmpty(&v33) )
    {
      CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, &v33, 1);
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30824, (unsigned int *)&v33, a3);
    }
  }
  v3 = v18;
  if ( v18 >= 0 )
  {
    goto LABEL_19;
  }
LABEL_34:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x31Bu, 0LL);
LABEL_20:
  v20 = CDrawingContext::EndFrame(a2);
  v21 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x327u, 0LL);
  }
  if ( !v3 || (v3 & 0x80000000) == 0 && v21 < 0 )
  {
    return (unsigned int)v21;
  }
  return v3;
}
