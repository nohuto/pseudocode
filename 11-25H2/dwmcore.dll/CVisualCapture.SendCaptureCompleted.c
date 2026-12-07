/*
 * XREFs of ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 * Callers:
 *     ??1CVisualCapture@@UEAA@XZ
 *     ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 *     ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualCapture::SendCaptureCompleted(CVisualCapture *this)
{
  __int64 v2; // rax
  unsigned int ChannelCallbackId; // eax
  __int16 v4; // dx
  __int64 v5; // r10
  __int64 v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 686) != 3 )
  {
    v2 = *((_QWORD *)this + 3);
    *((_DWORD *)this + 686) = 3;
    if ( (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v2 + 6432) + 72LL))(*(_QWORD *)(v2 + 6432), 13LL) )
    {
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
      LOWORD(v6) = v4;
      CoreUICallSend(
        v5,
        (__int64)&v7,
        2LL,
        13LL,
        v6,
        (__int64)&unk_180342FD3,
        ChannelCallbackId,
        *((unsigned int *)this + 18));
    }
    CRenderTarget::RemoveFromRenderTargetManager(this);
  }
}
