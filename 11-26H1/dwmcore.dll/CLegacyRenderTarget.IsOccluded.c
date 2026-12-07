/*
 * XREFs of ?IsOccluded@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CLegacyRenderTarget::IsOccluded(CLegacyRenderTarget *this)
{
  return *((_DWORD *)this + 8056) == 1;
}
