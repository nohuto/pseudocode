/*
 * XREFs of ?IsVRRMaxDuration@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDDisplayRenderTarget::IsVRRMaxDuration(CDDisplayRenderTarget *this)
{
  return *((_QWORD *)this + 4040) == 0xFFFFFFFFLL;
}
