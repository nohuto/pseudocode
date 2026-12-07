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
 *     ?GetDeviceTransform@CDDisplayRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?GetFrameRate@CDebugFrameCounter@@QEAAIXZ
 *     ?GetTargetSyncLockCount@CTargetStats@@QEBAIXZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsPrimaryMonitor@CDDisplayRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CDDisplayRenderTarget@@IEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?SyncLock@CDDisplayRenderTarget@@UEAAXI@Z
 *     McTemplateU0qx_EventWriteTransfer
 */

__int64 __fastcall CDDisplayRenderTarget::Render(CDDisplayRenderTarget *this, struct CDrawingContext *a2, double a3)
{
  DWORD v3; // ebx
  __int64 v6; // rax
  struct CComposeTop *v7; // r14
  bool v8; // r15
  _DWORD *v9; // r12
  char v11; // r13
  unsigned int TargetSyncLockCount; // eax
  const struct CMILMatrix *DeviceTransform; // rax
  __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int64 v17; // rdx
  char *v18; // r14
  signed __int32 v19; // eax
  int v20; // edi
  int v21; // eax
  float left; // xmm6_4
  float top; // xmm7_4
  float right; // xmm8_4
  float bottom; // xmm9_4
  unsigned int FrameRate; // r15d
  unsigned int CPUTimePerFrame; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // r13d
  signed __int32 v31; // eax
  unsigned int v32; // [rsp+28h] [rbp-49h]
  struct D2D_RECT_F v33; // [rsp+48h] [rbp-29h] BYREF
  struct D2D_RECT_F v34; // [rsp+58h] [rbp-19h] BYREF

  v3 = 0;
  v6 = *((_QWORD *)this + 25);
  v7 = *(struct CComposeTop **)(v6 + 4032);
  v8 = v7 && CComposeTop::HasNewContent(*(CComposeTop **)(v6 + 4032));
  v9 = (_DWORD *)((char *)this + 30472);
  if ( !*((_DWORD *)this + 7618) )
  {
    if ( !v8 )
    {
      return v3;
    }
    v9 = (_DWORD *)((char *)this + 30472);
  }
  v11 = *((_BYTE *)this + 32312);
  TargetSyncLockCount = CTargetStats::GetTargetSyncLockCount((CDDisplayRenderTarget *)((char *)this + 32368));
  if ( TargetSyncLockCount )
  {
    CDDisplayRenderTarget::SyncLock((CDDisplayRenderTarget *)((char *)this + 160), TargetSyncLockCount);
  }
  if ( v8 )
  {
    COverlaySwapChain::CopyFrontToBackBuffer((COverlaySwapChain *)(*((_QWORD *)this + 27) + 24LL));
  }
  DeviceTransform = CDDisplayRenderTarget::GetDeviceTransform((CDDisplayRenderTarget *)((char *)this + 88));
  v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 27) + 464LL)
                              + 8LL * *(unsigned int *)(*((_QWORD *)this + 27) + 524LL))
                  + 216LL);
  v15 = CDrawingContext::BeginFrame(
          (__int64)a2,
          (__int64 *)((v14 + 16) & -(__int64)(v14 != 0)),
          (__int64)DeviceTransform,
          (CDDisplayRenderTarget *)((char *)this + 140),
          1,
          (__int64)this + 232);
  v3 = v15;
  if ( v15 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x313u, 0LL);
    return v3;
  }
  if ( *v9 )
  {
    v16 = CDDisplayRenderTarget::RenderDirtyRegion(this, a2, v7);
    v3 = v16;
    if ( v16 < 0 )
    {
      v32 = 801;
LABEL_52:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v32, 0LL);
      goto LABEL_18;
    }
  }
  if ( v8 || v11 && v7 )
  {
    v16 = CDDisplayRenderTarget::RenderComposeTop(this, a2, v7, v11);
    v3 = v16;
    if ( v16 < 0 )
    {
      v32 = 809;
      goto LABEL_52;
    }
  }
  if ( !CDDisplayRenderTarget::IsPrimaryMonitor((CDDisplayRenderTarget *)((char *)this + 160)) )
  {
    goto LABEL_18;
  }
  v3 = 0;
  v18 = (char *)g_pComposition + 1040;
  if ( g_pComposition == (CComposition *)-1040LL || !*((_BYTE *)g_pComposition + 1048) )
  {
    goto LABEL_18;
  }
  v21 = *((_DWORD *)this + 30);
  left = 0.0;
  top = 0.0;
  v34.left = 0.0;
  right = (float)v21;
  bottom = (float)*((int *)this + 31);
  v34.top = 0.0;
  v34.right = (float)v21;
  v34.bottom = bottom;
  v33 = 0LL;
  FrameRate = CDebugFrameCounter::GetFrameRate((CComposition *)((char *)g_pComposition + 1040), v17, a3);
  CPUTimePerFrame = CDebugFrameCounter::GetCPUTimePerFrame((CDebugFrameCounter *)v18);
  v30 = CPUTimePerFrame;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McTemplateU0qx_EventWriteTransfer(v29, v28, FrameRate, CPUTimePerFrame);
  }
  if ( v18 == (char *)-4632LL )
  {
LABEL_40:
    if ( left > v33.left )
    {
      v33.left = left;
    }
    if ( top > v33.top )
    {
      v33.top = top;
    }
    if ( v33.right > right )
    {
      v33.right = right;
    }
    if ( v33.bottom > bottom )
    {
      v33.bottom = bottom;
    }
    if ( IsEmpty(&v33) )
    {
      *(_QWORD *)&v33.right = 0LL;
      *(_QWORD *)&v33.left = 0LL;
    }
    if ( !IsEmpty(&v33) )
    {
      CDDisplayRenderTarget::NotifyRenderedRect((__int64)this, &v33, 1);
      CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30456, (unsigned int *)&v33, a3);
    }
    goto LABEL_18;
  }
  v31 = CDisplayDebugFrameCounter::Display(
          (CDisplayDebugFrameCounter *)(v18 + 4632),
          FrameRate,
          v30,
          a2,
          (__int64)this + 30156,
          &v34,
          CCommonRegistryData::m_fDebugFrameCounterIsVertical != 0,
          &v33);
  v3 = v31;
  if ( v31 >= 0 )
  {
    bottom = v34.bottom;
    right = v34.right;
    top = v34.top;
    left = v34.left;
    goto LABEL_40;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x96u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x338u, 0LL);
LABEL_18:
  v19 = CDrawingContext::EndFrame(a2);
  v20 = v19;
  if ( v19 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x33Fu, 0LL);
  }
  if ( !v3 || (v3 & 0x80000000) == 0 && v20 < 0 )
  {
    return (DWORD)v20;
  }
  return v3;
}
