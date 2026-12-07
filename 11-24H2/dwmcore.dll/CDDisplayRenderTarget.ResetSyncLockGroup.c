/*
 * XREFs of ?ResetSyncLockGroup@CDDisplayRenderTarget@@IEAAXXZ
 * Callers:
 *     ?ProcessUpdateRefreshRate@CDDisplayRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 * Callees:
 *     ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 */

void __fastcall CDDisplayRenderTarget::ResetSyncLockGroup(CDDisplayRenderTarget *this)
{
  CSyncLockGroup **v1; // rbx

  v1 = (CSyncLockGroup **)((char *)this + 33520);
  if ( *((_QWORD *)this + 4190) )
  {
    CSyncLockGroup::RemoveRenderTarget(
      *v1,
      (struct IMonitorTarget *)(((unsigned __int64)this + 160) & -(__int64)(this != 0LL)));
    *v1 = 0LL;
  }
}
