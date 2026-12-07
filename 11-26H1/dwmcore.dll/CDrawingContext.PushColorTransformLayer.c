/*
 * XREFs of ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 * Callers:
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??_ECColorTransformLayer@@UEAAPEAXI@Z
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushColorTransformLayer(
        struct IDeviceTarget **this,
        __int64 a2,
        const struct MilColorTransform *a3)
{
  struct CLayer *v3; // rdi
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v8; // eax
  __int64 v9; // r9
  signed __int32 v10; // eax
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  UINT32 v13[6]; // [rsp+40h] [rbp-18h] BYREF
  struct CLayer *v14; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  v12 = 0LL;
  *(_OWORD *)v13 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v12);
  v6 = AlignRectFToPointAndSizeL((__int64)&v12, v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xE37u, 0LL);
  }
  else
  {
    v8 = CColorTransformLayer::Create(this[3], v13, a3, &v14);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xE3Cu, 0LL);
      v3 = v14;
    }
    else
    {
      v3 = v14;
      LOBYTE(v9) = 1;
      v10 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v14, v9, 1);
      v7 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xE42u, 0LL);
      }
      else
      {
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
  {
    CColorTransformLayer::`vector deleting destructor'(v3, 1);
  }
  return v7;
}
