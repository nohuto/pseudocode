/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 * Callees:
 *     ??1CRetryTimerRegistration@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall CTSmartObj<CRetryTimerRegistration *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CRetryTimerRegistration **a1)
{
  CRetryTimerRegistration *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CRetryTimerRegistration::~CRetryTimerRegistration(v1);
    operator delete(v1);
  }
}
