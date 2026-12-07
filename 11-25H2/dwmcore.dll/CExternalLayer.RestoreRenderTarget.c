/*
 * XREFs of ?RestoreRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 */

__int64 __fastcall CExternalLayer::RestoreRenderTarget(CExternalLayer *this, struct CDrawingContext *a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  v3 = 0;
  if ( *((_BYTE *)this + 33) )
  {
    v4 = CDrawingContext::PopRenderTargetInternal(a2, 0LL, a3);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x9Bu, 0LL);
    }
  }
  return v3;
}
