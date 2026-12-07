/*
 * XREFs of ExpInitSystemPhase1
 * Callers:
 *     ExInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeProcessor
 *     ExpAeThresholdInitialization
 *     ExpEventInitialization
 *     ExpGetProductInfoSuiteTypeMap
 *     ExpHeapInitPhase1
 *     ExpInitializeCallbacks
 *     ExpInitializeCrossVmIntegration
 *     ExpInitializeSvm
 *     ExpKeyedEventInitialization
 *     ExpMutantInitialization
 *     ExpPrmInitialization
 *     ExpProfileInitialization
 *     ExpSaInitialize
 *     ExpSemaphoreInitialization
 *     ExpTimerInitialization
 *     ExpWin32Initialization
 *     ExpWorkerFactoryInitialization
 *     ExpWorkerInitialization
 *     ExRegisterHost
 *     Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledDeviceUsageNoInline
 *     KeQueryMaximumProcessorCountEx
 *     RtlGetProductInfo
 *     UcInitialize
 */

char __fastcall ExpInitSystemPhase1(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v2; // ebx
  bool i; // di
  bool v4; // r13
  bool v5; // bl
  char v6; // di
  char v7; // si
  bool v8; // r14
  bool v9; // r15
  char v10; // r12
  bool v11; // al
  int v12; // eax
  bool v13; // dl
  bool v14; // cf
  bool v15; // bl
  _OWORD *Pool2; // rax
  char v17; // bl
  char v18; // di
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v25[8]; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-48h]
  int v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-38h]
  _QWORD v29[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 ReturnedProductType; // [rsp+C0h] [rbp+40h] BYREF
  char inited; // [rsp+C8h] [rbp+48h]
  char v32; // [rsp+D0h] [rbp+50h]

  ReturnedProductType = a1;
  ExpSpinCycleCount = 0;
  if ( KeQueryMaximumProcessorCountEx(0xFFFFu) > 1 )
  {
    ExpSpinCycleCount = 10240;
  }
  IsEnabledDeviceUsageNoInline = Feature_Servicing_DisallowSharedLockImplicitUpgrade__private_IsEnabledDeviceUsageNoInline();
  ExpHostListLock = 0LL;
  ExpKeyManipLock = 0LL;
  ExpSysDbgLock = 0LL;
  qword_140FDB040 = (__int64)&ExpHostList;
  ExpPushLockAllowImplicitUpgrade = IsEnabledDeviceUsageNoInline == 0;
  ExpHostList = (__int64)&ExpHostList;
  ExpPlatformBinaryLock = 0LL;
  v2 = 0;
  for ( i = (int)ExpWorkerInitialization() >= 0; v2 < (unsigned int)KeNumberProcessors_0; ++v2 )
  {
    ExInitializeProcessor(*((_QWORD *)&KiProcessorBlock + v2), 0);
  }
  v4 = ExpEventInitialization() && i;
  v5 = ExpMutantInitialization();
  v6 = ExpAeThresholdInitialization();
  v7 = ExpInitializeCallbacks();
  v8 = ExpSemaphoreInitialization();
  v9 = ExpTimerInitialization();
  v10 = ExpSaInitialize();
  inited = ExpHeapInitPhase1();
  v11 = ExpProfileInitialization();
  ExpUuidLock = 0LL;
  v32 = v11;
  ExpUuidLastTimeAllocated = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v12 = ExpKeyedEventInitialization();
  v14 = inited != 0;
  inited = -inited;
  v13 = v14 && v10 != 0 && v9 && v8 && v7 != 0 && v6 != 0 && v5 && v4;
  v14 = v32 != 0;
  v32 = -v32;
  v15 = 0;
  if ( v12 >= 0 )
  {
    v15 = v14 && v13;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, ' fnW');
  ExpWnfDispatcher = (__int64)Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *(_DWORD *)Pool2 = 3148040;
    *((_QWORD *)Pool2 + 3) = ExpWnfWorkItemRoutine;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_QWORD *)Pool2 + 1) = 0LL;
    UcInitialize(2);
  }
  else
  {
    v15 = 0;
  }
  v17 = ExpWin32Initialization() && v15;
  v18 = 0;
  if ( (int)ExpWorkerFactoryInitialization() >= 0 )
  {
    v18 = v17;
  }
  v19 = ExpMicrocodeInitialization(1LL);
  if ( v19 < 0 && v19 != -1073741637 )
  {
    v18 = 0;
  }
  ExpPrmInitialization((_QWORD *)(*(_QWORD *)(ReturnedProductType + 240) + 2600LL));
  LODWORD(ReturnedProductType) = 0;
  v26 = 0;
  if ( RtlGetProductInfo(6u, 0, 0, 0, (PULONG)&ReturnedProductType)
    && (_DWORD)ReturnedProductType != -1412584499
    && ExpGetProductInfoSuiteTypeMap(ReturnedProductType, (__int64)v25, v21)
    && SharedUserData.NtProductType != v26
    && (SharedUserData.NtProductType != NtProductLanManNt || v26 != 3) )
  {
    *(_DWORD *)(MmWriteableSharedUserData + 612) = v26;
  }
  v29[0] = 65537LL;
  v29[1] = &v27;
  v29[2] = 1LL;
  v29[3] = ExpPcwHostCallback;
  v27 = 1;
  v28 = 0LL;
  v29[4] = 0LL;
  if ( (int)ExRegisterHost(&ExpPcwExtensionHost, v20, (__int64)v29) < 0 )
  {
    ExpPcwExtensionHost = 0LL;
  }
  ExpInitializeCrossVmIntegration(v23, v22);
  ExpInitializeSvm();
  return v18;
}
