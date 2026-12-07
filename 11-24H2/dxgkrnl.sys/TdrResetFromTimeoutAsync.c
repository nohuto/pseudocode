/*
 * XREFs of ?TdrResetFromTimeoutAsync@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?TdrReferenceRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@PEAU1@@Z
 *     TdrBugcheckOnTimeout
 */

void __fastcall TdrResetFromTimeoutAsync(struct _TDR_RECOVERY_CONTEXT *a1)
{
  _QWORD *v2; // rax
  _WORK_QUEUE_ITEM *v3; // r8

  v2 = operator new(0x28uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( !v2 )
  {
    TdrBugcheckOnTimeout(a1, -1073741801, 16);
  }
  v2[4] = a1;
  TdrReferenceRecoveryContext(a1);
  v3->List.Flink = 0LL;
  v3->WorkerRoutine = (PWORKER_THREAD_ROUTINE)TdrResetFromTimeoutWorkItem;
  v3->Parameter = v3;
  ExQueueWorkItem(v3, CriticalWorkQueue);
}
