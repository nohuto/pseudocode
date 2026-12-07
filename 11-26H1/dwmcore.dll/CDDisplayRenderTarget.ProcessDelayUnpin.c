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
  if ( *((_DWORD *)this + 8062) != 1 )
  {
    if ( !*((_QWORD *)this + 4042) )
    {
      return;
    }
    v1 = *((_DWORD *)this + 8064);
  }
  CD3DDevice::ProcessDelayUnpinForTarget(
    *(CD3DDevice **)(*((_QWORD *)this + 7) + 64LL),
    *(struct _LUID *)((char *)this + 32208),
    *((_DWORD *)this + 8056),
    v1);
}
