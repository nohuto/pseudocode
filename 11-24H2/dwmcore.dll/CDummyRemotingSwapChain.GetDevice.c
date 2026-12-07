/*
 * XREFs of ?GetDevice@CDummyRemotingSwapChain@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct CD3DDevice *__fastcall CDummyRemotingSwapChain::GetDevice(CDummyRemotingSwapChain *this)
{
  return (struct CD3DDevice *)*((_QWORD *)this + 6);
}
