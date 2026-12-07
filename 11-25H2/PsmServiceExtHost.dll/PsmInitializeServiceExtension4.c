/*
 * XREFs of PsmInitializeServiceExtension4
 * Callers:
 *     <none>
 * Callees:
 *     ??0ModernResourceEnforcer@@QEAA@PEAU_PSM_EXT_INTERNAL_FUNCTION_TABLE4@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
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
 *     SystemStateTrackerCreate
 *     SystemStateTrackerStart
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

void __fastcall PsmInitializeServiceExtension4(struct _PSM_EXT_INTERNAL_FUNCTION_TABLE4 *a1)
{
  struct _ACTIVITY_RESTARTER *v2; // rsi
  ModernResourceEnforcer *v3; // rax
  __int64 v4; // rcx
  PTP_WORK *v5; // rdi
  int AllModuleState; // ebx
  PTP_WORK *v7; // rcx
  struct _RM_SERVICE_GLOBALS *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rdx
  PVOID v11; // r14
  struct _RM_SERVICE_GLOBALS *v12; // rbx
  struct _ACTIVITY_RESTARTER *v13; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v14[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[176]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[144]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v17[144]; // [rsp+190h] [rbp+90h] BYREF

  memset_0(v16, 0, 0x88uLL);
  memset_0(v17, 0, 0x88uLL);
  HampLockTrackerId = TlsAlloc();
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v16);
  v2 = 0LL;
  v13 = 0LL;
  if ( IsPsmQueryBackgroundActivationTypePresent() && IsQueryUserTokenPresent() )
  {
    v3 = (ModernResourceEnforcer *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v3 || (v5 = (PTP_WORK *)ModernResourceEnforcer::ModernResourceEnforcer(v3, a1)) == 0LL )
    {
LABEL_20:
      v12 = (struct _RM_SERVICE_GLOBALS *)RmSvcGlobals;
      if ( RmSvcGlobals )
      {
        RmpRundownAllModules((struct _RM_SERVICE_GLOBALS *)RmSvcGlobals);
        RmpCleanupAllModules(v12);
        RmSvcGlobals = 0LL;
      }
      goto LABEL_22;
    }
    AllModuleState = SystemStateTrackerCreate(v4);
    v7 = v5;
    if ( AllModuleState < 0 )
    {
      goto LABEL_14;
    }
    AllModuleState = SystemStateTrackerStart((__int64)v5);
    v7 = v5;
    if ( AllModuleState < 0 )
    {
      goto LABEL_14;
    }
    RmSvcGlobals = &RmpSvcGlobals;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1800E8278, 0LL, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(
      (char *)&dword_1800E82B0,
      (__int64)HampManagerTracingControlCallback,
      (__int64)RmSvcGlobals + 2248);
    v8 = (struct _RM_SERVICE_GLOBALS *)RmSvcGlobals;
    memset_0(v15, 0, sizeof(v15));
    RmpGetResourceManagerRuntimeConfiguration((struct _RM_RUNTIME_CONFIGURATION *)v15);
    RmpInitializeAllModules((struct _RM_RUNTIME_CONFIGURATION *)v15, v8);
    AllModuleState = RmpAllocateAllModuleState(v5, v8);
    if ( AllModuleState >= 0 )
    {
      AllModuleState = RmpStartAllModules((char *)v8);
      if ( AllModuleState >= 0 )
      {
        g_pResourceManager = (ExecutionModel::ResourceManager *)*((_QWORD *)RmSvcGlobals + 442);
        (*(void (__fastcall **)(ExecutionModel::ResourceManager *))(*(_QWORD *)g_pResourceManager + 8LL))(g_pResourceManager);
        AllModuleState = RmpLaunchAllRpcServers();
        v7 = v5;
        if ( AllModuleState < 0 )
        {
LABEL_14:
          (*((void (__fastcall **)(PTP_WORK *))*v7 + 2))(v7);
          goto LABEL_17;
        }
        ArLockTrackerId = TlsAlloc();
        AllModuleState = ArManagerCreate((PTP_CALLBACK_ENVIRON)((char *)RmSvcGlobals + 3224), &v13);
        v7 = v5;
        if ( AllModuleState < 0 )
        {
          v2 = v13;
          goto LABEL_14;
        }
        ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v17);
        CempLockTrackerMarkAcquired(ArLockTrackerId, v9, 0, 0);
        CempLockAcquireExclusive((__int64)&ArGlobalLock);
        dword_1800E9470 = 0;
        ArGlobals = (PRTL_RB_TREE)v13;
        RtlReleaseSRWLockExclusive(&ArGlobalLock);
        CempLockTrackerMarkReleased(ArLockTrackerId, v10, 0);
        CempLockTrackerClearForThread(ArLockTrackerId);
        v11 = RmSvcGlobals;
        if ( IsNotifyGameModeExtensionRecipientsPresentPresent() )
        {
          v14[0] = RmGameModeCpuSetManagerCreateClientContext;
          v14[1] = RmGameModeCpuSetManagerAcquireExplicitCpuSets;
          v14[2] = RmGameModeCpuSetManagerRegisterProcessWithAllocation;
          v14[3] = RmGameModeCpuSetManagerReleaseAllocation;
          v14[4] = RmGameModeCpuSetManagerReleaseProcessRegistration;
          InitializeGameModeExtension((__int64)v14, (__int64)v11);
        }
      }
    }
    v7 = v5;
    goto LABEL_14;
  }
  AllModuleState = -1073741822;
LABEL_17:
  if ( v2 )
  {
    ArManagerDestroy(v2);
  }
  if ( AllModuleState < 0 )
  {
    goto LABEL_20;
  }
LABEL_22:
  CempLockTrackerClearForThread(HampLockTrackerId);
}
