/*
 * XREFs of PsmInitializeServiceExtension4
 * Callers:
 *     <none>
 * Callees:
 *     ??0ModernResourceEnforcer@@QEAA@PEAU_PSM_EXT_INTERNAL_FUNCTION_TABLE4@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ArManagerCreate@@YAJPEAPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpCleanupAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpGetResourceManagerRuntimeConfiguration@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@@Z
 *     ?RmpInitializeAllModules@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@PEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpRundownAllModules@@YAXPEAU_RM_SERVICE_GLOBALS@@@Z
 *     ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockAcquireExclusive
 *     CempLockTrackerClearForThread
 *     CempLockTrackerMarkAcquired
 *     CempLockTrackerMarkReleased
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     IsPsmQueryBackgroundActivationTypePresent
 *     IsQueryUserTokenPresent
 *     memset_0
 *     RmpLaunchAllRpcServers
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

void __fastcall PsmInitializeServiceExtension4(struct _PSM_EXT_INTERNAL_FUNCTION_TABLE4 *a1)
{
  struct _ACTIVITY_RESTARTER *v2; // rsi
  ModernResourceEnforcer *v3; // rax
  PTP_WORK *v4; // rdi
  struct _RM_SERVICE_GLOBALS *v5; // r14
  int AllModuleState; // ebx
  PTP_WORK *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  PVOID v10; // r14
  struct _RM_SERVICE_GLOBALS *v11; // rbx
  struct _ACTIVITY_RESTARTER *v12; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v14[176]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v16[144]; // [rsp+190h] [rbp+90h] BYREF

  memset_0(v15, 0, 0x88uLL);
  memset_0(v16, 0, 0x88uLL);
  HampLockTrackerId = TlsAlloc();
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  v2 = 0LL;
  v12 = 0LL;
  if ( IsPsmQueryBackgroundActivationTypePresent() && IsQueryUserTokenPresent() )
  {
    v3 = (ModernResourceEnforcer *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v3 || (v4 = (PTP_WORK *)ModernResourceEnforcer::ModernResourceEnforcer(v3, a1)) == 0LL )
    {
LABEL_18:
      v11 = (struct _RM_SERVICE_GLOBALS *)RmSvcGlobals;
      if ( RmSvcGlobals )
      {
        RmpRundownAllModules((struct _RM_SERVICE_GLOBALS *)RmSvcGlobals);
        RmpCleanupAllModules(v11);
        RmSvcGlobals = 0LL;
      }
      goto LABEL_20;
    }
    RmSvcGlobals = &RmpSvcGlobals;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1800E2278, 0LL, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(
      (char *)&dword_1800E22B0,
      (__int64)HampManagerTracingControlCallback,
      (__int64)RmSvcGlobals + 2360);
    v5 = (struct _RM_SERVICE_GLOBALS *)RmSvcGlobals;
    memset_0(v14, 0, sizeof(v14));
    RmpGetResourceManagerRuntimeConfiguration((struct _RM_RUNTIME_CONFIGURATION *)v14);
    RmpInitializeAllModules((struct _RM_RUNTIME_CONFIGURATION *)v14, v5);
    AllModuleState = RmpAllocateAllModuleState(v4, v5);
    if ( AllModuleState >= 0 )
    {
      AllModuleState = RmpStartAllModules((char *)v5);
      if ( AllModuleState >= 0 )
      {
        g_pResourceManager = (ExecutionModel::ResourceManager *)*((_QWORD *)RmSvcGlobals + 443);
        (*(void (__fastcall **)(ExecutionModel::ResourceManager *))(*(_QWORD *)g_pResourceManager + 8LL))(g_pResourceManager);
        AllModuleState = RmpLaunchAllRpcServers();
        v7 = v4;
        if ( AllModuleState < 0 )
        {
LABEL_12:
          (*((void (__fastcall **)(PTP_WORK *))*v7 + 2))(v7);
          goto LABEL_15;
        }
        ArLockTrackerId = TlsAlloc();
        AllModuleState = ArManagerCreate(&v12);
        v7 = v4;
        if ( AllModuleState < 0 )
        {
          v2 = v12;
          goto LABEL_12;
        }
        ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v16);
        CempLockTrackerMarkAcquired(ArLockTrackerId, v8, 0, 0);
        CempLockAcquireExclusive((__int64)&ArGlobalLock);
        ArGlobals = (PRTL_RB_TREE)v12;
        dword_1800E3450 = 0;
        RtlReleaseSRWLockExclusive(&ArGlobalLock);
        CempLockTrackerMarkReleased(ArLockTrackerId, v9, 0);
        CempLockTrackerClearForThread(ArLockTrackerId);
        v10 = RmSvcGlobals;
        if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
        {
          v13[0] = RmGameModeCpuSetManagerCreateClientContext;
          v13[1] = RmGameModeCpuSetManagerAcquireExplicitCpuSets;
          v13[2] = RmGameModeCpuSetManagerRegisterProcessWithAllocation;
          v13[3] = RmGameModeCpuSetManagerReleaseAllocation;
          v13[4] = RmGameModeCpuSetManagerReleaseProcessRegistration;
          InitializeGameModeExtension((__int64)v13, (__int64)v10);
        }
      }
    }
    v7 = v4;
    goto LABEL_12;
  }
  AllModuleState = -1073741822;
LABEL_15:
  if ( v2 )
  {
    ArManagerDestroy(v2);
  }
  if ( AllModuleState < 0 )
  {
    goto LABEL_18;
  }
LABEL_20:
  CempLockTrackerClearForThread(HampLockTrackerId);
}
