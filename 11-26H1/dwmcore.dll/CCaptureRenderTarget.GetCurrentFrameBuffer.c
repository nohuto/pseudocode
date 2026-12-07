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
  __int64 v1; // rax

  v1 = *((unsigned int *)this + 660);
  if ( (_DWORD)v1 == -1 )
  {
    return 0LL;
  }
  else
  {
    return *(struct IDXGIResource **)(*((_QWORD *)this + 337) + 8 * v1);
  }
}
