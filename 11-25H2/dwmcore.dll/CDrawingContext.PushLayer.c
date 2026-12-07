/*
 * XREFs of ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 * Callers:
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?PushColorSpaceLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 *     ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@@Z
 *     ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 *     ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PushLayer(
        CDrawingContext *this,
        const struct CVisual *a2,
        struct CLayer *a3,
        __int64 a4,
        bool a5)
{
  char v5; // r15
  char v6; // r14
  const void **v9; // rbx
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // edx
  DWORD v14; // ebp
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 (__fastcall *v17)(CD2DLayer *, struct CDrawingContext *, __int64); // rax
  signed __int32 v18; // eax
  int v19; // ecx
  int v20; // eax
  DWORD v21; // ebp
  int v22; // eax
  DWORD v23; // r9d
  unsigned int v24; // eax
  __int128 v25; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = 0;
  v6 = a4;
  if ( a5 )
  {
    v9 = (const void **)((char *)this + 264);
    *(_QWORD *)&v25 = 6LL;
    v10 = *((_DWORD *)this + 69);
    *((_QWORD *)&v25 + 1) = a2;
    if ( *((_DWORD *)this + 68) == v10 )
    {
      v20 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
              (__int64)this + 264,
              (__int64)a2,
              (__int64)a3,
              a4,
              v9);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v20);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x10BBu, 0LL);
        return v21;
      }
    }
    v5 = 1;
    *((_OWORD *)*v9 + *((unsigned int *)v9 + 2)) = v25;
    v11 = *((_DWORD *)v9 + 5);
    if ( v11 <= ++*((_DWORD *)v9 + 2) )
    {
      v11 = *((_DWORD *)v9 + 2);
    }
    *((_DWORD *)v9 + 5) = v11;
  }
  v12 = *((_DWORD *)this + 96);
  *(_QWORD *)&v25 = a3;
  v13 = v12 + 1;
  if ( v12 + 1 < v12 )
  {
    v14 = -2147024362;
    v24 = 181;
    v15 = -2147024362;
    v23 = -2147024362;
    goto LABEL_28;
  }
  v14 = 0;
  if ( v13 <= *((_DWORD *)this + 95) )
  {
    *(_QWORD *)(*((_QWORD *)this + 45) + 8LL * v12) = a3;
    *((_DWORD *)this + 96) = v13;
    goto LABEL_9;
  }
  v22 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 360, 8u, 1, &v25);
  v14 = v22;
  v15 = v22;
  if ( v22 < 0 )
  {
    v23 = v22;
    v24 = 192;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, v24, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x10C0u, 0LL);
    goto LABEL_17;
  }
LABEL_9:
  v15 = v14;
  if ( !v6
    || ((v17 = *(__int64 (__fastcall **)(CD2DLayer *, struct CDrawingContext *, __int64))(*(_QWORD *)a3 + 24LL),
         v17 != CD2DLayer::ApplyState)
      ? ((char *)v17 != (char *)COffScreenRenderingLayer::ApplyState
       ? (v18 = ((__int64 (__fastcall *)(struct CLayer *, CDrawingContext *))v17)(a3, this))
       : (v18 = COffScreenRenderingLayer::ApplyState(a3, (const void **)this, (__int64)a3, a4)))
      : (v18 = CD2DLayer::ApplyState(a3, this, (__int64)a3)),
        v15 = v18,
        v18 >= 0) )
  {
    ++dword_18044CC38;
    ++dword_18044CCE8;
    return v15;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x10C5u, 0LL);
  --*((_DWORD *)this + 96);
LABEL_17:
  if ( !v5 )
  {
    return v15;
  }
  v19 = *((_DWORD *)this + 68);
  result = v15;
  if ( v19 )
  {
    *((_DWORD *)this + 68) = v19 - 1;
  }
  return result;
}
