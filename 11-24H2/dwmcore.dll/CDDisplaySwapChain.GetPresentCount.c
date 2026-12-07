/*
 * XREFs of ?GetPresentCount@CDDisplaySwapChain@@UEBAIXZ
 * Callers:
 *     ?GetLastMonitorTime@CLegacyRenderTarget@@UEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetLastMonitorTime@CTargetStats@@QEAA_NPEAVMonitorTime@@0_N@Z
 *     ?GetStats@CLegacyRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?GetStats@CTargetStats@@QEAAX_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 *     ?Update@CTargetStats@@IEAAX_K@Z
 *     ?UpdatePresentStats@CTargetStats@@IEAA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CDDisplaySwapChain::GetPresentCount(CDDisplaySwapChain *this)
{
  return *((unsigned int *)this + 126);
}
