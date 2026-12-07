/*
 * XREFs of ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?PushD2DLayer@CDrawingContext@@QEAAJPEBVCVisual@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUID2D1Geometry@@PEBUD2D_MATRIX_3X2_F@@M_NI@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?ApplyRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Grow@?$CWatermarkStack@M$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopAlpha@CDrawingContext@@AEAAX_N@Z
 *     ?RenderPerf_ApplyLayer@CLayer@@QEBAXXZ
 *     ?RestoreRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall COffScreenRenderingLayer::ApplyState(
        COffScreenRenderingLayer *this,
        const void **a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char v5; // r14
  unsigned int v8; // eax
  DWORD v9; // esi
  DWORD v10; // r15d
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  const void *v14; // rax
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (char *)(a2 + 395);
  v5 = 0;
  if ( *((_DWORD *)a2 + 792) == *((_DWORD *)a2 + 793) )
  {
    v16 = CWatermarkStack<float,64,2,10>::Grow((__int64)(a2 + 395), (__int64)a2, a3, a4, a2 + 395);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)(unsigned int)v16);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x127Cu, 0LL);
      v17 = 61;
      v10 = v9;
      goto LABEL_12;
    }
  }
  v5 = 1;
  *(_DWORD *)(*(_QWORD *)v4 + 4LL * *((unsigned int *)v4 + 2)) = 1065353216;
  v8 = *((_DWORD *)v4 + 5);
  if ( v8 <= ++*((_DWORD *)v4 + 2) )
  {
    v8 = *((_DWORD *)v4 + 2);
  }
  *((_DWORD *)v4 + 5) = v8;
  v9 = CExternalLayer::ApplyRenderTarget(this, (struct CDrawingContext *)a2);
  v10 = v9;
  if ( (v9 & 0x80000000) != 0 )
  {
    v17 = 68;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v17, 0LL);
    CExternalLayer::RestoreRenderTarget(this, (struct CDrawingContext *)a2, v18);
    if ( v5 )
    {
      CDrawingContext::PopAlpha((CDrawingContext *)a2, 0);
    }
    return v9;
  }
  v11 = a2[5];
  v12 = 0LL;
  v13 = v11[92];
  if ( v13 )
  {
    v12 = *(_QWORD *)(*((_QWORD *)v11 + 43) + 8LL * (unsigned int)(v13 - 1));
  }
  *(_BYTE *)(v12 + 79) = 1;
  v14 = a2[995];
  a2[995] = 0LL;
  *((_QWORD *)this + 5) = v14;
  CLayer::RenderPerf_ApplyLayer(this);
  return v9;
}
