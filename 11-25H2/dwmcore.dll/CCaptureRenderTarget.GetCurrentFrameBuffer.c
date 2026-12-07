/*
 * XREFs of ?GetCurrentFrameBuffer@CCaptureRenderTarget@@IEAAPEAUIDXGIResource@@XZ
 * Callers:
 *     ?CreateRenderTargetForFrameBuffer@CCaptureRenderTarget@@IEAAJXZ
 *     ?Present@CCaptureRenderTarget@@MEAAJXZ
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 * Callees:
 *     <none>
 */

struct IDXGIResource *__fastcall CCaptureRenderTarget::GetCurrentFrameBuffer(CCaptureRenderTarget *this)
{
  unsigned int v1; // eax

  v1 = *((_DWORD *)this + 738);
  if ( v1 == -1 )
  {
    return 0LL;
  }
  else
  {
    return *(struct IDXGIResource **)(*((_QWORD *)this + 376) + 8LL * v1);
  }
}
