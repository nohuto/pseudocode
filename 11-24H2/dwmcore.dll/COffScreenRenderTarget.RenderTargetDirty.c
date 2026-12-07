/*
 * XREFs of ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CIndirectSwapchainRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetResampleMode@CVisual@@QEBA?AW4Enum@CompositionResampleMode@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?SetNeedsFlush@COffScreenRenderTarget@@IEBAXXZ
 *     ?SetResampleMode@CVisual@@QEAAXW4Enum@CompositionResampleMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___::_final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___
 */

__int64 __fastcall COffScreenRenderTarget::RenderTargetDirty(
        COffScreenRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // rax
  __int64 v6; // r12
  char v7; // r15
  int v8; // r14d
  __int64 (__fastcall *v9)(COffScreenRenderTarget *); // rax
  int v10; // r13d
  signed __int32 v11; // eax
  int v12; // ebx
  CComposition **v13; // rsi
  __int64 v14; // r8
  char *v15; // rcx
  int v16; // r10d
  __int64 v17; // r11
  __int64 i; // rdx
  __int64 v19; // rsi
  LARGE_INTEGER v20; // rax
  int v21; // ebx
  __int64 v22; // rax
  signed __int32 v23; // eax
  __int64 v24; // rdx
  struct CColorTransformResource *v25; // r8
  float *v26; // rsi
  float *j; // rax
  CDrawingContext *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // edx
  signed __int32 v33; // eax
  int v34; // eax
  struct CVisualTree *v35; // rdx
  float v36; // xmm0_4
  float v37; // xmm0_4
  signed __int32 v38; // eax
  signed __int32 v39; // eax
  __int64 v40; // rax
  char v41; // [rsp+40h] [rbp-79h]
  CDrawingContext *v42; // [rsp+48h] [rbp-71h] BYREF
  __int64 v43; // [rsp+50h] [rbp-69h]
  int v44; // [rsp+58h] [rbp-61h]
  int ResampleMode; // [rsp+5Ch] [rbp-5Dh]
  float *v46; // [rsp+60h] [rbp-59h]
  float *v47; // [rsp+68h] [rbp-51h]
  COcclusionContext *v48; // [rsp+70h] [rbp-49h]
  __int64 v49; // [rsp+78h] [rbp-41h]
  bool *v50; // [rsp+80h] [rbp-39h]
  CDrawingContext **v51; // [rsp+88h] [rbp-31h] BYREF
  char v52; // [rsp+90h] [rbp-29h]
  __int64 v53; // [rsp+98h] [rbp-21h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-19h]
  __int128 v55; // [rsp+A8h] [rbp-11h] BYREF
  float v56[6]; // [rsp+B8h] [rbp-1h] BYREF

  v3 = *(_OWORD *)((char *)this + 140);
  v50 = a3;
  *a3 = 0;
  v5 = *(_QWORD *)this;
  v6 = 0LL;
  v42 = a2;
  v7 = 0;
  v55 = v3;
  v41 = 0;
  v8 = 0;
  v9 = *(__int64 (__fastcall **)(COffScreenRenderTarget *))(v5 + 272);
  v10 = 0;
  ResampleMode = 0;
  v11 = v9(this);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x157u, 0LL);
    v15 = (char *)this + 336;
    v13 = (CComposition **)((char *)this + 24);
  }
  else
  {
    if ( !*((_DWORD *)this + 656) )
    {
      return (unsigned int)v12;
    }
    QueryPerformanceCounter((LARGE_INTEGER *)this + 38);
    v13 = (CComposition **)((char *)this + 24);
    v7 = 1;
    *(_BYTE *)(*((_QWORD *)this + 3) + 6506LL) = 1;
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 304LL))(this);
    LOBYTE(v14) = 1;
    (*(void (__fastcall **)(COffScreenRenderTarget *, __int64, __int64))(*(_QWORD *)this + 280LL))(
      this,
      *((_QWORD *)this + 14) + 112LL,
      v14);
    v15 = (char *)this + 336;
    if ( *((_DWORD *)this + 84) )
    {
      v48 = (COcclusionContext *)(**((__int64 (__fastcall ***)(char *))this + 40))((char *)this + 320);
      v43 = *(_QWORD *)(*((_QWORD *)this + 14) + 72LL);
      v8 = HIBYTE(*(_DWORD *)(v43 + 96)) & 0x7F;
      v10 = (int)(*(_DWORD *)(v43 + 96) << 8) >> 28;
      ResampleMode = CVisual::GetResampleMode(v43);
      *(_DWORD *)(v17 + 96) = v16 & 0xFD0FFFFF | 0x2100000;
      CVisual::SetResampleMode(v17, *((_DWORD *)this + 48));
      CMergedRectBase<8>::GetRects((unsigned int *)this + 84, &v53);
      for ( i = 0LL; ; i = (unsigned int)(v44 + 1) )
      {
        v13 = (CComposition **)((char *)this + 24);
        v44 = i;
        v15 = (char *)this + 336;
        if ( (unsigned int)i >= *((_DWORD *)this + 656) )
        {
          break;
        }
        v20 = *(LARGE_INTEGER *)this;
        v49 = *(_QWORD *)(*((_QWORD *)this + 325) + 8 * i);
        v19 = v49;
        (*(void (__fastcall **)(COffScreenRenderTarget *))(v20.QuadPart + 296))(this);
        v21 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 320LL))(this);
        v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 144LL))(v19);
        v23 = CDrawingContext::BeginFrame(
                (__int64)v42,
                (__int64 *)((v22 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v22 >> 64)),
                (__int64)this + 216,
                &v55,
                v21,
                0LL);
        v12 = v23;
        if ( v23 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x18Au, 0LL);
