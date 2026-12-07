/*
 * XREFs of ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 * Callers:
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CIndirectSwapchainRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CMagnifierRenderTarget@@MEAA_NXZ
 *     ?ReadyForRender@CVisualCapture@@MEAA_NXZ
 * Callees:
 *     ?IsRenderTime@COffScreenRenderTarget@@MEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall COffScreenRenderTarget::ReadyForRender(COffScreenRenderTarget *this)
{
  char v1; // bl
  __int64 (*v2)(void); // rax
  char IsRenderTime; // al

  v1 = 0;
  if ( *((_QWORD *)this + 14) )
  {
    v2 = *(__int64 (**)(void))(*(_QWORD *)this + 248LL);
    if ( (char *)v2 == (char *)COffScreenRenderTarget::IsRenderTime )
    {
      IsRenderTime = COffScreenRenderTarget::IsRenderTime(this);
    }
    else
    {
      IsRenderTime = v2();
    }
    if ( IsRenderTime )
    {
      return 1;
    }
  }
  return v1;
}
