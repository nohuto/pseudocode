/*
 * XREFs of ?IsReady@CSynchronizationInfo@DirectComposition@@QEBA_NXZ
 * Callers:
 *     ?IsReady@CLayoutSynchronizationInfo@DirectComposition@@UEBAHXZ
 *     ?ShouldDefer@CBatch@DirectComposition@@QEAA_N_KPEA_NPEAW4DeferReason@12@@Z
 * Callees:
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DirectComposition::CSynchronizationInfo::IsReady(DirectComposition::CSynchronizationInfo *this)
{
  bool v2; // bl

  v2 = *((_BYTE *)this + 9) && *((int *)this + 3) <= 0;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    return v2 && *((int *)this + 4) <= 0;
  }
  return v2;
}
