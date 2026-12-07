/*
 * XREFs of ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 * Callers:
 *     ?ApplyState@CLinearInterpolationLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayer@CValueColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     _lambda_9b54b8da5b6161260040d9a1d48b9ff5_::operator()
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushRenderOptionsInternal(
        CDrawingContext *this,
        const struct CVisual *a2,
        const struct MilRenderOptions *a3,
        char a4)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  DWORD v12; // esi
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 result; // rax
  int v17; // ecx
  unsigned int v18; // esi
  __int64 v19; // rdx
  unsigned int v20; // r14d
  HANDLE ProcessHeap; // rax
  void *v22; // rax
  void *v23; // r15
  __int64 v24; // rsi
  __int64 v25; // rdx
  int v26; // ecx
  unsigned int v27; // r15d
  void *v28; // rax
  void *v29; // r12
  void *v30; // r14
  HANDLE v31; // rax
  __int128 v32; // [rsp+30h] [rbp-48h]
  __int128 v33; // [rsp+30h] [rbp-48h]
  __int64 v34; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a4 )
  {
    goto LABEL_6;
  }
  v7 = *((unsigned int *)this + 68);
  v8 = *((unsigned int *)this + 69);
  *(_QWORD *)&v32 = 9LL;
  *((_QWORD *)&v32 + 1) = a2;
  if ( (_DWORD)v7 == (_DWORD)v8 )
  {
    v18 = 2 * v8;
    if ( (unsigned __int64)(2 * v8) <= 0xFFFFFFFF )
    {
      if ( v18 <= 0x40 )
      {
        v18 = 64;
      }
      v20 = 16 * v7;
      if ( (unsigned __int64)(16 * v7) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v18 <= 0x10 )
        {
          v12 = -2147024809;
        }
        else
        {
          ProcessHeap = GetProcessHeap();
          v22 = HeapAlloc(ProcessHeap, 0, 16LL * v18);
          v23 = v22;
          if ( v22 )
          {
            memcpy_0(v22, *((const void **)this + 33), v20);
            v30 = (void *)*((_QWORD *)this + 33);
            if ( v30 )
            {
              v31 = GetProcessHeap();
              HeapFree(v31, 0, v30);
            }
            *((_QWORD *)this + 33) = v23;
            *((_DWORD *)this + 69) = v18;
            goto LABEL_3;
          }
          v12 = -2147024882;
        }
        v19 = 104LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v12);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v12);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x129Du, 0LL);
        return v12;
      }
      v19 = 101LL;
    }
    else
    {
      v19 = 98LL;
    }
    v12 = -2147024362;
    goto LABEL_27;
  }
LABEL_3:
  *(_OWORD *)(*((_QWORD *)this + 33) + 16LL * *((unsigned int *)this + 68)) = v32;
  v9 = *((_DWORD *)this + 71);
  if ( v9 <= ++*((_DWORD *)this + 68) )
  {
    v9 = *((_DWORD *)this + 68);
  }
  *((_DWORD *)this + 71) = v9;
LABEL_6:
  v10 = *((unsigned int *)this + 182);
  *(_QWORD *)&v33 = *((_QWORD *)this + 30);
  HIDWORD(v33) = *((_DWORD *)this + 62);
  v34 = *(_QWORD *)((char *)this + 252);
  v11 = *((unsigned int *)this + 183);
  DWORD2(v33) = 0;
  if ( (_DWORD)v10 != (_DWORD)v11 )
  {
LABEL_7:
    v12 = 0;
    v13 = 3LL * *((unsigned int *)this + 182);
    v14 = *((_QWORD *)this + 90);
    *(_OWORD *)(v14 + 8 * v13) = v33;
    *(_QWORD *)(v14 + 8 * v13 + 16) = v34;
    v15 = *((_DWORD *)this + 185);
    if ( v15 <= ++*((_DWORD *)this + 182) )
    {
      v15 = *((_DWORD *)this + 182);
    }
    *((_DWORD *)this + 185) = v15;
    goto LABEL_10;
  }
  v24 = 2 * v11;
  if ( (unsigned __int64)(2 * v11) > 0xFFFFFFFF )
  {
    v25 = 98LL;
LABEL_38:
    v12 = -2147024362;
    goto LABEL_39;
  }
  if ( (unsigned int)v24 <= 0x40 )
  {
    v24 = 64LL;
  }
  v27 = 24 * v10;
  if ( (unsigned __int64)(24 * v10) > 0xFFFFFFFF )
  {
    v25 = 101LL;
    goto LABEL_38;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v24 <= 0x18 )
  {
    v12 = -2147024809;
  }
  else
  {
    v28 = MIDL_user_allocate(24 * v24);
    v29 = v28;
    if ( v28 )
    {
      memcpy_0(v28, *((const void **)this + 90), v27);
      operator delete(*((void **)this + 90));
      *((_QWORD *)this + 90) = v29;
      *((_DWORD *)this + 183) = v24;
      goto LABEL_7;
    }
    v12 = -2147024882;
  }
  v25 = 104LL;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v12);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v12);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x12ABu, 0LL);
  if ( !a4 )
  {
LABEL_10:
    if ( (*(_BYTE *)a3 & 2) != 0 )
    {
      v17 = *((_DWORD *)a3 + 1);
      if ( (v17 & 0xFF000000) == 0xFF000000 )
      {
        *((_DWORD *)this + 60) = v17 & 0xFFFFFF;
      }
      else if ( !*((_BYTE *)this + 7938) )
      {
        *((_DWORD *)this + 60) = v17;
      }
    }
    if ( (*(_BYTE *)a3 & 4) != 0 )
    {
      *((_DWORD *)this + 61) = *((_DWORD *)a3 + 2);
    }
    if ( (*(_BYTE *)a3 & 8) != 0 )
    {
      *((_DWORD *)this + 62) = *((_DWORD *)a3 + 5);
    }
    if ( (*(_BYTE *)a3 & 0x10) != 0 )
    {
      *((_DWORD *)this + 63) = *((_DWORD *)a3 + 6);
    }
    if ( (*(_BYTE *)a3 & 0x20) != 0 )
    {
      *((_DWORD *)this + 64) = *((_DWORD *)a3 + 7);
    }
    return v12;
  }
  v26 = *((_DWORD *)this + 68);
  result = v12;
  if ( v26 )
  {
    *((_DWORD *)this + 68) = v26 - 1;
  }
  return result;
}
