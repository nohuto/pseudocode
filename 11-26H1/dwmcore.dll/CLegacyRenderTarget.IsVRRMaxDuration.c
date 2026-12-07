/*
 * XREFs of ?IsVRRMaxDuration@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CLegacyRenderTarget::IsVRRMaxDuration(CLegacyRenderTarget *this)
{
  return *((_QWORD *)this + 4037) == 0xFFFFFFFFLL;
}
