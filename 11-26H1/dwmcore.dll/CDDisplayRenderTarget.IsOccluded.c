/*
 * XREFs of ?IsOccluded@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDDisplayRenderTarget::IsOccluded(CDDisplayRenderTarget *this)
{
  return *((_DWORD *)this + 8062) == 1;
}
