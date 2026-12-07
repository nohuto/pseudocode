/*
 * XREFs of ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     ?DetachFromChannel@CCaptureRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CDDisplayRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CInteractionTracker2@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CInteractionTracker@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CLegacyRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CRemoteAppRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNotificationResource::DetachFromChannel(CNotificationResource *this, struct CChannelContext *a2)
{
  struct CChannelContext *v2; // rax

  v2 = (struct CChannelContext *)*((_QWORD *)this + 7);
  if ( v2 == a2 )
  {
    if ( v2 && *((_DWORD *)v2 + 29) && *((_DWORD *)this + 18) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 88LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 6424LL));
      v2 = (struct CChannelContext *)*((_QWORD *)this + 7);
    }
    *((_DWORD *)this + 18) = 0;
    if ( a2 == v2 )
    {
      *((_QWORD *)this + 7) = 0LL;
    }
  }
}
