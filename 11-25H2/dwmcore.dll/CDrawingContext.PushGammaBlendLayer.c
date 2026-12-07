/*
 * XREFs of ?PushGammaBlendLayer@CDrawingContext@@QEAAJAEBUD2D_POINTANDSIZE_L@@@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??_ECOffScreenRenderingLayer@@UEAAPEAXI@Z
 *     ?Create@CGammaBlendLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushGammaBlendLayer(
        struct IDeviceTarget **this,
        const struct D2D_POINTANDSIZE_L *a2)
{
  signed __int32 v3; // eax
  __int64 v4; // r9
  unsigned __int32 v5; // edi
  COffScreenRenderingLayer *v6; // rbx
  signed __int32 v7; // eax
  struct CLayer *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = CGammaBlendLayer::Create(this[4], a2, &v9);
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0xFDEu, 0LL);
    v6 = v9;
  }
  else
  {
    v6 = v9;
    LOBYTE(v4) = 1;
    v7 = CDrawingContext::PushLayer((CDrawingContext *)this, 0LL, v9, v4, 0);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xFE4u, 0LL);
    }
    else
    {
      v6 = 0LL;
    }
  }
  if ( v6 )
  {
    COffScreenRenderingLayer::`vector deleting destructor'(v6, 1);
  }
  return v5;
}
