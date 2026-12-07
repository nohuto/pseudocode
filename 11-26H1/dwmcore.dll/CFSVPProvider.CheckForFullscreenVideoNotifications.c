/*
 * XREFs of ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?EnsureWNFHandles@CFSVPProvider@@AEAAJXZ
 *     ?FindMajorityScreenContent@COverlayContext@@QEBAPEAVCCompositionSurfaceInfo@@W4BufferContentType@@@Z
 *     ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 *     ?SignalSEB@CFSVPProvider@@AEAAX_N0@Z
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFSVPProvider::CheckForFullscreenVideoNotifications(CFSVPProvider *this)
{
  __int64 MajorityScreenContent; // rdi
  _QWORD *v3; // rax
  bool v4; // zf
  char v5; // al

  MajorityScreenContent = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 32LL))(*(_QWORD *)this)
    && *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL )
  {
    v3 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 72LL))(*(_QWORD *)this);
    MajorityScreenContent = COverlayContext::FindMajorityScreenContent(v3);
  }
  if ( (int)CFSVPProvider::EnsureWNFHandles((struct _SEB_RPC_PUBLISH_DATA **)this) >= 0 )
  {
    if ( MajorityScreenContent )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)MajorityScreenContent + 440LL))(MajorityScreenContent);
      CFSVPProvider::SignalSEB(this, 1, v5);
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v4 = *((_BYTE *)this + 75) == 0;
      *(_WORD *)((char *)this + 73) = 0;
      if ( (!v4 || *((_BYTE *)this + 76)) && (int)CFSVPProvider::RequestThreadpoolWork(this) < 0 )
      {
        CFSVPProvider::SignalSEBWorker(this);
      }
      if ( this != (CFSVPProvider *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
    }
  }
}
