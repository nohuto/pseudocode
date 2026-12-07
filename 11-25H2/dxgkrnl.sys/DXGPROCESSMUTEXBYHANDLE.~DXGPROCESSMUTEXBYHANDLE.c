/*
 * XREFs of ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkTrimProcessCommitment
 *     DxgpAcquireExclusiveEngineAccessImpl
 * Callees:
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 */

void __fastcall DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE(DXGPROCESSMUTEXBYHANDLE *this)
{
  if ( *((_BYTE *)this + 28) )
  {
    DXGPROCESSMUTEXBYHANDLE::Release(this);
  }
}
