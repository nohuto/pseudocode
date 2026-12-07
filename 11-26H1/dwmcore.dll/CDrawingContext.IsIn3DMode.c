/*
 * XREFs of ?IsIn3DMode@CDrawingContext@@QEBA_NXZ
 * Callers:
 *     ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 *     ?DrawGenericInk@CDrawingContext@@QEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@QEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawingContext::IsIn3DMode(CDrawingContext *this)
{
  bool result; // al
  int v3; // ecx

  result = 0;
  v3 = *((_DWORD *)this + 78);
  if ( v3 )
  {
    return *(_BYTE *)((unsigned int)(v3 - 1) + *((_QWORD *)this + 38));
  }
  return result;
}
