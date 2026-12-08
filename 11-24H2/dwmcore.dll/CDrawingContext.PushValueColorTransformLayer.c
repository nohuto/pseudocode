/*
 * XREFs of ?PushValueColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUMilColorTransform@@@Z
 * Callers:
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??_GCValueColorTransformLayer@@UEAAPEAXI@Z
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Create@CValueColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::PushValueColorTransformLayer(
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
  struct CLayer *v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, &v14);
  v6 = AlignRectFToPointAndSizeL((__int64)&v14, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xF00u, 0LL);
  }
  else
  {
    v8 = CValueColorTransformLayer::Create(this[4], (const struct D2D_POINTANDSIZE_L *)&v13, a3, &v12);
    v7 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xF06u, 0LL);
      v3 = v12;
    }
    else
    {
      v3 = v12;
      LOBYTE(v9) = 1;
      v10 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v12, v9, 1);
      v7 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xF0Cu, 0LL);
      }
      else
      {
        v3 = 0LL;
      }
    }
  }
  if ( v3 )
  {
    CValueColorTransformLayer::`scalar deleting destructor'(v3, 1);
  }
  return v7;
}
