/*
 * XREFs of ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?RenderTargetDirty@CCaptureRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CIndirectSwapchainRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CMagnifierRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?GetRects@?$CMergedRectBase@$07@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?GetResampleMode@CVisual@@QEBA?AW4Enum@CompositionResampleMode@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 *     ?Reset@?$CMergedRectBase@$07@@QEAAXXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?SetResampleMode@CVisual@@QEAAXW4Enum@CompositionResampleMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___
 */

__int64 __fastcall COffScreenRenderTarget::RenderTargetDirty(
        COffScreenRenderTarget *this,
        struct CDrawingContext *a2,
        bool *a3)
{
  __int128 v3; // xmm0
  int v4; // esi
  __int64 v5; // r12
  __int64 v6; // rax
  char v8; // r13
  int v9; // r15d
  int v10; // r14d
  signed __int32 v11; // eax
  int v12; // ebx
  __int64 v13; // r8
  int v14; // r11d
  __int64 v15; // r13
  __int64 v16; // r14
  LARGE_INTEGER v17; // rax
  int v18; // ebx
  __int64 v19; // rax
  signed __int32 v20; // eax
  __int64 v21; // rdx
  bool v22; // zf
  signed __int32 v23; // eax
  __int64 v24; // r14
  __int64 v25; // r13
  int v26; // eax
  struct CVisualTree *v27; // rdx
  signed __int32 v28; // eax
  CDrawingContext *v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rax
  unsigned int i; // esi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  char v37; // [rsp+49h] [rbp-68h]
  int ResampleMode; // [rsp+4Ch] [rbp-65h]
  CDrawingContext *v39; // [rsp+50h] [rbp-61h] BYREF
  int v40; // [rsp+58h] [rbp-59h]
  CDrawingContext **v41; // [rsp+60h] [rbp-51h] BYREF
  char v42; // [rsp+68h] [rbp-49h]
  COcclusionContext *v43; // [rsp+70h] [rbp-41h]
  __int64 v44; // [rsp+78h] [rbp-39h]
  bool *v45; // [rsp+80h] [rbp-31h]
  __int64 v46; // [rsp+88h] [rbp-29h] BYREF
  __int64 v47; // [rsp+90h] [rbp-21h]
  __int128 v48; // [rsp+98h] [rbp-19h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v50; // [rsp+B8h] [rbp+7h]

  v3 = *(_OWORD *)((char *)this + 140);
  v4 = 0;
  v45 = a3;
  *a3 = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)this;
  v39 = a2;
  v8 = 0;
  v48 = v3;
  v37 = 0;
  v9 = 0;
  v10 = 0;
  v11 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(v6 + 280))(this);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x155u, 0LL);
  }
  else
  {
    if ( !*((_DWORD *)this + 574) )
    {
      return (unsigned int)v12;
    }
    QueryPerformanceCounter((LARGE_INTEGER *)this + 49);
    *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL) = 1;
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 312LL))(this);
    v8 = 1;
    LOBYTE(v13) = 1;
    (*(void (__fastcall **)(COffScreenRenderTarget *, __int64, __int64))(*(_QWORD *)this + 288LL))(
      this,
      *((_QWORD *)this + 14) + 112LL,
      v13);
    if ( *((_DWORD *)this + 106) )
    {
      v43 = (COcclusionContext *)(**((__int64 (__fastcall ***)(char *))this + 51))((char *)this + 408);
      v5 = *(_QWORD *)(*((_QWORD *)this + 14) + 72LL);
      v4 = (*(_DWORD *)(v5 + 96) >> 23) & 0x7F;
      v9 = (int)(*(_DWORD *)(v5 + 96) << 9) >> 28;
      ResampleMode = CVisual::GetResampleMode(v5);
      *(_DWORD *)(v5 + 96) = v14 & 0xFE87FFFF | 0x1080000;
      CVisual::SetResampleMode(v5, *((_DWORD *)this + 45));
      CMergedRectBase<8>::GetRects((unsigned int *)this + 106, &v46);
      v15 = 0LL;
      v40 = 0;
      if ( *((_DWORD *)this + 574) )
      {
        while ( 1 )
        {
          v17 = *(LARGE_INTEGER *)this;
          v44 = *(_QWORD *)(*((_QWORD *)this + 284) + 8 * v15);
          v16 = v44;
          (*(void (__fastcall **)(COffScreenRenderTarget *, _QWORD))(v17.QuadPart + 304))(this, (unsigned int)v15);
          v18 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 328LL))(this);
          v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 144LL))(v16);
          v20 = CDrawingContext::BeginFrame(
                  (__int64)v39,
                  (__int64 *)((v19 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v19 >> 64)),
                  (__int64)this + 308,
                  &v48,
                  v18,
                  0LL);
          v12 = v20;
          if ( v20 < 0 )
          {
            break;
          }
          v22 = *((_BYTE *)this + 2362) == 0;
          v41 = &v39;
          v42 = 1;
          if ( !v22 )
          {
            v23 = CDrawingContext::PushColorTransformLayer(
                    (struct IDeviceTarget **)v39,
                    v21,
                    (COffScreenRenderTarget *)((char *)this + 208));
            v12 = v23;
            if ( v23 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x193u, 0LL);
LABEL_21:
              gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___((__int64)&v41);
              goto LABEL_25;
            }
            v37 = 1;
          }
          ++dword_1803F9668;
          v24 = v47 + 16 * v46;
          if ( v47 != v24 )
          {
            v25 = v47 + 8;
            while ( 1 )
            {
              v26 = (*(__int64 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 216LL))(this);
              v27 = (struct CVisualTree *)*((_QWORD *)this + 14);
              v49 = *(_OWORD *)(v25 - 8);
              v50 = 0LL;
              v28 = CDrawingContext::DrawVisualTree(v39, v27, (__int64)&v49, v43, v26, 0, 0LL);
              v12 = v28;
              if ( v28 < 0 )
              {
                break;
              }
              v25 += 16LL;
              if ( v25 - 8 == v24 )
              {
                LODWORD(v15) = v40;
                goto LABEL_14;
              }
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x1A0u, 0LL);
            goto LABEL_21;
          }
