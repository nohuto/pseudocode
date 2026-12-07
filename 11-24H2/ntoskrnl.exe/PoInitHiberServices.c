/*
 * XREFs of PoInitHiberServices
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BcdCloseStore
 *     BcdOpenStore
 *     ExIsSoftBoot
 *     Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLock
 *     PopAdaptiveClearInitialSystemPowerState
 *     PopBcdClearPendingResume
 *     PopBcdEstablishResumeObject
 *     PopHibernateEvaluation
 *     PopInitializeHibernateGlobals
 *     PopReleasePolicyLock
 *     PopReleaseTransitionLock
 *     PopSubscribeHibernatePolicyWnf
 *     PopTraceHibernatePolicyUpdate
 *     PopUpdateDeviceFamily
 *     RtlInitUnicodeString
 */

NTSTATUS PoInitHiberServices()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rdx
  const UNICODE_STRING *v3; // rcx
  HANDLE v4; // rbx
  const UNICODE_STRING *v5; // rcx
  __int64 v6; // rcx
  NTSTATUS result; // eax
  bool v8; // [rsp+30h] [rbp+8h] BYREF
  HANDLE BcdStoreHandle; // [rsp+38h] [rbp+10h] BYREF

  BcdStoreHandle = 0LL;
  v8 = 0;
  RtlInitUnicodeString(&PoHiberFileRoot, L"\\OSDataRoot");
  PopInitializeHibernateGlobals();
  v0 = PopHiberFileTypeReg;
  if ( PopHiberFileTypeReg != -1 || (v0 = PopHiberFileTypeDefaultReg, PopHiberFileTypeDefaultReg != -1) )
  {
    PopHiberFileType = v0;
  }
  PopAcquireTransitionLock(2);
  PopAcquirePolicyLock();
  v1 = PopAllowHibernateReg;
  PopHibernateEvaluation(1, 1, &v8);
  PopReleasePolicyLock();
  PopReleaseTransitionLock(2);
  LOBYTE(v2) = v8;
  PopTraceHibernatePolicyUpdate(v1, v2);
  if ( !ExIsSoftBoot()
    && (v8 || !PopHiberBootOptimizationEnabledReg)
    && BcdOpenStore(v3, BCD_OPEN_SYNC_FIRMWARE_ENTRIES, &BcdStoreHandle) >= 0 )
  {
    v4 = BcdStoreHandle;
    PopBcdEstablishResumeObject(BcdStoreHandle, 0LL);
    PopBcdClearPendingResume(v4);
    BcdCloseStore(v4);
  }
  PopSubscribeHibernatePolicyWnf();
  PopAdaptiveClearInitialSystemPowerState(v5);
  if ( qword_140E67848 )
  {
    guard_dispatch_icall_no_overrides(v6);
  }
  result = Feature_Servicing_GamingHandheldPowBtnFilter__private_IsEnabledDeviceUsageNoInline();
  if ( result )
  {
    return PopUpdateDeviceFamily(0LL);
  }
  return result;
}
