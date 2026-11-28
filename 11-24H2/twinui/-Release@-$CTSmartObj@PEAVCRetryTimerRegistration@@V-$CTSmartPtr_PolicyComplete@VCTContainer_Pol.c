/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCRetryTimerRegistration@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18019F14C
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x18019E6F8 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x18019F6BC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801A01DC (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180111CC0 (--3@YAXPEAX@Z.c)
 *     ??1CRetryTimerRegistration@@QEAA@XZ @ 0x18019E678 (--1CRetryTimerRegistration@@QEAA@XZ.c)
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
