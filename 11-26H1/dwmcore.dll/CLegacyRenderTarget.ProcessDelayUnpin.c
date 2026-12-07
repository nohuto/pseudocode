/*
 * XREFs of ?ProcessDelayUnpin@CLegacyRenderTarget@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessDelayUnpinForTarget@CD3DDevice@@QEAAXU_LUID@@II@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::ProcessDelayUnpin(CLegacyRenderTarget *this)
{
  unsigned int v1; // edi
  CD3DDevice *v3; // rax

  v1 = 0;
  if ( *((_DWORD *)this + 8056) != 1 )
  {
    if ( !*((_QWORD *)this + 4039) )
    {
      return;
    }
    v1 = *((_DWORD *)this + 8058);
  }
  v3 = (CD3DDevice *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 5) + 24LL) + 40LL))(*((_QWORD *)this + 5) + 24LL);
  CD3DDevice::ProcessDelayUnpinForTarget(v3, *(struct _LUID *)((char *)this + 32184), *((_DWORD *)this + 8050), v1);
}