LABEL_15:
          v15 = (char *)this + 336;
          v13 = (CComposition **)((char *)this + 24);
          break;
        }
        v25 = (struct CColorTransformResource *)*((_QWORD *)this + 23);
        v51 = &v42;
        v52 = 1;
        if ( v25 )
        {
          v33 = CDrawingContext::PushColorTransformLayer((struct IDeviceTarget **)v42, v24, v25);
          v12 = v33;
          if ( v33 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x195u, 0LL);
            CDrawingContext::EndFrame(v42);
            goto LABEL_15;
          }
          v41 = 1;
        }
        ++dword_18044DC38;
        v26 = (float *)(v54 + 16 * v53);
        for ( j = (float *)(v54 + 8); ; j = v46 + 4 )
        {
          v46 = j;
          v47 = j - 2;
          if ( j - 2 == v26 )
          {
            break;
          }
          v34 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 208LL))(this);
          v35 = (struct CVisualTree *)*((_QWORD *)this + 14);
          v36 = *v47;
          v56[4] = 0.0;
          v56[5] = 0.0;
          v56[0] = v36;
          v37 = *v46;
          v56[1] = *(v46 - 1);
          v56[3] = v46[1];
          v56[2] = v37;
          v38 = CDrawingContext::DrawVisualTree(v42, v35, v56, v48, v34, 0, 0LL);
          v12 = v38;
          if ( v38 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x1A2u, 0LL);
LABEL_38:
            gsl::final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___::_final_action__lambda_ba5ae30a73ee47c0ba16de7014a41d5d___((__int64)&v51);
            goto LABEL_15;
          }
        }
        v28 = v42;
        *((_BYTE *)this + 2688) = *((_BYTE *)v42 + 7982);
        if ( v41 )
        {
          v41 = 0;
          v39 = CDrawingContext::PopLayerInternal((__int64)v28, v24, (__int64)v25);
          v12 = v39;
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x1AEu, 0LL);
            goto LABEL_38;
          }
          v28 = v42;
        }
        if ( g_LockAndReadOffscreenTarget )
        {
          v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v49 + 144LL))(v49);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 112LL))(v40);
          v28 = v42;
        }
        *v50 = 1;
        CDrawingContext::EndFrame(v28);
      }
      v6 = v43;
    }
    else
    {
      v6 = 0LL;
    }
  }
  CMergedRectBase<8>::Reset((__int64)v15);
  *((_WORD *)this + 1296) = 0;
  if ( v41 )
  {
    CDrawingContext::PopLayerInternal((__int64)v42, v29, v30);
  }
  if ( v6 )
  {
    v31 = ResampleMode;
    *(_DWORD *)(v6 + 96) = (v10 << 20) & 0xF00000 ^ (*(_DWORD *)(v6 + 96) & 0x800FFFFF | (v8 << 24));
    CVisual::SetResampleMode(v6, v31);
  }
  if ( v7 )
  {
    *((_BYTE *)*v13 + 6506) = 0;
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 312LL))(this);
  }
  if ( v12 >= 0 )
  {
    COffScreenRenderTarget::SetNeedsFlush(this);
  }
  CComposition::RestoreCursors(*v13);
  return (unsigned int)v12;
}
