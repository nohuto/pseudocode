/*
 * XREFs of NvmeControllerDeleteErrorRecoveryContext
 * Callers:
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 * Callees:
 *     NvmeControllerTerminateCommandTimeoutDetectThread
 */

void __fastcall NvmeControllerDeleteErrorRecoveryContext(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 1288);
  if ( v2 )
  {
    KeCancelTimer((PKTIMER)(*(_QWORD *)(v2 + 40) + 128LL));
    NvmeControllerTerminateCommandTimeoutDetectThread(a1);
    ExFreePoolWithTag(*(PVOID *)(a1 + 1288), 'RCaR');
    *(_QWORD *)(a1 + 1288) = 0LL;
  }
}
