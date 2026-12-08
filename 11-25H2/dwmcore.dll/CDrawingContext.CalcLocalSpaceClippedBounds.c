/*
 * XREFs of ?CalcLocalSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?Get2DBoundsUsing2DInverse@CMILMatrix@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 */

char __fastcall CDrawingContext::CalcLocalSpaceClippedBounds(__int64 a1, _OWORD *a2, _EVENT_DATA_DESCRIPTOR *a3)
{
  CMILMatrix *TopByReference; // rax
  char result; // al
  ULONGLONG v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  float v9[6]; // [rsp+30h] [rbp-18h] BYREF

  *a3 = *(_EVENT_DATA_DESCRIPTOR *)a2;
  *(_OWORD *)v9 = 0LL;
  CDrawingContext::GetClipBoundsWorld(a1, (_EVENT_DATA_DESCRIPTOR *)v9);
  v8 = 0LL;
  TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 288));
  result = CMILMatrix::Get2DBoundsUsing2DInverse(TopByReference, v9, (float *)&v8);
  if ( result )
  {
    if ( *(float *)&v8 > *(float *)&a3->Ptr )
    {
      LODWORD(a3->Ptr) = v8;
    }
    if ( *((float *)&v8 + 1) > *((float *)&a3->Ptr + 1) )
    {
      HIDWORD(a3->Ptr) = DWORD1(v8);
    }
    if ( *(float *)&a3->Size > *((float *)&v8 + 2) )
    {
      a3->Size = DWORD2(v8);
    }
    if ( *(float *)&a3->Reserved > *((float *)&v8 + 3) )
    {
      a3->Reserved = HIDWORD(v8);
    }
    result = IsEmpty((const struct D2D_RECT_F *)a3);
    if ( result )
    {
      *(_QWORD *)&a3->Size = v7;
      a3->Ptr = v7;
    }
  }
  return result;
}
