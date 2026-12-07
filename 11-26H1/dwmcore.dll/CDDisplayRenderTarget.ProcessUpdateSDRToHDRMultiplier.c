/*
 * XREFs of ?ProcessUpdateSDRToHDRMultiplier@CDDisplayRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DDISPLAYRENDERTARGET_UPDATESDRTOHDRMULTIPLIER@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetSDRBoost@CDDisplayRenderTarget@@IEAAXM@Z
 */

__int64 __fastcall CDDisplayRenderTarget::ProcessUpdateSDRToHDRMultiplier(
        CDDisplayRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_DDISPLAYRENDERTARGET_UPDATESDRTOHDRMULTIPLIER *a3)
{
  CDDisplayRenderTarget::SetSDRBoost(this, *((float *)a3 + 2));
  return 0LL;
}
