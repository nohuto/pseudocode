/*
 * XREFs of CmFcManagerInitialize
 * Callers:
 *     CmFcInitSystem0
 * Callees:
 *     CmFcpInitializeSectionState
 *     CmpWorkItemInitialize
 *     CmSiRWLockInitialize
 *     memset_0
 *     RtlInitializeSwapReference
 */

__int64 *CmFcManagerInitialize()
{
  void *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx
  int v3; // edx
  __int64 v4; // r9
  void *v5; // r11
  int v6; // edx
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // r9
  int v10; // edx
  __int64 v11; // r9
  __int64 *result; // rax
  __int64 v13; // r11

  memset_0(CmFcSystemManager, 0, 0x798uLL);
  CmSiRWLockInitialize(&stru_140EF7508);
  CmSiRWLockInitialize(&stru_140EF7510);
  v0 = &unk_140EF7528;
  do
  {
    CmFcpInitializeSectionState((__int64)v0);
    v0 = (void *)(v1 + 24);
  }
  while ( v2 != 1 );
  memset_0(qword_140EF7588, 0, 0xE8uLL);
  RtlInitializeSwapReference(qword_140EF7588);
  memset_0(&unk_140EF75A0, 0, 0x60uLL);
  memset_0(&unk_140EF7600, 0, 0x60uLL);
  RtlInitializeSwapReference(qword_140EF7678);
  CmSiRWLockInitialize(&stru_140EF7690);
  stru_140EF76B0.TargetInfoAsUlong = 275;
  stru_140EF76B0.DpcData = 0LL;
  stru_140EF76B0.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerDrainUsageNotificationsDpc;
  stru_140EF76B0.ProcessorHistory = 0LL;
  stru_140EF76B0.DeferredContext = CmFcSystemManager;
  CmpWorkItemInitialize(
    (__int64)&stru_140EF76F0,
    4,
    (__int64)CmFcpManagerDrainUsageNotificationsWorker,
    (__int64)CmFcSystemManager);
  CmpWorkItemInitialize((__int64)&unk_140EF7738, v3, (__int64)CmFcpManagerRetryUsageNotificationsWorker, v4);
  CmSiRWLockInitialize(&stru_140EF7778);
  qword_140EF7788 = (__int64)&qword_140EF7780;
  qword_140EF7780 = (__int64)&qword_140EF7780;
  qword_140EF7AD8 = (__int64)&qword_140EF7AD0;
  qword_140EF7AD0 = (__int64)&qword_140EF7AD0;
  CmSiRWLockInitialize(&stru_140EF78C8);
  stru_140EF7B10.TargetInfoAsUlong = 275;
  stru_140EF7B10.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerArmFeatureUsageProviderFlushTimerDpc;
  stru_140EF7B10.DeferredContext = CmFcSystemManager;
  stru_140EF7B50.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc;
  stru_140EF7B10.DpcData = v5;
  stru_140EF7B10.ProcessorHistory = (KAFFINITY)v5;
  stru_140EF7B50.TargetInfoAsUlong = 275;
  stru_140EF7B50.DeferredContext = CmFcSystemManager;
  stru_140EF7B50.DpcData = v5;
  stru_140EF7B50.ProcessorHistory = (KAFFINITY)v5;
  RtlInitializeSwapReference(qword_140EF78B0);
  xmmword_140EF7AF0 = 0LL;
  CmSiRWLockInitialize(&stru_140EF7B08);
  CmpWorkItemInitialize((__int64)&stru_140EF7BA0, v6, (__int64)CmFcpManagerFlushFeatureUsageDataWorker, v7);
  CmpWorkItemInitialize((__int64)&unk_140EF7BE0, v8, (__int64)CmFcpManagerPublishFeatureUsageDataBuffersWorker, v9);
  CmpWorkItemInitialize(
    (__int64)&stru_140EF7C20,
    v10,
    (__int64)CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker,
    v11);
  result = &qword_140EF7C78;
  qword_140EF7C80 = (__int64)&qword_140EF7C78;
  qword_140EF7C78 = (__int64)&qword_140EF7C78;
  qword_140EF7AE8 = (__int64)&qword_140EF7AE0;
  qword_140EF7AE0 = (__int64)&qword_140EF7AE0;
  qword_140EF7B00 = v13;
  word_140EF7C70 = v13;
  byte_140EF7C72 = 6;
  dword_140EF7C74 = v13;
  return result;
}
