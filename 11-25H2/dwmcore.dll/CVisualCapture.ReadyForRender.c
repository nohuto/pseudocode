/*
 * XREFs of ?ReadyForRender@CVisualCapture@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 */

char __fastcall CVisualCapture::ReadyForRender(CVisualCapture *this)
{
  char v1; // bl

  v1 = 1;
  if ( *((_DWORD *)this + 686) != 1 || !COffScreenRenderTarget::ReadyForRender(this) )
  {
    return 0;
  }
  return v1;
}
