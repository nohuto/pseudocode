/*
 * XREFs of ?RenderAndPresent@CDDARenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CDDARenderTarget@@IEAAJXZ
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 */

__int64 __fastcall CDDARenderTarget::RenderAndPresent(CDDARenderTarget *this, struct CDrawingContext *a2, double a3)
{
  CDDARenderTarget *v3; // rdi
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx

  v3 = (CDDARenderTarget *)((char *)this - 96);
  v4 = CDDARenderTarget::Render((CDDARenderTarget *)((char *)this - 96), a2, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x79u, 0LL);
  }
  CDDARenderTarget::Present(v3);
  return v5;
}
