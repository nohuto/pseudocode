/*
 * XREFs of ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetBackBuffer@CLegacySwapChain@@UEBAPEAVIDeviceTarget@@XZ
 *     ?GetDeviceTransform@CLegacyRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 *     ?GetTargetSyncLockCount@CTargetStats@@QEBAIXZ
 *     ?HasNewContent@CComposeTop@@QEBA_NXZ
 *     ?IsPrimaryMonitor@CLegacyRenderTarget@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderComposeTop@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderMoveRectHintOverlay@@YAJPEAVIOverlayMonitorTarget@@PEAVCDrawingContext@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?SyncLock@CLegacyRenderTarget@@UEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CDebugFrameCounter::RenderGlobalFrameCounter__lambda_8d63a026ee05ea8998b7edda19b5853b___
 */

__int64 __fastcall CLegacyRenderTarget::Render(CLegacyRenderTarget *this, struct CDrawingContext *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  const struct D2D_RECT_F ***v6; // rbp
  bool v7; // r14
  char v8; // r12
  unsigned int TargetSyncLockCount; // eax
  __int64 (*v10)(void); // rax
  const struct CMILMatrix *DeviceTransform; // rax
  CLegacySwapChain *v12; // rcx
  __int64 v13; // rbx
  __int64 (*v14)(void); // rax
  __int64 *BackBuffer; // rax
  signed __int32 v16; // eax
  __int64 (__fastcall *v17)(CLegacyRenderTarget *__hidden, struct CDrawingContext *, struct CComposeTop *); // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  signed __int32 v21; // eax
  int v22; // edi
  DWORD v24; // r9d
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-28h]

  v2 = *((_QWORD *)this + 23);
  v3 = 0;
  v6 = *(const struct D2D_RECT_F ****)(v2 + 4448);
  v7 = v6 && CComposeTop::HasNewContent(*(CComposeTop **)(v2 + 4448));
  if ( !*((_DWORD *)this + 7708) && !v7 )
  {
    return v3;
  }
  v8 = *((_BYTE *)this + 33088);
  TargetSyncLockCount = CTargetStats::GetTargetSyncLockCount((CLegacyRenderTarget *)((char *)this + 33136));
  if ( TargetSyncLockCount )
  {
    CLegacyRenderTarget::SyncLock((CLegacyRenderTarget *)((char *)this + 160), TargetSyncLockCount);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 128LL))(*((_QWORD *)this + 25) + 24LL);
  }
  v10 = *(__int64 (**)(void))(*((_QWORD *)this + 11) + 64LL);
  if ( (char *)v10 == (char *)CLegacyRenderTarget::GetDeviceTransform )
  {
    DeviceTransform = CLegacyRenderTarget::GetDeviceTransform((CLegacyRenderTarget *)((char *)this + 88));
  }
  else
  {
    DeviceTransform = (const struct CMILMatrix *)v10();
  }
  v12 = (CLegacySwapChain *)(*((_QWORD *)this + 25) + 24LL);
  v13 = (__int64)DeviceTransform;
  v14 = *(__int64 (**)(void))(*(_QWORD *)v12 + 104LL);
  if ( (char *)v14 == (char *)CLegacySwapChain::GetBackBuffer )
  {
    BackBuffer = (__int64 *)CLegacySwapChain::GetBackBuffer(v12);
  }
  else
  {
    BackBuffer = (__int64 *)v14();
  }
  v16 = CDrawingContext::BeginFrame(
          (__int64)a2,
          BackBuffer,
          v13,
          (CLegacyRenderTarget *)((char *)this + 140),
          1,
          (__int64)this + 216);
  v3 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x207u, 0LL);
    return v3;
  }
  if ( *((_DWORD *)this + 7708)
    && ((v17 = *(__int64 (__fastcall **)(CLegacyRenderTarget *__hidden, struct CDrawingContext *, struct CComposeTop *))(*(_QWORD *)this + 240LL),
         v17 != CLegacyRenderTarget::RenderDirtyRegion)
      ? (v18 = v17(this, a2, (struct CComposeTop *)v6))
      : (v18 = CLegacyRenderTarget::RenderDirtyRegion(this, a2, (struct CComposeTop *)v6)),
        v3 = v18,
        v18 < 0) )
  {
    v24 = v18;
    v26 = 533;
  }
  else
  {
    CMergedRectBase<8>::Reset((__int64)this + 30832);
    *((_WORD *)this + 16544) = 0;
    if ( (v7 || v8 && v6)
      && (v25 = CLegacyRenderTarget::RenderComposeTop((__m128i *)this, a2, v6, v8), v3 = v25, v25 < 0) )
    {
      v26 = 543;
    }
    else if ( CLegacyRenderTarget::IsPrimaryMonitor((CLegacyRenderTarget *)((char *)this + 160), v19, v20)
           && (v25 = CDebugFrameCounter::RenderGlobalFrameCounter__lambda_8d63a026ee05ea8998b7edda19b5853b___(
                       a2,
                       (int *)this + 30,
                       (__int64)this + 30488,
                       this),
               v3 = v25,
               v25 < 0) )
    {
      v26 = 558;
    }
    else
    {
      if ( !CCommonRegistryData::EnableDwmMoveRectHintsOverlay )
      {
        goto LABEL_21;
      }
      v25 = RenderMoveRectHintOverlay(
              ((unsigned __int64)this + 160) & -(__int64)(this != 0LL),
              a2,
              (float *)this + 7699);
      v3 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_21;
      }
      v26 = 563;
    }
    v24 = v25;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v24, v26, 0LL);
LABEL_21:
  v21 = CDrawingContext::EndFrame(a2);
  v22 = v21;
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x23Au, 0LL);
  }
  if ( !v3 || (v3 & 0x80000000) == 0 && v22 < 0 )
  {
    return (unsigned int)v22;
  }
  return v3;
}
