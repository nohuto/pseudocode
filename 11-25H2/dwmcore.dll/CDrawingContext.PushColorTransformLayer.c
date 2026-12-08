/*
 * XREFs of ?PushColorTransformLayer@CDrawingContext@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCColorTransformResource@@@Z
 * Callers:
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??_ECColorTransformLayer@@UEAAPEAXI@Z
 *     ?AlignRectFToPointAndSizeL@@YAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_POINTANDSIZE_L@@@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAVCColorTransformResource@@PEAPEAV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::PushColorTransformLayer(
        struct IDeviceTarget **this,
        __int64 a2,
        struct CColorTransformResource *a3)
{
  CColorTransformLayer *v3; // rdi
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v9; // eax
  __int64 v10; // r9
  signed __int32 v11; // eax
  struct CColorTransformLayer *v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, &v14);
  v6 = AlignRectFToPointAndSizeL((__int64)&v14, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = CColorTransformLayer::Create(this[4], (const struct D2D_POINTANDSIZE_L *)&v13, a3, &v12);
    v7 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0xEDDu, 0LL);
      v3 = v12;
    }
    else
    {
      v3 = v12;
      LOBYTE(v10) = 1;
      v11 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v12, v10, 1);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v3 = 0LL;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xEE3u, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xED8u, 0LL);
  }
  if ( v3 )
  {
    CColorTransformLayer::`vector deleting destructor'(v3, 1);
  }
  return v7;
}
