/*
 * XREFs of ?GetDevice@CRemoteAppRenderTarget@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CD3DDevice *__fastcall CRemoteAppRenderTarget::GetDevice(CRemoteAppRenderTarget *this)
{
  return *(struct CD3DDevice **)(*((_QWORD *)this + 1) + 56LL);
}
