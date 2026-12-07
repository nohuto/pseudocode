/*
 * XREFs of ?PushColorSpaceLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??_ECColorSpaceLayer@@UEAAPEAXI@Z
 *     ?ComputeExternalLayerOffsetAndBounds@CDrawingContext@@AEBAJPEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Create@CColorSpaceLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushColorSpaceLayer(
        struct IDeviceTarget **this,
        const struct CVisual *a2,
        enum DXGI_COLOR_SPACE_TYPE a3)
{
  struct CLayer *v4; // rdi
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  signed __int32 v9; // eax
  __int64 v10; // r9
  signed __int32 v11; // eax
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  struct CLayer *v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  v13[0] = 0LL;
  v14 = 0LL;
  v7 = CDrawingContext::ComputeExternalLayerOffsetAndBounds((CDrawingContext *)this, (struct D2D_POINTANDSIZE_L *)v13);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xEB0u, 0LL);
  }
  else
  {
    v9 = CColorSpaceLayer::Create(this[4], (const struct D2D_POINTANDSIZE_L *)v13, a3, &v14);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xEB5u, 0LL);
      v4 = v14;
    }
    else
    {
      v4 = v14;
      LOBYTE(v10) = 1;
      v11 = CDrawingContext::PushLayer((CDrawingContext *)this, a2, v14, v10, 1);
      v8 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xEBBu, 0LL);
      }
      else
      {
        v4 = 0LL;
      }
    }
  }
  if ( v4 )
  {
    CColorSpaceLayer::`vector deleting destructor'(v4, 1);
  }
  return v8;
}
