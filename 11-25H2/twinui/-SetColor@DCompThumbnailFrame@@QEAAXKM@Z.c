/*
 * XREFs of ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801C9870
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C7700 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800A0C8C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 */

void __fastcall DCompThumbnailFrame::SetColor(DCompThumbnailFrame *this, int a2, float a3)
{
  int v5; // r9d
  int v6; // [rsp+48h] [rbp+10h]

  if ( *((_QWORD *)this + 7) && (*(_DWORD *)this != a2 || *((float *)this + 1) != a3) )
  {
    v5 = (unsigned __int8)(int)(float)(a3 * 255.0);
    HIBYTE(v6) = (int)(float)(a3 * 255.0);
    BYTE2(v6) = v5 * (unsigned int)(unsigned __int8)a2 / 0xFF;
    BYTE1(v6) = v5 * BYTE1(a2) / 0xFFu;
    LOBYTE(v6) = v5 * (unsigned int)BYTE2(a2) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(*((_QWORD *)this + 7), v6);
  }
  *((float *)this + 1) = a3;
  *(_DWORD *)this = a2;
}
