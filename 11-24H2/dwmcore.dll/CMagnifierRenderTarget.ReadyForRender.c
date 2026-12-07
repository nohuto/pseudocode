/*
 * XREFs of ?ReadyForRender@CMagnifierRenderTarget@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReadyForRender@COffScreenRenderTarget@@MEAA_NXZ
 */

bool __fastcall CMagnifierRenderTarget::ReadyForRender(CMagnifierRenderTarget *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 2952) )
  {
    return COffScreenRenderTarget::ReadyForRender(this) != 0;
  }
  return v1;
}
