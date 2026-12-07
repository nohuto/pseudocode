/*
 * XREFs of ?SyncLock@CLegacyRenderTarget@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncLock@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@II_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::SyncLock(CLegacyRenderTarget *this, unsigned int a2)
{
  _DWORD *v4; // rcx
  char v5; // al
  __int64 v6; // rcx

  v4 = (_DWORD *)((char *)this - 160);
  if ( v4[8148] )
  {
    v5 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 224LL))(v4);
    if ( (int)COverlayContext::SyncLock(
                (CLegacyRenderTarget *)((char *)this + 56),
                (struct IOverlaySwapChain *)((*((_QWORD *)this + 5) + 24LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL)),
                a2,
                *((_DWORD *)this + 8098),
                v5) >= 0 )
    {
      *((_DWORD *)this + 8108) += a2;
      ++*((_DWORD *)this + 8109);
      v6 = *((_QWORD *)this + 4047);
      if ( v6 )
      {
        *((_QWORD *)this + 4047) = v6 + *((_QWORD *)this + 4048) * a2;
        *((_DWORD *)this + 8098) += a2;
      }
    }
  }
}
