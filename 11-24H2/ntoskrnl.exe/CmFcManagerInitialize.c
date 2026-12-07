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
  CmSiRWLockInitialize(&stru_140EF74E8);
  CmSiRWLockInitialize(&stru_140EF74F0);
  v0 = &unk_140EF7508;
  do
  {
    CmFcpInitializeSectionState((__int64)v0);
    v0 = (void *)(v1 + 24);
  }
  while ( v2 != 1 );
  memset_0(qword_140EF7568, 0, 0xE8uLL);
  RtlInitializeSwapReference(qword_140EF7568);
  memset_0(&unk_140EF7580, 0, 0x60uLL);
  memset_0(&unk_140EF75E0, 0, 0x60uLL);
  RtlInitializeSwapReference(qword_140EF7658);
  CmSiRWLockInitialize(&stru_140EF7670);
  stru_140EF7690.TargetInfoAsUlong = 275;
  stru_140EF7690.DpcData = 0LL;
  stru_140EF7690.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerDrainUsageNotificationsDpc;
  stru_140EF7690.ProcessorHistory = 0LL;
  stru_140EF7690.DeferredContext = CmFcSystemManager;
  CmpWorkItemInitialize(
    (__int64)&stru_140EF76D0,
    4,
    (__int64)CmFcpManagerDrainUsageNotificationsWorker,
    (__int64)CmFcSystemManager);
  CmpWorkItemInitialize((__int64)&unk_140EF7718, v3, (__int64)CmFcpManagerRetryUsageNotificationsWorker, v4);
  CmSiRWLockInitialize(&stru_140EF7758);
  qword_140EF7768 = (__int64)&qword_140EF7760;
  qword_140EF7760 = (__int64)&qword_140EF7760;
  qword_140EF7AB8 = (__int64)&qword_140EF7AB0;
  qword_140EF7AB0 = (__int64)&qword_140EF7AB0;
  CmSiRWLockInitialize(&stru_140EF78A8);
  stru_140EF7AF0.TargetInfoAsUlong = 275;
  stru_140EF7AF0.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerArmFeatureUsageProviderFlushTimerDpc;
  stru_140EF7AF0.DeferredContext = CmFcSystemManager;
  stru_140EF7B30.DeferredRoutine = (PKDEFERRED_ROUTINE)CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc;
  stru_140EF7AF0.DpcData = v5;
  stru_140EF7AF0.ProcessorHistory = (KAFFINITY)v5;
  stru_140EF7B30.TargetInfoAsUlong = 275;
  stru_140EF7B30.DeferredContext = CmFcSystemManager;
  stru_140EF7B30.DpcData = v5;
  stru_140EF7B30.ProcessorHistory = (KAFFINITY)v5;
  RtlInitializeSwapReference(qword_140EF7890);
  xmmword_140EF7AD0 = 0LL;
  CmSiRWLockInitialize(&stru_140EF7AE8);
  CmpWorkItemInitialize((__int64)&stru_140EF7B80, v6, (__int64)CmFcpManagerFlushFeatureUsageDataWorker, v7);
  CmpWorkItemInitialize((__int64)&unk_140EF7BC0, v8, (__int64)CmFcpManagerPublishFeatureUsageDataBuffersWorker, v9);
  CmpWorkItemInitialize(
    (__int64)&stru_140EF7C00,
    v10,
    (__int64)CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker,
    v11);
  result = &qword_140EF7C58;
  qword_140EF7C60 = (__int64)&qword_140EF7C58;
  qword_140EF7C58 = (__int64)&qword_140EF7C58;
  qword_140EF7AC8 = (__int64)&qword_140EF7AC0;
  qword_140EF7AC0 = (__int64)&qword_140EF7AC0;
  qword_140EF7AE0 = v13;
  word_140EF7C50 = v13;
  byte_140EF7C52 = 6;
  dword_140EF7C54 = v13;
  return result;
}
