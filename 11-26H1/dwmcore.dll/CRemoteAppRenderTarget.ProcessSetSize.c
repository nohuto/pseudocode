/*
 * XREFs of ?ProcessSetSize@CRemoteAppRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTEAPPRENDERTARGET_SETSIZE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetSize@CRemoteAppRenderTarget@@IEAAJAEBUD2D_SIZE_U@@@Z
 */

__int64 __fastcall CRemoteAppRenderTarget::ProcessSetSize(
        CRemoteAppRenderTarget *this,
        struct CResourceTable *a2,
        const struct D2D_SIZE_U *a3)
{
  CRemoteAppRenderTarget::SetSize(this, a3 + 1);
  return 0LL;
}
