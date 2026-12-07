/*
 * XREFs of ?GetTargetTime@CDDisplayRenderTarget@@UEAA_K_K0@Z
 * Callers:
 *     ?SortMonitorTargets@CRenderTargetManager@@AEAAXPEAV?$vector_facade@VCSortedMonitorTarget@CRenderTargetManager@@V?$buffer_impl@VCSortedMonitorTarget@CRenderTargetManager@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?GetTargetTime@CTargetStats@@QEAA_K_K0@Z
 */

unsigned __int64 __fastcall CDDisplayRenderTarget::GetTargetTime(
        CDDisplayRenderTarget *this,
        unsigned __int64 a2,
        LARGE_INTEGER a3)
{
  if ( *((_DWORD *)this + 8258) == 1 )
  {
    return 0LL;
  }
  else
  {
    return CTargetStats::GetTargetTime((CDDisplayRenderTarget *)((char *)this + 32992), a2, a3);
  }
}
