/*
 * XREFs of ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?AddTightDeviceDirtyRect@?$CTargetDirtyBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetCPUTimePerFrame@CDebugFrameCounter@@QEAAIXZ
 *     ?GetFrameRate@CDebugFrameCounter@@QEAAIXZ
 *     ?GetTargetSyncLockCount@CTargetStats@@QEBAIXZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyRenderedRect@CLegacyRenderTarget@@AEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?SyncLock@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@II_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qx_EventWriteTransfer
 */

__int64 __fastcall CLegacyRenderTarget::Render(CLegacyRenderTarget *this, struct CDrawingContext *a2, double a3)
{
  __int64 v3; // rax
  const struct CShape **v6; // rsi
  bool v7; // r14
  char v9; // r12
  unsigned int TargetSyncLockCount; // ebx
  char v11; // al
  __int64 v12; // rcx
  struct IOverlaySwapChain *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 *v16; // rax
  signed __int32 v17; // eax
  DWORD v18; // ebx
  signed __int32 v19; // eax
  bool v20; // zf
  __int64 v21; // rdx
  char *v22; // rsi
  signed __int32 v23; // eax
  int v24; // edi
  int v25; // eax
  float left; // xmm6_4
  float top; // xmm7_4
  float right; // xmm9_4
  float bottom; // xmm8_4
  unsigned int FrameRate; // r14d
  unsigned int CPUTimePerFrame; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // r12d
  signed __int32 v35; // eax
  unsigned int v36; // [rsp+20h] [rbp-49h]
  struct D2D_RECT_F v37; // [rsp+40h] [rbp-29h] BYREF
  struct D2D_RECT_F v38; // [rsp+50h] [rbp-19h] BYREF

  v3 = *((_QWORD *)this + 23);
  v6 = *(const struct CShape ***)(v3 + 4032);
  v7 = v6 && CComposeTop::HasNewContent(*(CComposeTop **)(v3 + 4032));
  if ( !*((_DWORD *)this + 7614) && !v7 )
  {
    return 0LL;
  }
  v9 = *((_BYTE *)this + 32296);
  TargetSyncLockCount = CTargetStats::GetTargetSyncLockCount((CLegacyRenderTarget *)((char *)this + 32344));
  if ( TargetSyncLockCount && *((_DWORD *)this + 8148) )
  {
    v11 = (*(__int64 (__fastcall **)(CLegacyRenderTarget *))(*(_QWORD *)this + 224LL))(this);
    v12 = *((_QWORD *)this + 25);
    v13 = (struct IOverlaySwapChain *)(v12 + 24);
    if ( !v12 )
    {
      v13 = 0LL;
    }
    if ( (int)COverlayContext::SyncLock(
                (CLegacyRenderTarget *)((char *)this + 216),
                v13,
                TargetSyncLockCount,
                *((_DWORD *)this + 8138),
                v11) >= 0 )
    {
      *((_DWORD *)this + 8148) += TargetSyncLockCount;
      ++*((_DWORD *)this + 8149);
      v14 = *((_QWORD *)this + 4067);
      if ( v14 )
      {
        *((_QWORD *)this + 4067) = v14 + *((_QWORD *)this + 4068) * TargetSyncLockCount;
        *((_DWORD *)this + 8138) += TargetSyncLockCount;
      }
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 136LL))(*((_QWORD *)this + 25) + 24LL);
  }
  v15 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 56LL))((char *)this + 88);
  v16 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 112LL))(*((_QWORD *)this + 25) + 24LL);
  v17 = CDrawingContext::BeginFrame(
          (__int64)a2,
          v16,
          v15,
          (CLegacyRenderTarget *)((char *)this + 140),
          1,
          (__int64)this + 216);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( *((_DWORD *)this + 7614)
      && (v19 = (*(__int64 (__fastcall **)(CLegacyRenderTarget *, struct CDrawingContext *, const struct CShape **))(*(_QWORD *)this + 248LL))(
                  this,
                  a2,
                  v6),
          v18 = v19,
          v19 < 0) )
    {
      v36 = 527;
    }
    else
    {
      v20 = *((_BYTE *)this + 30896) == 0xFF;
      *((_DWORD *)this + 7614) = 0;
      *((_BYTE *)this + 30892) = 0;
      if ( !v20 )
      {
        *((_BYTE *)this + 30896) = 0;
      }
      *((_WORD *)this + 16148) = 0;
      if ( !v7 && (!v9 || !v6) || (v19 = CLegacyRenderTarget::RenderComposeTop(this, a2, v6, v9), v18 = v19, v19 >= 0) )
      {
        if ( !CLegacyRenderTarget::IsPrimaryMonitor((CLegacyRenderTarget *)((char *)this + 160)) )
        {
          goto LABEL_24;
        }
        v18 = 0;
        v22 = (char *)g_pComposition + 1040;
        if ( g_pComposition == (CComposition *)-1040LL || !*((_BYTE *)g_pComposition + 1048) )
        {
          goto LABEL_24;
        }
        v25 = *((_DWORD *)this + 30);
        left = 0.0;
        top = 0.0;
        v38.left = 0.0;
        right = (float)v25;
        bottom = (float)*((int *)this + 31);
        v38.top = 0.0;
        v38.right = (float)v25;
        v38.bottom = bottom;
        v37 = 0LL;
        FrameRate = CDebugFrameCounter::GetFrameRate((CComposition *)((char *)g_pComposition + 1040), v21, a3);
        CPUTimePerFrame = CDebugFrameCounter::GetCPUTimePerFrame((CDebugFrameCounter *)v22);
        v34 = CPUTimePerFrame;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          McTemplateU0qx_EventWriteTransfer(v33, v32, FrameRate, CPUTimePerFrame);
        }
        if ( v22 != (char *)-4632LL )
        {
          v35 = CDisplayDebugFrameCounter::Display(
                  (CDisplayDebugFrameCounter *)(v22 + 4632),
                  FrameRate,
                  v34,
                  a2,
                  (__int64)this + 30140,
                  &v38,
                  CCommonRegistryData::m_fDebugFrameCounterIsVertical != 0,
                  &v37);
          v18 = v35;
          if ( v35 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x96u, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x228u, 0LL);
            goto LABEL_24;
          }
          bottom = v38.bottom;
          right = v38.right;
          top = v38.top;
          left = v38.left;
        }
        if ( left > v37.left )
        {
          v37.left = left;
        }
        if ( top > v37.top )
        {
          v37.top = top;
        }
        if ( v37.right > right )
        {
          v37.right = right;
        }
        if ( v37.bottom > bottom )
        {
          v37.bottom = bottom;
        }
        if ( IsEmpty(&v37) )
        {
          *(_QWORD *)&v37.right = 0LL;
          *(_QWORD *)&v37.left = 0LL;
        }
        if ( !IsEmpty(&v37) )
        {
          CLegacyRenderTarget::NotifyRenderedRect((__int64)this, &v37, 1);
          CTargetDirtyBase<8>::AddTightDeviceDirtyRect((__int64)this + 30440, (unsigned int *)&v37, a3);
        }
        goto LABEL_24;
      }
      v36 = 537;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v36, 0LL);
LABEL_24:
    v23 = CDrawingContext::EndFrame(a2);
    v24 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x22Fu, 0LL);
    }
    if ( !v18 || (v18 & 0x80000000) == 0 && v24 < 0 )
    {
      return (DWORD)v24;
    }
    return v18;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x201u, 0LL);
  return v18;
}
