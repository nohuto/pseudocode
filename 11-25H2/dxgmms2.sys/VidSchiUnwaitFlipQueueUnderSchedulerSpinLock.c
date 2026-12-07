/*
 * XREFs of VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     VidSchiResumeFlipQueues
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchUnwaitFlipQueue
 */

void __fastcall VidSchiUnwaitFlipQueueUnderSchedulerSpinLock(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v3[2]; // [rsp+28h] [rbp-48h] BYREF
  char v4; // [rsp+38h] [rbp-38h]
  int v5; // [rsp+3Ch] [rbp-34h]
  _QWORD v6[4]; // [rsp+40h] [rbp-30h] BYREF
  __int16 v7; // [rsp+60h] [rbp-10h]

  v7 = 0;
  v6[0] = a1 + 1984;
  AcquireSpinLock::Acquire((Acquire *)v6);
  v2 = a1;
  v4 = 0;
  v3[1] = v3;
  v5 = 2;
  v3[0] = v3;
  VidSchUnwaitFlipQueue((struct HwQueueStagingList *)&v2, a1);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v2);
  AcquireSpinLock::Release((AcquireSpinLock *)v6);
}
