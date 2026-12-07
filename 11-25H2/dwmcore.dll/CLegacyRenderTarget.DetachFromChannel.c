/*
 * XREFs of ?DetachFromChannel@CLegacyRenderTarget@@MEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DetachFromChannel@CNotificationResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacyRenderTarget::DetachFromChannel(CLegacyRenderTarget *this, struct CChannelContext *a2)
{
  *((_DWORD *)this + 8276) = 0;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 20) + 232LL))((char *)this + 160);
  CNotificationResource::DetachFromChannel(this, a2);
}
