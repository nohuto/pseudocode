/*
 * XREFs of ?PushResampleLayer@CDrawingContext@@AEAAJPEBVCVisual@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@@Z
 * Callers:
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callees:
 *     ??_GCResampleLayer@@UEAAPEAXI@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 */

__int64 __fastcall CDrawingContext::PushResampleLayer(
        CDrawingContext *this,
        struct CVisual *a2,
        int a3,
        __int64 a4,
        float *a5,
        __int64 *a6)
{
  signed __int32 v8; // eax
  __int64 v9; // r9
  unsigned __int32 v10; // edi
  CResampleLayer *v11; // rbx
  signed __int32 v12; // eax
  struct CLayer *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  v8 = CResampleLayer::Create(*((_QWORD **)this + 4), a3, a4, a5, a6, (__int64 *)&v14);
  v10 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1020u, 0LL);
    v11 = v14;
  }
  else
  {
    v11 = v14;
    LOBYTE(v9) = 1;
    v12 = CDrawingContext::PushLayer(this, a2, v14, v9, 1);
    v10 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x1026u, 0LL);
    }
    else
    {
      v11 = 0LL;
    }
  }
  if ( v11 )
  {
    CResampleLayer::`scalar deleting destructor'(v11, 1);
  }
  return v10;
}
