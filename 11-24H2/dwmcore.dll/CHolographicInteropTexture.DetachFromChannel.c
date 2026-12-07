/*
 * XREFs of ?DetachFromChannel@CHolographicInteropTexture@@UEAAXPEAVCChannelContext@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ?DetachFromChannel@CResource@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ReleaseResources@CHolographicInteropTexture@@QEAAXXZ
 *     ?ReleaseVisualTree@CHolographicInteropTexture@@AEAAXXZ
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 */

void __fastcall CHolographicInteropTexture::DetachFromChannel(
        CHolographicInteropTexture *this,
        struct CChannelContext *a2)
{
  RTL_SRWLOCK *v3; // rcx

  v3 = (RTL_SRWLOCK *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    CHolographicManager::RemoveInteropTexture(v3, this);
  }
  CHolographicInteropTexture::ReleaseVisualTree(this);
  CHolographicInteropTexture::ReleaseResources((RTL_SRWLOCK *)this);
  ReleaseInterface<IDXGIFactory7>((__int64 *)this + 13);
  CResource::DetachFromChannel(this, a2);
}
