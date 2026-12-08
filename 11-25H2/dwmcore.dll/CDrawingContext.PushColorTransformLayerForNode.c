/*
 * XREFs of ?PushColorTransformLayerForNode@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCColorTransformResource@@@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??_ECColorTransformLayer@@UEAAPEAXI@Z
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushColorTransformLayerForNode(
        struct IDeviceTarget **this,
        const struct CVisual *a2,
        struct CColorTransformResource *a3)
{
  CColorTransformLayer *v4; // rdi
  signed __int32 v7; // eax
  DWORD v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // r9
  signed __int32 v11; // eax
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  struct CColorTransformLayer *v15; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0LL;
  v15 = 0LL;
  v14[0] = 0LL;
  v13 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, &v13);
  v7 = AlignRectFToPointAndSizeL((__int64)&v13, v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xE94u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xF20u, 0LL);
  }
  else
  {
    v9 = CColorTransformLayer::Create(this[4], (const struct D2D_POINTANDSIZE_L *)v14, a3, &v15);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xF25u, 0LL);
      v4 = v15;
    }
    else
    {
      v4 = v15;
      LOBYTE(v10) = 1;
      v11 = CDrawingContext::PushLayer((CDrawingContext *)this, a2, v15, v10, 1);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xF2Bu, 0LL);
      }
      else
      {
        v4 = 0LL;
      }
    }
  }
  if ( v4 )
  {
    CColorTransformLayer::`vector deleting destructor'(v4, 1);
  }
  return v8;
}
