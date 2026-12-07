/*
 * XREFs of ?ProcessDelayUnpin@CDDisplayRenderTarget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 */

void __fastcall CDDisplayRenderTarget::ProcessDelayUnpin(CDDisplayRenderTarget *this)
{
  unsigned int v1; // r9d

  v1 = 0;
  if ( *((_DWORD *)this + 8258) != 1 )
  {
    if ( !*((_QWORD *)this + 4140) )
    {
      return;
    }
    v1 = *((_DWORD *)this + 8260);
  }
  CD3DDevice::ProcessDelayUnpinForTarget(
    *(CD3DDevice **)(*((_QWORD *)this + 6) + 64LL),
    *(struct _LUID *)((char *)this + 32992),
    *((_DWORD *)this + 8252),
    v1);
}
