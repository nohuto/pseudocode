/*
 * XREFs of ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?DrawGenericInk@CDrawingContext@@UEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@UEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ?DoesCpuClipFullyContainRect@CDrawingContext@@QEBA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PushClippingScope@CDrawingContext@@AEAAJPEBVCVisual@@_N1PEBVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?PushGpuClipRectInternal@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4D2D1_ANTIALIAS_MODE@@_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDrawingContext::CTryIgnoreCpuClippingScope::Enter(
        _QWORD *a1,
        _DWORD *a2,
        struct D2D_RECT_F *a3,
        void *a4)
{
  signed __int32 v4; // edi
  int v7; // eax
  const struct CMILMatrix *TopByReference; // rax
  __int64 v10; // r8
  signed __int32 v11; // eax
  __m128 v12; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( !a4 )
  {
    v7 = a2[74];
    if ( v7 )
    {
      a4 = (void *)(*((_QWORD *)a2 + 36) + 68LL * (unsigned int)(v7 - 1));
    }
    else
    {
      a4 = &CMILMatrix::Identity;
    }
  }
  if ( CDrawingContext::DoesCpuClipFullyContainRect(a2, a3, (__int64)a4) )
  {
    v12 = 0LL;
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a2 + 72));
    LOBYTE(v10) = 1;
    v11 = CDrawingContext::PushClippingScope((__int64)a2, 0LL, v10, 1, (__int64)TopByReference, v12.m128_f32);
    v4 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1AAFu, 0LL);
    }
    else
    {
      v4 = CDrawingContext::PushGpuClipRectInternal((__int64)a2, 0LL, &v12, 0, 1);
      if ( v4 < 0 )
      {
        CDrawingContext::PopClippingScope((CDrawingContext *)a2, 0);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1ABCu, 0LL);
      }
      else
      {
        *a1 = a2;
      }
    }
  }
  return (unsigned int)v4;
}
