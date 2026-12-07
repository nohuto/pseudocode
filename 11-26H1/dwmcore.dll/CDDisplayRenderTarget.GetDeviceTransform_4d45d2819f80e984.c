/*
 * XREFs of ?GetDeviceTransform@CDDisplayRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?GetDeviceTransform@CDDisplayRenderTarget@@WEI@EBAAEBVCMILMatrix@@XZ
 *     ?Render@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderComposeTop@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@_N@Z
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CDDisplayRenderTarget::GetDeviceTransform(CDDisplayRenderTarget *this)
{
  bool v1; // al

  v1 = 0;
  if ( *((_BYTE *)this + 19196) )
  {
    v1 = *((_DWORD *)this + 4798) != 0;
  }
  return (CDDisplayRenderTarget *)((char *)this + (v1 ? 30204LL : 30068LL));
}