LABEL_14:
          v29 = v39;
          *((_BYTE *)this + 2360) = *((_BYTE *)v39 + 7982);
          if ( v37 )
          {
            v37 = 0;
            v30 = CDrawingContext::PopLayerInternal((__int64)v29);
            v12 = v30;
            if ( v30 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x1ACu, 0LL);
              goto LABEL_21;
            }
          }
          if ( g_LockAndReadOffscreenTarget )
          {
            v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 144LL))(v44);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 112LL))(v31);
          }
          *v45 = 1;
          gsl::final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___::_final_action__COffScreenRenderTarget::RenderTargetDirty_::_17_::_lambda_1___((__int64)&v41);
          v15 = (unsigned int)(v15 + 1);
          v40 = v15;
          if ( (unsigned int)v15 >= *((_DWORD *)this + 574) )
          {
            goto LABEL_25;
          }
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x188u, 0LL);
      }
LABEL_25:
      v8 = 1;
      v10 = ResampleMode;
    }
    else
    {
      v10 = 0;
    }
  }
  CMergedRectBase<8>::Reset((__int64)this + 424);
  *((_WORD *)this + 1132) = 0;
  if ( v37 )
  {
    CDrawingContext::PopLayerInternal((__int64)v39);
  }
  if ( v5 )
  {
    *(_DWORD *)(v5 + 96) = (v9 << 19) & 0x780000 ^ (*(_DWORD *)(v5 + 96) & 0xC007FFFF | (v4 << 23));
    CVisual::SetResampleMode(v5, v10);
  }
  if ( v8 )
  {
    *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL) = 0;
    (*(void (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 320LL))(this);
  }
  if ( v12 >= 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 574); ++i )
    {
      v33 = *(_QWORD *)(*((_QWORD *)this + 284) + 8LL * i);
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33) >= 0 )
      {
        v34 = *(_QWORD *)(*((_QWORD *)this + 284) + 8LL * i);
        v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 40LL))(v34);
        if ( !*(_DWORD *)(v35 + 1124) )
        {
          *(_BYTE *)(v35 + 1772) = 1;
        }
      }
    }
  }
  CComposition::RestoreCursors(*((CComposition **)this + 3));
  return (unsigned int)v12;
}
