/*
 * XREFs of ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 * Callers:
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CMagnifierRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CVisualCapture@@MEAA_NXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COffScreenRenderTarget::ReadyForRender(COffScreenRenderTarget *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_QWORD *)this + 14) )
  {
    return (*(unsigned __int8 (__fastcall **)(COffScreenRenderTarget *))(*(_QWORD *)this + 256LL))(this) != 0;
  }
  return v1;
}
