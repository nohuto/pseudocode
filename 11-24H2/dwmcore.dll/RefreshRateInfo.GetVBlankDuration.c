/*
 * XREFs of ?GetVBlankDuration@RefreshRateInfo@@QEBA_KXZ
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

unsigned __int64 __fastcall RefreshRateInfo::GetVBlankDuration(RefreshRateInfo *this)
{
  unsigned __int64 result; // rax

  result = *((_QWORD *)this + 5);
  if ( !result || result == 0xFFFFFFFF )
  {
    return g_qpcFrequency.QuadPart * (unsigned __int64)*((unsigned int *)this + 1) / *(unsigned int *)this;
  }
  return result;
}
