/*
 * XREFs of ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     ?DetachFromChannel@CCaptureRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CDDisplayRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CHolographicComposition@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CHolographicDisplay@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CInteractionTracker@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?DetachFromChannel@CLegacyRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNotificationResource::DetachFromChannel(CNotificationResource *this, struct CChannelContext *a2)
{
  unsigned int *v3; // rcx
  _DWORD *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD **v8; // r9
  __int64 (__fastcall *v9)(CMessageConversationHost *__hidden, unsigned int, unsigned int); // rax

  v3 = (unsigned int *)*((_QWORD *)this + 7);
  if ( v3 == (unsigned int *)a2 )
  {
    if ( v3 && v3[27] && (v5 = (_DWORD *)((char *)this + 72), *((_DWORD *)this + 18)) )
    {
      v6 = v3[27];
      v7 = (unsigned int)*v5;
      v8 = *(_QWORD ***)(*((_QWORD *)this + 3) + 6432LL);
      v9 = (__int64 (__fastcall *)(CMessageConversationHost *__hidden, unsigned int, unsigned int))(*v8)[11];
      if ( v9 == CMessageConversationHost::FlushCallbackId )
      {
        (*(void (__fastcall **)(_QWORD *, __int64, __int64, _QWORD))(*v8[3] + 80LL))(v8[3], v6, v7, 0LL);
      }
      else
      {
        v9(*(CMessageConversationHost **)(*((_QWORD *)this + 3) + 6432LL), v6, v7);
      }
    }
    else
    {
      v5 = (_DWORD *)((char *)this + 72);
    }
    *v5 = 0;
  }
  if ( a2 == *((struct CChannelContext **)this + 7) )
  {
    *((_QWORD *)this + 7) = 0LL;
  }
}
