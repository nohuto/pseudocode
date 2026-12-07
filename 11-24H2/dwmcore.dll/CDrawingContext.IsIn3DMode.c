/*
 * XREFs of ?IsIn3DMode@CDrawingContext@@QEBA_NXZ
 * Callers:
 *     ?CanUseCVI@CVisualBitmap@@AEAA_NPEAVCDrawingContext@@@Z
 *     ?DrawGenericInk@CDrawingContext@@UEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@UEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawingContext::IsIn3DMode(CDrawingContext *this)
{
  bool result; // al
  int v2; // edx

  result = 0;
  if ( *((_DWORD *)this + 80) )
  {
    v2 = *((_DWORD *)this + 80);
    if ( v2 )
    {
      return *(_BYTE *)((unsigned int)(v2 - 1) + *((_QWORD *)this + 39));
    }
  }
  return result;
}
