/*
 * XREFs of ?DestroyWindow@CRemoteAppRenderTarget@@IEAAXXZ
 * Callers:
 *     ?DetachFromChannel@CRemoteAppRenderTarget@@UEAAXPEAVCChannelContext@@_N@Z
 *     ?ProcessDestroyWindow@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_DESTROYWINDOW@@@Z
 * Callees:
 *     ?ReleaseSwapChain@CRemoteAppRenderTarget@@IEAAXXZ
 *     ?RemoveFromRenderTargetManager@CRenderTarget@@QEAAXXZ
 *     ?SendMetaData@CRemoteAppRenderTarget@@IEBAJAEBU_DWMIndirectMetaData@@@Z
 *     memset_0
 */

void __fastcall CRemoteAppRenderTarget::DestroyWindow(CRemoteAppRenderTarget *this)
{
  CRemoteAppRenderTarget *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v4[10]; // [rsp+28h] [rbp-50h] BYREF

  v3 = 4LL;
  memset_0(v4, 0, 0x40uLL);
  v4[0] = *((_QWORD *)this + 269);
  CRemoteAppRenderTarget::SendMetaData(v2, (const struct _DWMIndirectMetaData *)&v3);
  CRenderTarget::RemoveFromRenderTargetManager(this);
  CRemoteAppRenderTarget::ReleaseSwapChain(this);
  *((_QWORD *)this + 269) = 0LL;
}
