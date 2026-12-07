/*
 * XREFs of ExUnsubscribeWnfStateChange
 * Callers:
 *     CcContainerRestoreCallBack
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     EtwpUnsubscribeContainerStateWnf
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoUnregisterFromEffectivePowerModeNotifications
 *     RtlpCtContextFree
 * Callees:
 *     ExpWnfDeleteSubscription
 *     KeLeaveCriticalRegion
 */

void __fastcall ExUnsubscribeWnfStateChange(_EX_RUNDOWN_REF *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExpWnfDeleteSubscription(a1, PsInitialSystemProcess);
  KeLeaveCriticalRegion();
}
