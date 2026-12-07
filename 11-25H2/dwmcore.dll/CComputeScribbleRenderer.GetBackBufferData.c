/*
 * XREFs of ?GetBackBufferData@CComputeScribbleRenderer@@AEAAPEAVCComputeScribbleFramebuffer@@XZ
 * Callers:
 *     ?PostRender@CComputeScribbleRenderer@@QEAAJPEAVIMonitorTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ScheduleScribble@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?GetOverlaySwapChain@CComputeScribbleRenderer@@AEAAPEAVIOverlaySwapChain@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct CComputeScribbleFramebuffer *__fastcall CComputeScribbleRenderer::GetBackBufferData(
        CComputeScribbleRenderer *this)
{
  struct CComputeScribbleFramebuffer *result; // rax
  __int64 v2; // rax

  result = CComputeScribbleRenderer::GetOverlaySwapChain(this);
  if ( result )
  {
    v2 = (*(__int64 (__fastcall **)(struct CComputeScribbleFramebuffer *))(*(_QWORD *)result + 192LL))(result);
    return (struct CComputeScribbleFramebuffer *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 200LL))(v2);
  }
  return result;
}
