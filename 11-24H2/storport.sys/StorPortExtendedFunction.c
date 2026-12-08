/*
 * XREFs of StorPortExtendedFunction
 * Callers:
 *     NvmeDumpFreeDumpAdapterInfo
 *     NvmeDumpPopulateMiniportDumpInfo
 * Callees:
 *     ExtensionExtendedFuncPost
 *     ExtensionExtendedFuncPre
 *     ExtensionExtendedFuncReplace
 *     ExtensionSendMiniportData
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting
 *     Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting
 *     Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline
 *     Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     NvmeAdapterStorMQAddController
 *     NvmeAdapterStorMQRemoveController
 *     NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 *     NvmeFreeContiguousMemorySpecifyCacheEx
 *     NvmeGetMessageNumberFromProcessorNumber
 *     NVMeIceMakeNvmePciAddress
 *     NvmeInitializePerfOpts
 *     RaidAdapterCacheOperationalPowerRange
 *     RaidAdapterFindUnit
 *     RaidAdapterIsRegisteredForIdleDetection
 *     RaidAdapterPoFxActivateComponentFromMiniport
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidCaptureLiveDump
 *     RaidGetAssociatedXrb
 *     RaidGetD3ColdCapability
 *     RaidGetD3ColdInterface
 *     RaidGetMessageNumberFromProcessorNumber
 *     RaidGetStartIoPerfParams
 *     RaidInitializeCryptoEngine
 *     RaidInitializePerfOpts
 *     RaidInitializeRpmb
 *     RaidMaskUnmaskPciMsixEntry
 *     RaidNtStatusToStorStatus
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceEnableNvmeDevice
 *     RaidNvmeIceIoComplete
 *     RaidNvmeIceIoStart
 *     RaidNvmeIceQueryNvmeCapabilities
 *     RaidNvmeIceQuerySupport
 *     RaidpPortGetAdapter
 *     RaidRegisterPerfStates
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxActivateComponentFromMiniport
 *     RaidUnitPoFxIdleComponentFromMiniport
 *     RaMiniportSaveFeatureList
 *     RaValidateMiniportSystemThreadPriority
 *     StorAcquireSpinLockEx
 *     StorAdapterDeviceRegistryKeyProxy
 *     StorBuildScatterGatherListProxy
 *     StorCancelDpc
 *     StorDelayExecution
 *     StorEnableRegistryKeyNotification
 *     StorEtwMiniportLogByteStream
 *     StorEtwMiniportLogError
 *     StorEtwNvmeMiniportEventProxy
 *     StorEtwRaidMiniportEventProxy
 *     StorpAcquireMSISpinLock
 *     StorpAdapterInitializePoFxPower
 *     StorpAllocateContiguousMemorySpecifyCacheNodeEx
 *     StorpAllocateHostMemoryBuffer
 *     StorpAllocateMdl
 *     StorpAllocatePool
 *     StorpBuildMdlForNonPagedPool
 *     StorpCompleteServiceIrp
 *     StorpFlushDataBufferMdl
 *     StorpFreeContiguousMemorySpecifyCacheEx
 *     StorpFreeHostMemoryBuffer
 *     StorpFreeMdl
 *     StorpFreePool
 *     StorpFreeTimer
 *     StorpFreeWorkItem
 *     StorpGetActiveNodeCount
 *     StorpGetDataInSgList
 *     StorpGetDeviceBase2
 *     StorpGetDeviceObjects
 *     StorpGetMSIInfo
 *     StorpGetNodeAffinity2
 *     StorpGetOriginalMdl
 *     StorpGetPfns
 *     StorpGetRequestInfo
 *     StorpGetSystemAddress
 *     StorpInitializeTimer
 *     StorpInitializeWorkItem
 *     StorpLogRegisterAdapterPerfStates
 *     StorpLogSystemEvent
 *     StorPortpGetDriverProxyEndpointWrapper
 *     StorPortpInvokeAcpiMethod
 *     StorPortpIsDriverHotSwapEnabled
 *     StorPortpRegisterDriverProxy
 *     StorPortpRegisterDriverProxyEndpoints
 *     StorPortpSetPowerSettingNotificationGuids
 *     StorPortReadRegistryULongKey
 *     StorpPutScatterGatherList
 *     StorpQueueWorkItemInternal
 *     StorpReleaseMSISpinLock
 *     StorpRequestTimer
 *     StorpSetUnitAttributes
 *     StorpTelemetryMiniportEvent
 *     StorpUnitInitializePoFxPower
 *     StorReset
 *     WPP_SF_d
 */

__int64 StorPortExtendedFunction(unsigned int a1, __int64 a2, ...)
{
  _MDL *v2; // r8
  __int64 v4; // r15
  unsigned int Pool; // r14d
  int *v6; // r10
  __int64 *v7; // rsi
  __int64 v8; // rbx
  int v9; // eax
  char v11; // bl
  int *QuadPart; // rdi
  _MDL *v13; // rbx
  __int64 v14; // rdi
  _MDL *v15; // rbx
  _DWORD *v16; // rdi
  KAFFINITY *v17; // rdi
  USHORT v18; // bx
  _MDL *v19; // rbx
  _MDL *v20; // rbx
  ULONG *v21; // rbx
  ULONG ProcessorIndexFromNumber; // eax
  int v23; // ecx
  int LockArray_high; // eax
  int v25; // ecx
  _MDL *v26; // rbx
  int LogicalProcessorRelationship; // eax
  ULONG v28; // eax
  PHYSICAL_ADDRESS *v29; // rbx
  PVOID ContiguousNodeMemory; // rax
  _IRP *StartVa; // rcx
  _MDL *Next; // rcx
  PSLIST_ENTRY *v33; // rbx
  PSLIST_ENTRY *v34; // rbx
  PSLIST_ENTRY *v35; // rbx
  USHORT *v36; // rbx
  _MDL *v37; // rbx
  int v38; // eax
  _PROCESSOR_NUMBER *p_ProcNumber; // rax
  LARGE_INTEGER *v40; // rbx
  LARGE_INTEGER *v41; // rcx
  _MDL *v42; // rbx
  int *v43; // rdi
  _BYTE *v44; // rsi
  _MDL *v45; // rsi
  int v46; // r12d
  PHYSICAL_ADDRESS v47; // rdi
  ULONG LowPart; // r13d
  char v49; // al
  KIRQL CurrentIrql; // r15
  __int64 *Unit; // rax
  __int64 v52; // rdi
  ULONG v53; // eax
  unsigned int v54; // eax
  _MDL *v55; // rdi
  PHYSICAL_ADDRESS v56; // rsi
  ULONG v57; // r12d
  unsigned int v58; // r13d
  __int64 *v59; // rdi
  _MDL *v60; // rbx
  ULONG v61; // edi
  ULONGLONG v62; // rsi
  __int64 *v63; // rax
  __int64 *v64; // rbx
  __int64 v65; // rcx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  _MDL *v69; // rbx
  ULONG v70; // edi
  ULONGLONG v71; // rsi
  __int64 *v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rax
  _MDL *v77; // rbx
  const GUID *v78; // rsi
  void *v79; // r14
  PHYSICAL_ADDRESS v80; // r12
  void *v81; // r13
  ULONG_PTR *BytesReturned; // rdi
  __int64 *v83; // rax
  NTSTATUS v84; // eax
  POHANDLE *v85; // rcx
  NTSTATUS v86; // eax
  unsigned int v87; // ebx
  ULONG v88; // edi
  unsigned __int64 v89; // rsi
  __int64 v90; // rbx
  __int64 v91; // rax
  ULONG v92; // esi
  ULONG v93; // ebx
  unsigned int v94; // edi
  unsigned int v95; // r12d
  void *v96; // r13
  KIRQL v97; // r8
  __int64 v98; // rdx
  unsigned int v99; // ecx
  _MDL *v100; // rdi
  _QWORD *v101; // rbx
  _DWORD *v102; // rsi
  char *v103; // rdi
  _MDL *v104; // rbx
  __int64 *v105; // rax
  _DEVICE_OBJECT *v106; // rcx
  __int64 v107; // rdi
  unsigned int v108; // esi
  __int64 v109; // rbx
  _MDL *v110; // rcx
  int v111; // eax
  PLIST_ENTRY *v112; // rbx
  PLIST_ENTRY *v113; // rbx
  PLIST_ENTRY *v114; // rbx
  _MDL *v115; // rbx
  PHYSICAL_ADDRESS v116; // rbx
  __int64 AssociatedXrb; // rax
  int *v118; // rbx
  _MDL *v119; // rdi
  unsigned int v120; // eax
  int *v121; // rcx
  int v122; // r9d
  unsigned int v123; // esi
  unsigned int v124; // eax
  int v125; // ebx
  int v126; // ebx
  unsigned int v127; // edi
  PHYSICAL_ADDRESS *v128; // rdx
  HANDLE v129; // r8
  _MDL *v130; // r12
  PHYSICAL_ADDRESS v131; // rbx
  PHYSICAL_ADDRESS v132; // rdi
  PHYSICAL_ADDRESS v133; // rsi
  unsigned int v134; // eax
  unsigned int v135; // r13d
  _MDL *v136; // rdi
  PHYSICAL_ADDRESS v137; // rsi
  MEMORY_CACHING_TYPE v138; // r12d
  __int64 v139; // rbx
  PEX_TIMER *v140; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v142; // rbx
  BOOLEAN *v143; // rbx
  BOOLEAN v144; // al
  BOOLEAN *v145; // rbx
  BOOLEAN *v146; // rbx
  bool *v147; // rbx
  int v148; // eax
  LARGE_INTEGER *v149; // rbx
  _MDL *v150; // rdi
  BOOLEAN v151; // si
  _KEVENT *v152; // rbx
  const void *v153; // rdi
  unsigned int v154; // ebx
  int *v155; // rcx
  __int64 v156; // rdi
  _MDL *v157; // rbx
  int v158; // eax
  int *v159; // rdx
  _MDL *v160; // r14
  unsigned int v161; // r12d
  int v162; // r8d
  unsigned __int8 v163; // r9
  unsigned int v164; // r13d
  __int64 v165; // rbx
  int v166; // esi
  unsigned int *v167; // rdi
  _KDPC_WATCHDOG_INFORMATION *v168; // rdi
  KIRQL v169; // bl
  NTSTATUS v170; // edi
  NTSTATUS DpcWatchdogInformation; // eax
  unsigned int v172; // ebx
  char v173; // di
  int v174; // eax
  _MDL *v175; // rbx
  KSTART_ROUTINE *v176; // rbx
  void *v177; // r14
  int *v178; // rdi
  HANDLE *v179; // rsi
  unsigned int v180; // r8d
  NTSTATUS v181; // ebx
  HANDLE v182; // rcx
  NTSTATUS v183; // ebx
  _MDL *v184; // rdi
  unsigned int v185; // ebx
  NTSTATUS v186; // edi
  _GROUP_AFFINITY *v187; // rbx
  _GROUP_AFFINITY *v188; // rdi
  _GROUP_AFFINITY *v189; // rbx
  int v190; // eax
  _MDL *v191; // rbx
  __int64 v192; // rdi
  unsigned int v193; // esi
  PHYSICAL_ADDRESS v194; // r12
  unsigned int *v195; // rbx
  ULONG v196; // r12d
  unsigned __int64 v197; // r14
  unsigned int *v198; // rbx
  __int64 v199; // rdi
  __int64 *v200; // rsi
  __int64 v201; // rax
  unsigned int v202; // ebx
  _MDL *v203; // rdi
  unsigned int v204; // esi
  unsigned int v205; // r14d
  _QWORD *v206; // r15
  __int64 v207; // r12
  __int64 v208; // r13
  __int64 v209; // rax
  __int64 v210; // rbx
  _MDL *v211; // rbx
  __int64 v212; // rdi
  ULONG_PTR v213; // r12
  unsigned int v214; // r15d
  unsigned int v215; // r14d
  __int64 *v216; // rsi
  __int64 v217; // rdi
  unsigned int *v218; // rbx
  __int64 v219; // r13
  __int64 v220; // rbx
  int v221; // edi
  unsigned __int8 v222; // si
  PVOID **v223; // rbx
  unsigned int v224; // edi
  PHYSICAL_ADDRESS v225; // rbx
  __int64 v226; // rax
  unsigned int v227; // edi
  int v228; // ebx
  _QWORD *v229; // rdi
  _MDL *v230; // rbx
  ULONG Protect[2]; // [rsp+20h] [rbp-79h]
  int *v232; // [rsp+50h] [rbp-49h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-41h] BYREF
  int *v234; // [rsp+60h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+68h] [rbp-31h] BYREF
  PHYSICAL_ADDRESS *v236; // [rsp+70h] [rbp-29h] BYREF
  HANDLE ThreadHandle; // [rsp+78h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-19h] BYREF
  _MDL *v241; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  PHYSICAL_ADDRESS v243; // [rsp+118h] [rbp+7Fh]
  PHYSICAL_ADDRESS v244; // [rsp+120h] [rbp+87h]
  PHYSICAL_ADDRESS v245; // [rsp+128h] [rbp+8Fh]
  PHYSICAL_ADDRESS v246; // [rsp+130h] [rbp+97h]
  PHYSICAL_ADDRESS PreferredNode; // [rsp+138h] [rbp+9Fh]
  PHYSICAL_ADDRESS *v248; // [rsp+140h] [rbp+A7h]
  void *v249; // [rsp+148h] [rbp+AFh]
  unsigned int *v250; // [rsp+150h] [rbp+B7h]
  va_list va1; // [rsp+158h] [rbp+BFh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v241 = va_arg(va1, _MDL *);
  v2 = v241;
  v243.QuadPart = va_arg(va1, _QWORD);
  v244.QuadPart = va_arg(va1, _QWORD);
  v245.QuadPart = va_arg(va1, _QWORD);
  v246.QuadPart = va_arg(va1, _QWORD);
  PreferredNode.QuadPart = va_arg(va1, _QWORD);
  v248 = va_arg(va1, PHYSICAL_ADDRESS *);
  v249 = va_arg(va1, void *);
  v250 = va_arg(va1, unsigned int *);
  v4 = a2;
  OutBufferSize = 0LL;
  v232 = 0LL;
  v234 = 0LL;
  Pool = -1056964606;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( a1 == 122 || a1 == 123 || a1 - 124 < 2 )
  {
    if ( !a2 )
    {
      goto LABEL_5;
    }
    return 3238002694LL;
  }
  if ( !a2 )
  {
    return 3238002694LL;
  }
LABEL_5:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x52u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1);
    v6 = v234;
    v4 = a2;
  }
  if ( !StorpControl )
  {
    goto LABEL_20;
  }
  if ( !v4 )
  {
LABEL_17:
    if ( StorpControl && v232 )
    {
      ExtensionExtendedFuncPre((__int64)&dword_1401751E8, a1, (__int64)v232, (__int64)va);
      v6 = v234;
      v4 = a2;
      OutBufferSize = 0LL;
    }
LABEL_20:
    va_copy((va_list)OutBufferSize, va);
    switch ( a1 )
    {
      case 0u:
        Pool = StorpAllocatePool(v4, (unsigned int)v241, v243.LowPart, (PHYSICAL_ADDRESS)v244.QuadPart);
        goto LABEL_814;
      case 1u:
        Pool = StorpFreePool(v4, v241);
        goto LABEL_814;
      case 2u:
        Pool = StorpAllocateMdl(v4, v241, v243.LowPart, (PMDL *)v244.QuadPart);
        goto LABEL_814;
      case 3u:
        Pool = StorpFreeMdl(v4, v241);
        goto LABEL_814;
      case 4u:
        Pool = StorpBuildMdlForNonPagedPool(v4, v241);
        goto LABEL_814;
      case 5u:
        Pool = StorpGetSystemAddress(v4, (__int64)v241, 0, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 6u:
        Pool = StorpGetOriginalMdl(v4, (__int64)v241, 0, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 7u:
        Pool = StorpCompleteServiceIrp(v4, (__int64)v241);
        goto LABEL_814;
      case 8u:
        Pool = StorpGetDeviceObjects(v4, v241, (PHYSICAL_ADDRESS)v243.QuadPart, (PHYSICAL_ADDRESS)v244.QuadPart);
        goto LABEL_814;
      case 9u:
        Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
        goto LABEL_814;
      case 0xAu:
        Pool = StorpPutScatterGatherList(v4, (__int64)v241, v243.QuadPart);
        goto LABEL_814;
      case 0xBu:
        Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v241, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 0xCu:
        Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v241, v243.LowPart);
        goto LABEL_814;
      case 0xDu:
        Pool = StorpGetMSIInfo(v4, (unsigned int)v241, v243.QuadPart);
        goto LABEL_814;
      case 0xEu:
        v11 = (char)v241;
        QuadPart = (int *)v243.QuadPart;
        if ( v232 )
        {
          goto LABEL_41;
        }
        if ( v6 )
        {
          goto LABEL_40;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        if ( v232 )
        {
LABEL_41:
          Pool = RaidInitializePerfOpts((__int64)v232, v11, (__int64)QuadPart);
        }
        else
        {
          v6 = v234;
          if ( !v234 )
          {
            goto LABEL_39;
          }
LABEL_40:
          Pool = NvmeInitializePerfOpts((__int64)v6, v11, QuadPart);
        }
        goto LABEL_814;
      case 0xFu:
        v15 = v241;
        v16 = (_DWORD *)v243.QuadPart;
        if ( v232 )
        {
          goto LABEL_54;
        }
        if ( v6 )
        {
          goto LABEL_53;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        if ( v232 )
        {
LABEL_54:
          Pool = RaidGetStartIoPerfParams((__int64)v232, (__int64)v15, v16);
        }
        else
        {
          v6 = v234;
          if ( v234 )
          {
LABEL_53:
            Pool = RaidGetStartIoPerfParams((__int64)v6, (__int64)v15, v16);
          }
          else
          {
            Pool = -1056964602;
          }
        }
        goto LABEL_814;
      case 0x10u:
        Pool = StorpLogSystemEvent(v4, (__int64)v241, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 0x11u:
        if ( v241 )
        {
          KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v241);
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x12u:
        v19 = v241;
        if ( v241 )
        {
          LOWORD(v19->Next) = KeQueryActiveGroupCount();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x13u:
        v17 = (KAFFINITY *)v243.QuadPart;
        v18 = (unsigned __int16)v241;
        if ( v243.QuadPart )
        {
          if ( v18 <= KeQueryActiveGroupCount() )
          {
            *v17 = KeQueryGroupAffinity(v18);
            Pool = 0;
          }
          else
          {
            Pool = -1056964607;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x14u:
        Pool = StorpGetActiveNodeCount(v4, v241);
        goto LABEL_814;
      case 0x15u:
        if ( v243.QuadPart )
        {
          if ( (unsigned int)v241 <= 0xFFFF )
          {
            KeQueryNodeActiveAffinity((USHORT)v241, (PGROUP_AFFINITY)v243.QuadPart, 0LL);
            Pool = 0;
          }
          else
          {
            Pool = -1056964602;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x16u:
        v20 = v241;
        if ( v241 )
        {
          LODWORD(v20->Next) = KeQueryHighestNodeNumber();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x17u:
        LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                         (PPROCESSOR_NUMBER)v241,
                                         (LOGICAL_PROCESSOR_RELATIONSHIP)v243.LowPart,
                                         (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v244.QuadPart,
                                         (PULONG)v245.QuadPart);
        if ( LogicalProcessorRelationship != -1073741820 )
        {
          if ( LogicalProcessorRelationship == -1073741811 )
          {
            goto LABEL_39;
          }
          goto LABEL_692;
        }
        Pool = -1056964604;
        goto LABEL_814;
      case 0x18u:
        v28 = 4;
        v29 = v248;
        if ( v246.LowPart != 1 )
        {
          v28 = 516;
          if ( v246.LowPart == 2 )
          {
            v28 = 1028;
          }
        }
        ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                                 (SIZE_T)v241,
                                 v243,
                                 v244,
                                 v245,
                                 v28,
                                 PreferredNode.LowPart);
        v29->QuadPart = (__int64)ContiguousNodeMemory;
        Pool = 0;
        if ( !ContiguousNodeMemory )
        {
          Pool = -1056964605;
        }
        goto LABEL_814;
      case 0x19u:
        MmFreeContiguousMemorySpecifyCache(v241, v243.QuadPart, (MEMORY_CACHING_TYPE)v244.LowPart);
        Pool = 0;
        goto LABEL_814;
      case 0x1Au:
        Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v241, v243.QuadPart);
        goto LABEL_814;
      case 0x1Bu:
        Pool = StorPortpInvokeAcpiMethod(
                 v4,
                 (__int64)v241,
                 v243.LowPart,
                 (void *)v244.QuadPart,
                 v245.LowPart,
                 (LARGE_INTEGER *)v246.QuadPart,
                 PreferredNode.LowPart,
                 v248);
        goto LABEL_814;
      case 0x1Cu:
        Pool = StorpGetRequestInfo(v4, (__int64)v241, (__int16 *)v243.QuadPart);
        goto LABEL_814;
      case 0x1Du:
        Pool = StorpInitializeWorkItem(v4, v241);
        goto LABEL_814;
      case 0x1Eu:
        p_ProcNumber = 0LL;
        goto LABEL_132;
      case 0x1Fu:
        Pool = StorpFreeWorkItem(v4, (__int64)v241);
        goto LABEL_814;
      case 0x20u:
        Pool = StorpInitializeTimer(v4, (int ***)v241);
        goto LABEL_814;
      case 0x21u:
        Pool = StorpRequestTimer(v4, (__int64)v241, v243.QuadPart, v244.QuadPart, v245.QuadPart, v246.QuadPart);
        goto LABEL_814;
      case 0x22u:
        Pool = StorpFreeTimer(v4, (__int64)v241);
        goto LABEL_814;
      case 0x23u:
        InitializeSListHead((PSLIST_HEADER)v241);
        Pool = 0;
        goto LABEL_814;
      case 0x24u:
        v33 = (PSLIST_ENTRY *)v243.QuadPart;
        *v33 = ExpInterlockedFlushSList((PSLIST_HEADER)v241);
        Pool = 0;
        goto LABEL_814;
      case 0x25u:
        v34 = (PSLIST_ENTRY *)v243.QuadPart;
        *v34 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v241);
        Pool = 0;
        goto LABEL_814;
      case 0x26u:
        v35 = (PSLIST_ENTRY *)v244.QuadPart;
        *v35 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v241, (PSLIST_ENTRY)v243.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x27u:
        v36 = (USHORT *)v243.QuadPart;
        *v36 = ExQueryDepthSList((PSLIST_HEADER)v241);
        Pool = 0;
        goto LABEL_814;
      case 0x28u:
        if ( !v241 || !v243.QuadPart )
        {
          goto LABEL_39;
        }
        if ( BYTE2(v241->Next) == 40 )
        {
          StartVa = (_IRP *)v241[1].StartVa;
        }
        else
        {
          Next = v241[1].Next;
          if ( !Next || LODWORD(Next->Next) != 523124044 )
          {
            goto LABEL_110;
          }
          StartVa = (_IRP *)Next[3].StartVa;
        }
        if ( StartVa )
        {
          Pool = (IoGetActivityIdIrp(StartVa, (LPGUID)v243.QuadPart) >> 31) & 0xC1000001;
          goto LABEL_814;
        }
LABEL_110:
        Pool = -1056964607;
        if ( EtwActivityIdControl(3u, (LPGUID)v243.QuadPart) >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_814;
      case 0x29u:
        v37 = v241;
        if ( v232 )
        {
          goto LABEL_122;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_122:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v232 )
        {
          goto LABEL_39;
        }
        v38 = v232[14];
        if ( v38 == -1 )
        {
          Pool = -1056964599;
          goto LABEL_814;
        }
        if ( !v37 || LOWORD(v37->Next) != 1 || HIDWORD(v37->Next) < 4 )
        {
          goto LABEL_39;
        }
        WORD1(v37->Next) = v38;
        Pool = 0;
        v37->Size = -1;
        LOBYTE(v37->MdlFlags) = -1;
        goto LABEL_814;
      case 0x2Au:
        Pool = StorpGetOriginalMdl(v4, (__int64)v241, 1, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 0x2Bu:
        Pool = StorpGetSystemAddress(v4, (__int64)v241, 1, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 0x2Cu:
        Pool = StorpGetDataInSgList(v4, (__int64)v241, (PHYSICAL_ADDRESS)v243.QuadPart);
        goto LABEL_814;
      case 0x2Eu:
        Pool = StorpSetUnitAttributes(v4, (__int64)v241, v243.LowPart);
        goto LABEL_814;
      case 0x2Fu:
        v40 = (LARGE_INTEGER *)v243.QuadPart;
        v41 = (LARGE_INTEGER *)v241;
        if ( !v243.QuadPart )
        {
          goto LABEL_39;
        }
        if ( v241 )
        {
          v241->Next = (_MDL *)1;
        }
        if ( UseQPCTime )
        {
          *v40 = KeQueryPerformanceCounter(v41);
        }
        else
        {
          v40->QuadPart = KeQueryUnbiasedInterruptTime();
        }
        Pool = 0;
        goto LABEL_814;
      case 0x30u:
        v42 = v241;
        v43 = (int *)v243.QuadPart;
        v44 = (_BYTE *)v244.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
        }
        else if ( v42 )
        {
          Pool = StorpUnitInitializePoFxPower(a2, (__int64)v42, v43, v44);
        }
        else
        {
          Pool = StorpAdapterInitializePoFxPower(a2, (__int64)v43, v44);
        }
        goto LABEL_814;
      case 0x31u:
        v45 = v241;
        Pool = 0;
        v46 = 0;
        v47 = v243;
        LowPart = v244.LowPart;
        ProcNumber = (_PROCESSOR_NUMBER)v245.LowPart;
        if ( v232 )
        {
          goto LABEL_157;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_157:
        if ( v6 )
        {
          goto LABEL_158;
        }
        if ( !v47.QuadPart )
        {
          goto LABEL_168;
        }
        v49 = *(_BYTE *)(v47.QuadPart + 2);
        if ( v49 == 40 )
        {
          v8 = *(_QWORD *)(v47.QuadPart + 96);
        }
        else
        {
          v8 = *(_QWORD *)(v47.QuadPart + 48);
        }
        if ( !v8 || *(_DWORD *)v8 != 523124044 )
        {
          goto LABEL_39;
        }
        if ( v49 == 40 )
        {
          v46 = *(_DWORD *)(v47.QuadPart + 24);
        }
        else
        {
          v46 = *(_DWORD *)(v47.QuadPart + 12);
        }
LABEL_168:
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > 2u )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( ProcNumber )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v45 )
        {
          if ( LOWORD(v45->Next) != 1 )
          {
            goto LABEL_39;
          }
          if ( HIDWORD(v45->Next) < 4 )
          {
            goto LABEL_39;
          }
          ProcNumber = 0;
          ProcNumber.Group = v45->Size;
          ProcNumber.Number = v45->MdlFlags;
          Unit = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          v52 = (__int64)Unit;
          if ( !Unit )
          {
            goto LABEL_39;
          }
          if ( RuntimePowerDisabled )
          {
            goto LABEL_814;
          }
          if ( (v46 & 0x100800) != 0 )
          {
            if ( RaidUnitCheckAndAcquirePoFx((__int64)Unit) )
            {
              ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v52 + 1864));
              goto LABEL_814;
            }
            if ( !*(_QWORD *)(*(_QWORD *)(v52 + 24) + 4960LL) )
            {
              goto LABEL_814;
            }
          }
          if ( CurrentIrql == 2 || (*(_BYTE *)(v52 + 505) & 1) != 0 || *(char *)(v52 + 504) < 0 )
          {
            v53 = 2;
          }
          else
          {
            v53 = 0;
          }
          v54 = RaidUnitPoFxActivateComponentFromMiniport(v52, LowPart, v53);
          goto LABEL_189;
        }
        if ( RuntimePowerDisabled )
        {
          goto LABEL_814;
        }
        if ( *((_QWORD *)v232 + 620) && (v46 & 0x100800) == 0 )
        {
          if ( CurrentIrql == 2 || (*((_BYTE *)v232 + 107) & 6) != 0 )
          {
            v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v232, LowPart, 2u);
          }
          else
          {
            v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v232, LowPart, 0);
          }
LABEL_189:
          Pool = v54;
          if ( v8 )
          {
            *(_BYTE *)(v8 + 16) |= 0x80u;
          }
          goto LABEL_814;
        }
LABEL_645:
        Pool = -1056964601;
        goto LABEL_814;
      case 0x32u:
        v55 = v241;
        v56 = v243;
        v57 = v244.LowPart;
        v58 = v245.LowPart;
        if ( v232 )
        {
          goto LABEL_201;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_201:
        if ( v6 )
        {
          goto LABEL_814;
        }
        Pool = 0;
        if ( !v56.QuadPart )
        {
          goto LABEL_209;
        }
        if ( *(_BYTE *)(v56.QuadPart + 2) == 40 )
        {
          v8 = *(_QWORD *)(v56.QuadPart + 96);
        }
        else
        {
          v8 = *(_QWORD *)(v56.QuadPart + 48);
        }
        if ( !v8 || *(_DWORD *)v8 != 523124044 )
        {
          goto LABEL_39;
        }
        if ( *(char *)(v8 + 16) >= 0 )
        {
          goto LABEL_814;
        }
LABEL_209:
        if ( KeGetCurrentIrql() > 2u && !v8 )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( v58 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v55 )
        {
          if ( LOWORD(v55->Next) != 1 )
          {
            goto LABEL_39;
          }
          if ( HIDWORD(v55->Next) < 4 )
          {
            goto LABEL_39;
          }
          ProcNumber = 0;
          ProcNumber.Group = v55->Size;
          ProcNumber.Number = v55->MdlFlags;
          v59 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          if ( !v59 )
          {
            goto LABEL_39;
          }
          if ( !RuntimePowerDisabled )
          {
            if ( KeGetCurrentIrql() <= 2u )
            {
              Pool = RaidUnitPoFxIdleComponentFromMiniport((__int64)v59, v57);
            }
            else
            {
              *(_BYTE *)(v8 + 17) |= 2u;
              Pool = -1056964596;
              *(_DWORD *)(v8 + 748) = v57;
            }
          }
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          goto LABEL_814;
        }
        if ( *((_QWORD *)v232 + 620) )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            Pool = RaidAdapterPoFxIdleComponentFromMiniport((__int64)v232, v57);
          }
          else
          {
            *(_BYTE *)(v8 + 17) |= 1u;
            Pool = -1056964596;
            *(_DWORD *)(v8 + 748) = v57;
          }
          goto LABEL_814;
        }
        goto LABEL_645;
      case 0x33u:
        v60 = v241;
        v61 = v243.LowPart;
        v62 = v244.QuadPart;
        if ( v232 )
        {
          goto LABEL_232;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_232:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v60 )
        {
          if ( LOWORD(v60->Next) != 1 )
          {
            goto LABEL_39;
          }
          if ( HIDWORD(v60->Next) < 4 )
          {
            goto LABEL_39;
          }
          Pool = 0;
          ProcNumber = (_PROCESSOR_NUMBER)LOBYTE(v60->Size);
          HIBYTE(ProcNumber.Group) = HIBYTE(v60->Size);
          ProcNumber.Number = v60->MdlFlags;
          v63 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          v64 = v63;
          if ( !v63 )
          {
            goto LABEL_39;
          }
          if ( RuntimePowerDisabled )
          {
            goto LABEL_814;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v63) )
          {
            v65 = v64[234];
            v66 = *(_QWORD *)(v65 + 8);
            if ( v61 + 1 >= *(_DWORD *)(v66 + 8) && v61 + 1 <= *(_DWORD *)(v66 + 8) )
            {
              PoFxSetComponentLatency(*(POHANDLE *)v65, v61, v62);
              goto LABEL_247;
            }
            goto LABEL_246;
          }
          goto LABEL_645;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        v67 = *((_QWORD *)v232 + 620);
        if ( !v67 )
        {
          goto LABEL_645;
        }
        v68 = *(_QWORD *)(v67 + 8);
        if ( v61 + 1 >= *(_DWORD *)(v68 + 8) && v61 + 1 <= *(_DWORD *)(v68 + 8) )
        {
          PoFxSetComponentLatency(*(POHANDLE *)v67, v61, v62);
          Pool = 0;
          goto LABEL_814;
        }
        goto LABEL_39;
      case 0x34u:
        v69 = v241;
        v70 = v243.LowPart;
        v71 = v244.QuadPart;
        if ( v232 )
        {
          goto LABEL_257;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_257:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v69 )
        {
          if ( LOWORD(v69->Next) != 1 )
          {
            goto LABEL_39;
          }
          if ( HIDWORD(v69->Next) < 4 )
          {
            goto LABEL_39;
          }
          Pool = 0;
          ProcNumber = (_PROCESSOR_NUMBER)LOBYTE(v69->Size);
          HIBYTE(ProcNumber.Group) = HIBYTE(v69->Size);
          ProcNumber.Number = v69->MdlFlags;
          v72 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          v64 = v72;
          if ( !v72 )
          {
            goto LABEL_39;
          }
          if ( RuntimePowerDisabled )
          {
            goto LABEL_814;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v72) )
          {
            v73 = v64[234];
            v74 = *(_QWORD *)(v73 + 8);
            if ( v70 + 1 < *(_DWORD *)(v74 + 8) || v70 + 1 > *(_DWORD *)(v74 + 8) )
            {
LABEL_246:
              Pool = -1056964602;
            }
            else
            {
              PoFxSetComponentResidency(*(POHANDLE *)v73, v70, v71);
            }
            goto LABEL_247;
          }
          goto LABEL_645;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        v75 = *((_QWORD *)v232 + 620);
        if ( !v75 )
        {
          goto LABEL_645;
        }
        v76 = *(_QWORD *)(v75 + 8);
        if ( v70 + 1 >= *(_DWORD *)(v76 + 8) && v70 + 1 <= *(_DWORD *)(v76 + 8) )
        {
          PoFxSetComponentResidency(*(POHANDLE *)v75, v70, v71);
          Pool = 0;
          goto LABEL_814;
        }
        goto LABEL_39;
      case 0x35u:
        v77 = v241;
        v78 = (const GUID *)v243.QuadPart;
        v79 = (void *)v244.QuadPart;
        v80 = v245;
        v81 = (void *)v246.QuadPart;
        BytesReturned = (ULONG_PTR *)&v248->QuadPart;
        OutBufferSize = PreferredNode.QuadPart;
        if ( v232 )
        {
          goto LABEL_280;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_280:
        if ( v6 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          if ( BytesReturned )
          {
            *BytesReturned = 0LL;
          }
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v77 )
        {
          if ( LOWORD(v77->Next) != 1 )
          {
            goto LABEL_39;
          }
          if ( HIDWORD(v77->Next) < 4 )
          {
            goto LABEL_39;
          }
          ProcNumber = 0;
          ProcNumber.Group = v77->Size;
          ProcNumber.Number = v77->MdlFlags;
          v83 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          v64 = v83;
          if ( !v83 )
          {
            goto LABEL_39;
          }
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_814;
          }
          if ( RaidUnitCheckAndAcquirePoFx((__int64)v83) )
          {
            v84 = PoFxPowerControl(*(POHANDLE *)v64[234], v78, v79, v80.QuadPart, v81, OutBufferSize, BytesReturned);
            Pool = RaidNtStatusToStorStatus(v84);
LABEL_247:
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v64[233]);
            goto LABEL_814;
          }
        }
        else
        {
          if ( RuntimePowerDisabled )
          {
            Pool = 0;
            goto LABEL_814;
          }
          v85 = (POHANDLE *)*((_QWORD *)v232 + 620);
          if ( v85 )
          {
            v86 = PoFxPowerControl(*v85, v78, v79, v80.QuadPart, v81, OutBufferSize, BytesReturned);
            Pool = RaidNtStatusToStorStatus(v86);
            goto LABEL_814;
          }
        }
        goto LABEL_645;
      case 0x36u:
        Pool = StorpFlushDataBufferMdl(v4, (__int64)v241);
        goto LABEL_814;
      case 0x37u:
        v100 = v241;
        v101 = (_QWORD *)v243.QuadPart;
        v102 = (_DWORD *)v244.QuadPart;
        if ( v232 )
        {
          goto LABEL_359;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_359:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v102 || !v232 )
        {
          goto LABEL_39;
        }
        Pool = 0;
        *v102 = 0;
        if ( !v100 )
        {
          goto LABEL_367;
        }
        if ( LOWORD(v100->Next) != 1 || HIDWORD(v100->Next) < 4 )
        {
          goto LABEL_39;
        }
        ProcNumber = (_PROCESSOR_NUMBER)LOBYTE(v100->Size);
        HIBYTE(ProcNumber.Group) = HIBYTE(v100->Size);
        ProcNumber.Number = v100->MdlFlags;
        Pool = -1056964602;
        if ( !RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber) )
        {
          goto LABEL_814;
        }
        Pool = 0;
LABEL_367:
        if ( *v101 == 0x481F895FDCAF9C10LL && v101[1] == 0x3356F5D2CED492A4LL )
        {
          *v102 = (unsigned __int8)g_InWinPE;
          goto LABEL_814;
        }
        if ( *v101 == 0x444B2B37D52CE820LL && v101[1] == 0x7BD091E5920033A6LL )
        {
          *v102 = 1;
          goto LABEL_814;
        }
        if ( *v101 != 0x48E8F89B2B9443ACLL || v101[1] != 0x5AFD6EC9B62C92B2LL )
        {
          goto LABEL_158;
        }
        *v102 = ExIsSoftBoot();
        goto LABEL_814;
      case 0x38u:
        v21 = (ULONG *)v243.QuadPart;
        if ( !v241 || !v243.QuadPart )
        {
          goto LABEL_39;
        }
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v241);
        *v21 = ProcessorIndexFromNumber;
        v23 = 0;
        if ( ProcessorIndexFromNumber == -1 )
        {
          v23 = -1056964602;
        }
        Pool = v23;
        goto LABEL_814;
      case 0x39u:
        v87 = v243.LowPart;
        if ( v241 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_305;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_305:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v232 )
        {
          goto LABEL_39;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !*((_QWORD *)v232 + 620) || *((char *)v232 + 107) < 0 )
        {
          goto LABEL_523;
        }
        LOBYTE(v2) = 1;
        RaidAdapterPoFxSetDeviceIdleTimeout((__int64)v232, v87, (__int64)v2, 0);
        if ( !StorEtwLoggingEnabled || (byte_140176522 & 0x10) == 0 )
        {
          goto LABEL_494;
        }
        McTemplateK0pqqq_EtwWriteTransfer(
          (__int64)&StorPortEventProvider_Context,
          &EventAdapterIdleTimeoutSet,
          0LL,
          **((_QWORD **)v232 + 620),
          v232[14],
          v87,
          v232[1244]);
        Pool = 0;
        goto LABEL_814;
      case 0x3Au:
      case 0x3Bu:
      case 0x3Cu:
        goto LABEL_814;
      case 0x3Du:
        if ( v241 )
        {
          LOBYTE(v241->Next) = g_OSisUpgrade;
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x3Eu:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 1, (__int64)va);
        goto LABEL_814;
      case 0x3Fu:
        Pool = StorAdapterDeviceRegistryKeyProxy(v4, 0, (__int64)va);
        goto LABEL_814;
      case 0x40u:
        if ( !v232 && !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
        }
        if ( (unsigned int)v241 >= 0x15 )
        {
          goto LABEL_39;
        }
        if ( v6 )
        {
          if ( (v6[104] & 2) == 0 )
          {
            goto LABEL_523;
          }
          Pool = 0;
          *((_QWORD *)v6 + 18) = *((_QWORD *)v6 + 18) & 0xFFFFFFFFFFFFFFFEuLL | ((_DWORD)v241 == 20);
          goto LABEL_814;
        }
        if ( !v232 )
        {
          goto LABEL_39;
        }
        if ( (v232[156] & 2) != 0 )
        {
          v232[1069] = (int)v241;
          Pool = 0;
          goto LABEL_814;
        }
        goto LABEL_523;
      case 0x41u:
        v88 = v243.LowPart;
        v89 = v244.QuadPart;
        ProcNumber = (_PROCESSOR_NUMBER)v245.LowPart;
        v90 = v246.QuadPart;
        if ( v241 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_319;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_319:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        v91 = *((_QWORD *)v232 + 620);
        if ( !v91 || *(_BYTE *)(v91 + 28) )
        {
          goto LABEL_523;
        }
        Pool = 0;
        LogicalProcessorRelationship = RaidRegisterPerfStates(
                                         *((void **)v232 + 1),
                                         v88,
                                         v89,
                                         (unsigned int *)&ProcNumber.Group,
                                         v90,
                                         0LL,
                                         *(POHANDLE *)v91);
        if ( LogicalProcessorRelationship < 0 )
        {
          goto LABEL_692;
        }
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v232 + 620), *(_DWORD *)&ProcNumber, v90) )
        {
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)v232 + 620) + 28LL) = ProcNumber.Group;
        StorpLogRegisterAdapterPerfStates((__int64)v232, v90);
        goto LABEL_814;
      case 0x42u:
        v92 = v243.LowPart;
        v93 = v244.LowPart;
        v94 = v245.LowPart;
        v95 = v246.LowPart;
        v96 = (void *)PreferredNode.QuadPart;
        if ( v241 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v244.LowPart )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_337;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_337:
        if ( v6 || !v232 )
        {
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !*((_QWORD *)v232 + 620) )
        {
          goto LABEL_523;
        }
        v97 = KeGetCurrentIrql();
        v98 = *((_QWORD *)v232 + 620);
        v99 = *(unsigned __int8 *)(v98 + 28);
        if ( !(_BYTE)v99 || v94 >= v99 )
        {
          goto LABEL_39;
        }
        if ( _interlockedbittestandset((volatile signed __int32 *)(v98 + 120), 0) )
        {
          Pool = -1056964599;
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)v232 + 620) + 128LL) = v94;
          if ( v97 >= 2u )
          {
            v93 = 2;
          }
          *(_DWORD *)(*((_QWORD *)v232 + 620) + 136LL) = v95;
          PoFxIssueComponentPerfStateChange(
            **((POHANDLE **)v232 + 620),
            v93,
            v92,
            (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)v232 + 620) + 128LL),
            v96);
          Pool = 0;
        }
        goto LABEL_814;
      case 0x43u:
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        v103 = (char *)v243.QuadPart;
        Pool = -1056964602;
        v104 = v241;
        if ( !v243.QuadPart )
        {
          goto LABEL_814;
        }
        *(_BYTE *)v243.QuadPart = 0;
        if ( v232 )
        {
          goto LABEL_385;
        }
        if ( v234 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(a2, &v232, &v234);
LABEL_385:
        if ( v234 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          goto LABEL_814;
        }
        if ( v104 )
        {
          if ( LOWORD(v104->Next) != 1 )
          {
            goto LABEL_814;
          }
          if ( HIDWORD(v104->Next) < 4 )
          {
            goto LABEL_814;
          }
          ProcNumber = 0;
          ProcNumber.Group = v104->Size;
          ProcNumber.Number = v104->MdlFlags;
          v105 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
          if ( !v105 )
          {
            goto LABEL_814;
          }
        }
        else
        {
          v105 = (__int64 *)v232;
        }
        v106 = (_DEVICE_OBJECT *)v105[1];
        if ( !v106 )
        {
          goto LABEL_814;
        }
        Pool = 0;
        OutBufferSize = 0LL;
        LogicalProcessorRelationship = RaidGetD3ColdInterface(v106, &OutBufferSize);
        if ( LogicalProcessorRelationship >= 0 )
        {
          *v103 = RaidGetD3ColdCapability(OutBufferSize);
          goto LABEL_814;
        }
        goto LABEL_692;
      case 0x44u:
        v13 = v241;
        v14 = v243.QuadPart;
        if ( !v232 && !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
        }
        if ( v13 || !v232 )
        {
          goto LABEL_645;
        }
        Pool = RaidInitializeRpmb((__int64)v232, v14);
        goto LABEL_814;
      case 0x45u:
        Pool = StorpAllocateHostMemoryBuffer(
                 v4,
                 (__int64)v241,
                 v243.QuadPart,
                 v244.QuadPart,
                 v245.LowPart,
                 v246,
                 PreferredNode,
                 (__int64)v248,
                 (__int64)v249,
                 v250);
        goto LABEL_814;
      case 0x46u:
        Pool = StorpFreeHostMemoryBuffer(v4);
        goto LABEL_814;
      case 0x47u:
        if ( v232 )
        {
          goto LABEL_413;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_413:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !*((_BYTE *)v232 + 580) )
        {
          Pool = -1056964601;
          goto LABEL_814;
        }
        v107 = v243.QuadPart;
        v108 = v244.LowPart;
        if ( !v241 || !v243.QuadPart )
        {
          goto LABEL_39;
        }
        if ( BYTE2(v241->Next) == 40 )
        {
          v109 = (__int64)v241[1].StartVa;
        }
        else
        {
          v110 = v241[1].Next;
          if ( !v110 || LODWORD(v110->Next) != 523124044 )
          {
            goto LABEL_39;
          }
          v109 = (__int64)v110[3].StartVa;
        }
        if ( !v109 )
        {
          goto LABEL_39;
        }
        if ( KeGetCurrentIrql() <= 2u )
        {
          if ( v108 )
          {
            v111 = IoPropagateIrpExtension(v109, v107, v108);
            Pool = RaidNtStatusToStorStatus(v111);
          }
          else
          {
            Pool = 0;
          }
        }
        else
        {
          Pool = -1056964600;
        }
        goto LABEL_814;
      case 0x48u:
        v112 = (PLIST_ENTRY *)v244.QuadPart;
        *v112 = ExInterlockedInsertHeadList((PLIST_ENTRY)v241, (PLIST_ENTRY)v243.QuadPart, (PKSPIN_LOCK)v245.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x49u:
        v113 = (PLIST_ENTRY *)v244.QuadPart;
        *v113 = ExInterlockedInsertTailList((PLIST_ENTRY)v241, (PLIST_ENTRY)v243.QuadPart, (PKSPIN_LOCK)v245.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x4Au:
        v114 = (PLIST_ENTRY *)v243.QuadPart;
        *v114 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v241, (PKSPIN_LOCK)v244.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x4Bu:
        KeInitializeSpinLock((PKSPIN_LOCK)v241);
        Pool = 0;
        goto LABEL_814;
      case 0x4Cu:
        Pool = StorpGetPfns(
                 v4,
                 (__int64)v241,
                 (PHYSICAL_ADDRESS)v243.QuadPart,
                 (PHYSICAL_ADDRESS)v244.QuadPart,
                 (PHYSICAL_ADDRESS)v245.QuadPart,
                 (PHYSICAL_ADDRESS)v246.QuadPart);
        goto LABEL_814;
      case 0x4Du:
        v115 = v241;
        if ( !v241 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_440;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
LABEL_440:
          if ( !v6 )
          {
            if ( v232 )
            {
              Pool = RaidInitializeCryptoEngine((__int64)v232, (__int64)v115);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x4Eu:
        v116 = v243;
        if ( !v241 || !v243.QuadPart )
        {
          goto LABEL_39;
        }
        AssociatedXrb = RaidGetAssociatedXrb((__int64)v241);
        Pool = 0;
        *(_DWORD *)v116.QuadPart = **(_DWORD **)(AssociatedXrb + 792);
        *(_DWORD *)(v116.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 4LL);
        *(_DWORD *)(v116.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 8LL);
        *(_QWORD *)(v116.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 16LL);
        goto LABEL_814;
      case 0x4Fu:
        v118 = (int *)v243.QuadPart;
        v119 = v241;
        if ( !v243.QuadPart )
        {
          goto LABEL_39;
        }
        v120 = *(_DWORD *)(v243.QuadPart + 48);
        if ( v120 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_814;
        }
        if ( v120 )
        {
          if ( !*(_QWORD *)(v243.QuadPart + 56) )
          {
            goto LABEL_39;
          }
        }
        else if ( *(_QWORD *)(v243.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          if ( v6 )
          {
            goto LABEL_814;
          }
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        v121 = v232;
        if ( !v232 )
        {
          goto LABEL_494;
        }
        v122 = 0;
        goto LABEL_458;
      case 0x50u:
        v125 = (int)v241;
        if ( v232 )
        {
          goto LABEL_477;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
LABEL_477:
          if ( !v6 )
          {
            if ( v232 )
            {
              if ( (v232[26] & 0x10) != 0 )
              {
                Pool = 0;
                v232[147] = v125;
              }
              else
              {
                Pool = -1056964601;
              }
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x51u:
        if ( (_DWORD)v241 )
        {
          StorDelayExecution((ULONG)v241);
        }
        goto LABEL_494;
      case 0x52u:
        v128 = v248;
        v129 = v249;
        v130 = v241;
        v131 = v243;
        v132 = v244;
        v133 = v245;
        v134 = PreferredNode.LowPart;
        v135 = v246.LowPart;
        v236 = v248;
        ThreadHandle = v249;
        ProcNumber = (_PROCESSOR_NUMBER)PreferredNode.LowPart;
        if ( v232 )
        {
          goto LABEL_498;
        }
        if ( v6 )
        {
          goto LABEL_499;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
        v134 = (unsigned int)ProcNumber;
        v128 = v236;
        v129 = ThreadHandle;
LABEL_498:
        if ( v6 )
        {
LABEL_499:
          Pool = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                   (__int64)v6,
                   (SIZE_T)v130,
                   v131.QuadPart,
                   v132.QuadPart,
                   v133.QuadPart,
                   v135,
                   v134,
                   v128,
                   v129);
        }
        else if ( v232 )
        {
          Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                   (__int64)v232,
                   (SIZE_T)v130,
                   v131.QuadPart,
                   v132.QuadPart,
                   v133.QuadPart,
                   v135,
                   v134,
                   v128,
                   v129);
        }
        goto LABEL_814;
      case 0x53u:
        v136 = v241;
        v137 = v243;
        v138 = v244.LowPart;
        v139 = v245.QuadPart;
        if ( v232 )
        {
          goto LABEL_505;
        }
        if ( v6 )
        {
          goto LABEL_506;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_505:
        if ( v6 )
        {
LABEL_506:
          Pool = NvmeFreeContiguousMemorySpecifyCacheEx(
                   (__int64)v6,
                   (__int64)v136,
                   v137.QuadPart,
                   (unsigned int)v138,
                   v139);
        }
        else if ( v232 )
        {
          Pool = StorpFreeContiguousMemorySpecifyCacheEx((__int64)v232, v136, v137.QuadPart, v138, v139);
        }
        goto LABEL_814;
      case 0x54u:
        v126 = (int)v241;
        v127 = v243.LowPart;
        if ( v232 )
        {
          goto LABEL_486;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
LABEL_486:
          if ( !v6 )
          {
            if ( v232 )
            {
              if ( (v232[26] & 0x10) != 0 )
              {
                Pool = 0;
                v232[147] = v126;
                v232[148] = v127;
              }
              else
              {
                Pool = -1056964601;
              }
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x55u:
      case 0x56u:
      case 0x57u:
        if ( v232 )
        {
          goto LABEL_513;
        }
        if ( v6 )
        {
          goto LABEL_39;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        if ( v232 )
        {
LABEL_513:
          Pool = StorEtwRaidMiniportEventProxy((__int64)v232, a1, (__int64)va);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x58u:
        v140 = (PEX_TIMER *)v244.QuadPart;
        Timer = ExAllocateTimer((PEXT_CALLBACK)v241, (PVOID)v243.QuadPart, 4u);
        *v140 = Timer;
        Pool = -1056964607;
        if ( Timer )
        {
          Pool = 0;
        }
        goto LABEL_814;
      case 0x59u:
        v142 = (BOOLEAN *)v246.QuadPart;
        if ( v246.QuadPart )
        {
          Pool = 0;
          *v142 = ExSetTimer((PEX_TIMER)v241, v243.QuadPart, v244.QuadPart, (PEXT_SET_PARAMETERS)v245.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x5Au:
        v143 = (BOOLEAN *)v244.QuadPart;
        if ( !v244.QuadPart )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        Pool = 0;
        v144 = ExCancelTimer((PEX_TIMER)v241, (PEXT_CANCEL_PARAMETERS)v243.QuadPart);
        *v143 = v144;
        if ( !v144 )
        {
          goto LABEL_523;
        }
        goto LABEL_814;
      case 0x5Bu:
        v145 = (BOOLEAN *)v246.QuadPart;
        if ( v246.QuadPart )
        {
          Pool = 0;
          *v145 = ExDeleteTimer((PEX_TIMER)v241, v243.LowPart, v244.LowPart, (PEXT_DELETE_PARAMETERS)v245.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x5Cu:
        Pool = -1056964602;
        if ( v241 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v241->Next) = LockArray_high;
          v25 = 0;
          if ( LockArray_high == -1 )
          {
            v25 = -1056964602;
          }
          Pool = v25;
        }
        goto LABEL_814;
      case 0x5Du:
        Pool = StorAcquireSpinLockEx(v4, (int)v241, v243.QuadPart, v244.QuadPart);
        goto LABEL_814;
      case 0x5Eu:
        v26 = v241;
        if ( v241 )
        {
          LODWORD(v26->Next) = KeQueryActiveProcessorCountEx(0xFFFFu);
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x5Fu:
        v146 = (BOOLEAN *)v243.QuadPart;
        if ( !v241 || !v243.QuadPart )
        {
          goto LABEL_39;
        }
        Pool = 0;
        *v146 = StorCancelDpc(v4, (_KDPC *)v241);
        goto LABEL_814;
      case 0x60u:
        v118 = (int *)v243.QuadPart;
        v119 = v241;
        v123 = v244.LowPart;
        if ( !v243.QuadPart )
        {
          goto LABEL_39;
        }
        v124 = *(_DWORD *)(v243.QuadPart + 48);
        if ( v124 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_814;
        }
        if ( v124 )
        {
          if ( !*(_QWORD *)(v243.QuadPart + 56) )
          {
            goto LABEL_39;
          }
        }
        else if ( *(_QWORD *)(v243.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          if ( v6 )
          {
            goto LABEL_814;
          }
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
        }
        if ( !v6 )
        {
          v121 = v232;
          if ( v232 )
          {
            v122 = v123;
LABEL_458:
            StorpTelemetryMiniportEvent((__int64)v121, (__int64)v119, v118, v122);
            Pool = 0;
          }
          else
          {
LABEL_494:
            Pool = 0;
          }
        }
        goto LABEL_814;
      case 0x61u:
        v147 = (bool *)v243.QuadPart;
        if ( (unsigned int)v241 >= 3 )
        {
          if ( !v243.QuadPart )
          {
            Pool = -1056964602;
          }
        }
        else
        {
          if ( !v243.QuadPart )
          {
            goto LABEL_39;
          }
          if ( (_DWORD)v241 )
          {
            if ( (_DWORD)v241 == 2 )
            {
              Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
              if ( !(unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() )
              {
                goto LABEL_814;
              }
              if ( !v232 )
              {
                if ( v234 )
                {
                  goto LABEL_814;
                }
                RaidpPortGetAdapter(a2, &v232, &v234);
              }
              if ( !v234 )
              {
                if ( v232 )
                {
                  *v147 = (v232[28] & 0x20) != 0;
                  Pool = 0;
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
            else
            {
              if ( (_DWORD)v241 != 1 )
              {
                goto LABEL_814;
              }
              if ( !v232 )
              {
                if ( v6 )
                {
                  goto LABEL_814;
                }
                RaidpPortGetAdapter(v4, &v232, &v234);
                v6 = v234;
              }
              if ( !v6 )
              {
                if ( v232 )
                {
                  Pool = 0;
                  *v147 = NvmeIceList != &NvmeIceList;
                }
                else
                {
                  Pool = -1056964602;
                }
              }
            }
          }
          else
          {
            if ( !v232 )
            {
              if ( v6 )
              {
                goto LABEL_814;
              }
              RaidpPortGetAdapter(v4, &v232, &v234);
              v6 = v234;
            }
            if ( !v6 )
            {
              if ( v232 )
              {
                *v147 = (v232[28] & 0x40) != 0;
                Pool = 0;
              }
              else
              {
                Pool = -1056964602;
              }
            }
          }
        }
        goto LABEL_814;
      case 0x62u:
        if ( !v244.QuadPart || !v246.QuadPart || !v245.LowPart )
        {
          goto LABEL_39;
        }
        Pool = StorEtwMiniportLogError(
                 v4,
                 (__int64)v241,
                 v243.LowPart,
                 (const wchar_t *)v244.QuadPart,
                 v245.LowPart,
                 v246.QuadPart);
        goto LABEL_814;
      case 0x63u:
        if ( !v241 )
        {
          goto LABEL_39;
        }
        KeInitializeEvent((PRKEVENT)v241, (EVENT_TYPE)v243.LowPart, v244.LowPart);
        Pool = 0;
        goto LABEL_814;
      case 0x64u:
        v149 = (LARGE_INTEGER *)v244.QuadPart;
        v150 = v241;
        v151 = v243.LowPart;
        if ( !v244.QuadPart || *(_QWORD *)v244.QuadPart )
        {
          goto LABEL_571;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          goto LABEL_572;
        }
        if ( !v149->QuadPart )
        {
          goto LABEL_573;
        }
LABEL_571:
        if ( KeGetCurrentIrql() > 1u )
        {
LABEL_572:
          Pool = -1056964600;
          goto LABEL_814;
        }
LABEL_573:
        if ( !v150 )
        {
          goto LABEL_39;
        }
        Pool = KeWaitForSingleObject(v150, Executive, 0, v151, v149) != 0 ? 0xC1000001 : 0;
        goto LABEL_814;
      case 0x65u:
        v152 = (_KEVENT *)v241;
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v152 )
        {
          goto LABEL_39;
        }
        KeSetEvent(v152, 0, 0);
        Pool = 0;
        goto LABEL_814;
      case 0x66u:
        v148 = StorReset(v4, (unsigned int)v241, 1, 0, 0LL);
        Pool = RaidNtStatusToStorStatus(v148);
        goto LABEL_814;
      case 0x67u:
        v153 = (const void *)v243.QuadPart;
        v154 = (unsigned int)v241;
        if ( !v243.QuadPart || (unsigned int)((_DWORD)v241 - 1) > 0xF )
        {
          goto LABEL_39;
        }
        if ( v232 )
        {
          goto LABEL_584;
        }
        if ( v6 )
        {
          goto LABEL_585;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_584:
        if ( v6 )
        {
LABEL_585:
          v155 = v6 + 42;
LABEL_586:
          Pool = ((int)RaMiniportSaveFeatureList((__int64)v155, v154, v153) >> 31) & 0xC1000001;
          goto LABEL_814;
        }
        if ( v232 )
        {
          v155 = v232 + 94;
          goto LABEL_586;
        }
LABEL_39:
        Pool = -1056964602;
        goto LABEL_814;
      case 0x68u:
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        v156 = v243.QuadPart;
        v157 = v241;
        if ( !v243.QuadPart )
        {
          goto LABEL_39;
        }
        if ( v232 )
        {
          goto LABEL_595;
        }
        if ( !v234 )
        {
          RaidpPortGetAdapter(a2, &v232, &v234);
LABEL_595:
          if ( !v234 )
          {
            if ( v232 )
            {
              if ( v157 && LOWORD(v157->Next) == 1 && HIDWORD(v157->Next) >= 4 )
              {
                ProcNumber = 0;
                ProcNumber.Group = v157->Size;
                ProcNumber.Number = v157->MdlFlags;
                v7 = RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber);
              }
              v158 = RaidCaptureLiveDump((__int64)v232, (__int64)v7, v156);
              Pool = RaidNtStatusToStorStatus(v158);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x69u:
        v159 = (int *)v246.QuadPart;
        v160 = v241;
        v161 = v243.LowPart;
        v162 = PreferredNode.LowPart;
        v163 = (unsigned __int8)v248;
        v164 = v244.LowPart;
        v165 = v245.QuadPart;
        v166 = (unsigned __int16)v249;
        v167 = v250;
        v236 = (PHYSICAL_ADDRESS *)v246.QuadPart;
        ProcNumber = (_PROCESSOR_NUMBER)PreferredNode.LowPart;
        LODWORD(OutBufferSize) = (_DWORD)v248;
        if ( v232 )
        {
          goto LABEL_606;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
        v159 = (int *)v236;
        v162 = (int)ProcNumber;
        v163 = OutBufferSize;
LABEL_606:
        if ( v6 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v232 || !v165 || !v167 || (unsigned __int16)(v166 - 1) > 0x3FFu )
        {
          goto LABEL_39;
        }
        Pool = StorEtwMiniportLogByteStream(
                 (__int64)v232,
                 (__int64)v160,
                 v161,
                 v164,
                 v165,
                 (__int64)v159,
                 v162,
                 v163,
                 v166,
                 (__int64)v167);
        goto LABEL_814;
      case 0x6Au:
        v168 = (_KDPC_WATCHDOG_INFORMATION *)v241;
        if ( !v241 )
        {
          goto LABEL_39;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v168);
          Pool = RaidNtStatusToStorStatus(DpcWatchdogInformation);
        }
        else
        {
          v169 = KfRaiseIrql(2u);
          v170 = KeQueryDpcWatchdogInformation(v168);
          KeLowerIrql(v169);
          Pool = RaidNtStatusToStorStatus(v170);
        }
        goto LABEL_814;
      case 0x6Bu:
        if ( !v241 )
        {
          goto LABEL_39;
        }
        Pool = 0;
        LODWORD(v241->Next) = StorMinimumTimeInterval;
        goto LABEL_814;
      case 0x6Cu:
        v172 = (unsigned int)v241;
        v173 = v243.LowPart;
        if ( v232 )
        {
          goto LABEL_622;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
LABEL_622:
          if ( !v6 )
          {
            if ( v232 )
            {
              v174 = RaidMaskUnmaskPciMsixEntry((__int64)v232, v172, v173);
              Pool = RaidNtStatusToStorStatus(v174);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x6Du:
        v175 = v241;
        if ( v241 )
        {
          LOBYTE(v175->Next) = KeGetCurrentIrql();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x6Eu:
        v176 = (KSTART_ROUTINE *)v241;
        v177 = (void *)v243.QuadPart;
        v178 = (int *)v244.QuadPart;
        v179 = (HANDLE *)v245.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v176 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v178 && !RaValidateMiniportSystemThreadPriority(*v178) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_639;
        }
        if ( v234 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(a2, &v232, &v234);
LABEL_639:
        if ( v234 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        ThreadHandle = 0LL;
        *(&ObjectAttributes.Length + 1) = 0;
        *(&ObjectAttributes.Attributes + 1) = 0;
        v180 = _InterlockedExchangeAdd(v232 + 1504, 1u);
        if ( v180 >= v232[1503] )
        {
          _InterlockedDecrement(v232 + 1504);
          goto LABEL_645;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v181 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v176, v177);
        if ( v181 < 0 )
        {
          _InterlockedDecrement(v232 + 1504);
        }
        else
        {
          v182 = ThreadHandle;
          if ( v179 )
          {
            *v179 = ThreadHandle;
          }
          if ( v178 )
          {
            OutBufferSize = 0LL;
            v183 = ObReferenceObjectByHandle(v182, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v183 < 0 )
            {
              Pool = RaidNtStatusToStorStatus(0);
            }
            else
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, *v178);
              ObfDereferenceObject((PVOID)OutBufferSize);
              Pool = RaidNtStatusToStorStatus(v183);
            }
LABEL_814:
            if ( StorpControl )
            {
              ExtensionExtendedFuncPost((__int64)&dword_1401751E8, a1, (__int64)v232, (__int64)va);
            }
            return Pool;
          }
        }
        Pool = RaidNtStatusToStorStatus(v181);
        goto LABEL_814;
      case 0x6Fu:
        v184 = v241;
        v185 = v243.LowPart;
        OutBufferSize = 0LL;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !RaValidateMiniportSystemThreadPriority(v185) || !v184 )
        {
          goto LABEL_39;
        }
        v186 = ObReferenceObjectByHandle(v184, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
        if ( v186 >= 0 )
        {
          KeSetPriorityThread((PKTHREAD)OutBufferSize, v185);
          ObfDereferenceObject((PVOID)OutBufferSize);
        }
        Pool = RaidNtStatusToStorStatus(v186);
        goto LABEL_814;
      case 0x70u:
        v187 = (_GROUP_AFFINITY *)v243.QuadPart;
        v188 = (_GROUP_AFFINITY *)v244.QuadPart;
        if ( v243.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetSystemGroupAffinityThread(v187, v188);
            Pool = 0;
          }
          else
          {
            Pool = -1056964600;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x71u:
        v189 = (_GROUP_AFFINITY *)v243.QuadPart;
        if ( v243.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeRevertToUserGroupAffinityThread(v189);
            Pool = 0;
          }
          else
          {
            Pool = -1056964600;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x72u:
        if ( (v243.LowPart & 1) != 0 )
        {
          goto LABEL_39;
        }
        v190 = StorReset(v4, (unsigned int)v241, 1, v243.QuadPart, v244.QuadPart);
        Pool = RaidNtStatusToStorStatus(v190);
        goto LABEL_814;
      case 0x73u:
        v191 = v241;
        v192 = v243.QuadPart;
        v193 = v244.LowPart;
        v194 = v245;
        if ( v232 )
        {
          goto LABEL_677;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_677:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v232 || !v192 || !v193 || !v194.QuadPart )
        {
          goto LABEL_39;
        }
        if ( !v191 )
        {
          goto LABEL_686;
        }
        if ( LOWORD(v191->Next) != 1 || HIDWORD(v191->Next) < 4 )
        {
          goto LABEL_39;
        }
        ProcNumber = 0;
        ProcNumber.Group = v191->Size;
        ProcNumber.Number = v191->MdlFlags;
        Pool = -1056964601;
        if ( RaidAdapterFindUnit((__int64)v232, *(_DWORD *)&ProcNumber) )
        {
LABEL_686:
          Pool = -1056964607;
          if ( (int)ExtensionSendMiniportData(v192, 2 - (unsigned int)(v191 != 0LL), (__int64)&dword_1401751B0) >= 0 )
          {
            Pool = 0;
          }
        }
        goto LABEL_814;
      case 0x74u:
        v195 = (unsigned int *)v243.QuadPart;
        OutBufferSize = 0LL;
        v236 = 0LL;
        ProcNumber = 0;
        if ( (_DWORD)v241 == -1 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        LogicalProcessorRelationship = KeGetProcessorNumberFromIndex((ULONG)v241, &ProcNumber);
        if ( LogicalProcessorRelationship < 0 )
        {
          goto LABEL_692;
        }
        RaidpPortGetAdapter(v4, (int **)&OutBufferSize, (int **)&v236);
        if ( OutBufferSize )
        {
          Pool = RaidGetMessageNumberFromProcessorNumber(OutBufferSize, &ProcNumber.Group, v195);
          goto LABEL_814;
        }
        if ( !v236 )
        {
          goto LABEL_39;
        }
        Pool = NvmeGetMessageNumberFromProcessorNumber((__int64)v236, &ProcNumber, v195);
        goto LABEL_814;
      case 0x75u:
        Pool = StorpGetNodeAffinity2(
                 v4,
                 (unsigned int)v241,
                 (_GROUP_AFFINITY *)v243.QuadPart,
                 v244.LowPart,
                 (USHORT *)v245.QuadPart);
        goto LABEL_814;
      case 0x76u:
        if ( EnableRegistryWatch )
        {
          Pool = StorEnableRegistryKeyNotification(v4, (__int64)v241);
        }
        goto LABEL_814;
      case 0x77u:
        v196 = v243.LowPart;
        v197 = v244.QuadPart;
        v198 = (unsigned int *)v245.QuadPart;
        v199 = v246.QuadPart;
        v200 = (__int64 *)PreferredNode.QuadPart;
        if ( v241 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v232 )
        {
          goto LABEL_705;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_705:
        if ( v6 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v232 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !RaidAdapterIsRegisteredForIdleDetection((__int64)v232)
          || (v201 = *((_QWORD *)v232 + 620), *(_BYTE *)(v201 + 28)) )
        {
LABEL_523:
          Pool = -1056964607;
          goto LABEL_814;
        }
        LogicalProcessorRelationship = RaidRegisterPerfStates(
                                         *((void **)v232 + 1),
                                         v196,
                                         v197,
                                         v198,
                                         v199,
                                         v200,
                                         *(POHANDLE *)v201);
        if ( LogicalProcessorRelationship < 0 )
        {
          goto LABEL_692;
        }
        if ( v198 )
        {
          v202 = *v198;
        }
        else
        {
          v202 = 0;
        }
        if ( (v197 & 0x1000) != 0 )
        {
          v199 = *v200;
        }
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v232 + 620), v202, v199) )
        {
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v232 + 620) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)v232 + 620) + 28LL) = v202;
        StorpLogRegisterAdapterPerfStates((__int64)v232, v199);
        Pool = 0;
        goto LABEL_814;
      case 0x78u:
        if ( v244.LowPart == 4 )
        {
          LogicalProcessorRelationship = StorPortReadRegistryULongKey((__int64)v241, v243.QuadPart, v245.QuadPart, 0);
LABEL_692:
          Pool = RaidNtStatusToStorStatus(LogicalProcessorRelationship);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x79u:
        if ( !v4 || !v244.QuadPart || !v245.LowPart || !v248 )
        {
          goto LABEL_39;
        }
        Protect[0] = v245.LowPart;
        Pool = StorpGetDeviceBase2(
                 v4,
                 (unsigned int)v241,
                 v243.LowPart,
                 v244.QuadPart,
                 *(SIZE_T *)Protect,
                 v246.QuadPart,
                 PreferredNode.LowPart,
                 v248);
        goto LABEL_814;
      case 0x7Au:
        Pool = StorPortpIsDriverHotSwapEnabled((__int64)v241);
        goto LABEL_814;
      case 0x7Bu:
        Pool = StorPortpRegisterDriverProxy((__int64)v241, v243.QuadPart);
        goto LABEL_814;
      case 0x7Cu:
        Pool = StorPortpRegisterDriverProxyEndpoints((__int64)v241, v243.QuadPart, v244.LowPart);
        goto LABEL_814;
      case 0x7Du:
        Pool = StorPortpGetDriverProxyEndpointWrapper((__int64)v241, v243.LowPart, (__int64 *)v244.QuadPart);
        goto LABEL_814;
      case 0x7Eu:
        v203 = v241;
        v204 = v243.LowPart;
        v205 = v244.LowPart;
        v206 = (_QWORD *)v245.QuadPart;
        v207 = v246.QuadPart;
        v208 = PreferredNode.QuadPart;
        v209 = RaidGetAssociatedXrb((__int64)v241);
        v210 = v209;
        if ( !v209 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( *(_DWORD *)(v209 + 800) == -1 )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !v203 || !v204 || !v205 || !v206 && !v207 && !v208 )
        {
          goto LABEL_39;
        }
        if ( !v232 )
        {
          if ( v234 )
          {
LABEL_158:
            Pool = -1056964606;
            goto LABEL_814;
          }
          RaidpPortGetAdapter(a2, &v232, &v234);
        }
        if ( v234 )
        {
          Pool = -1056964606;
        }
        else if ( v232 )
        {
          if ( *(_QWORD *)(v210 + 224) )
          {
            Pool = RaidNvmeIceIoStart(0LL, (__int64)v203, 0LL, v204, v205, v206, v207, v208);
          }
          else
          {
            Pool = -1056964601;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x7Fu:
        v211 = v241;
        if ( v241 )
        {
          v212 = RaidGetAssociatedXrb((__int64)v241);
          if ( v212 )
          {
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting()
              || (Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck(),
                  (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting())
              || *(_DWORD *)(v212 + 800) != -1 )
            {
              Pool = RaidNvmeIceIoComplete(0LL, (__int64)v211);
            }
            else
            {
              Pool = 0;
            }
          }
          else
          {
            Pool = -1056964602;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x80u:
        if ( v232 )
        {
          goto LABEL_794;
        }
        if ( v6 )
        {
          goto LABEL_796;
        }
        RaidpPortGetAdapter(v4, &v232, &v234);
        v6 = v234;
LABEL_794:
        if ( v6 )
        {
LABEL_796:
          Pool = StorEtwNvmeMiniportEventProxy((__int64)v6, (__int64)va);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x81u:
        if ( v232 )
        {
          goto LABEL_800;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v232, &v234);
          v6 = v234;
LABEL_800:
          if ( !v6 )
          {
            Pool = -1056964602;
          }
        }
        goto LABEL_814;
      case 0x84u:
        v228 = (int)v241;
        v229 = (_QWORD *)v243.QuadPart;
        if ( v6 || (RaidpPortGetAdapter(v4, &v232, &v234), (v6 = v234) != 0LL) )
        {
          Pool = NvmeAdapterStorMQAddController((__int64)v6, v228, v229);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x85u:
        v230 = v241;
        if ( v6 || (RaidpPortGetAdapter(v4, &v232, &v234), (v6 = v234) != 0LL) )
        {
          Pool = NvmeAdapterStorMQRemoveController((__int64)v6, (__int64)v230);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x86u:
        Pool = RaidNvmeIceIoStart(
                 0LL,
                 (__int64)v241,
                 v243.QuadPart,
                 v244.LowPart,
                 v245.LowPart,
                 (PHYSICAL_ADDRESS)v246.QuadPart,
                 PreferredNode.QuadPart,
                 (__int64)v248);
        goto LABEL_814;
      case 0x87u:
        v223 = (PVOID **)v244.QuadPart;
        if ( (unsigned int)v241 >= 0x1000000 || v243.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v243.LowPart) >> 5) | (8 * ((32 * (_DWORD)v241) | v243.LowPart & 0x1F));
        *v223 = RaidNvmeIceQuerySupport((__int64)&OutBufferSize);
        Pool = 0;
        goto LABEL_814;
      case 0x88u:
        ProcNumber = (_PROCESSOR_NUMBER)v245.LowPart;
        p_ProcNumber = &ProcNumber;
LABEL_132:
        Pool = StorpQueueWorkItemInternal(
                 v4,
                 (signed __int64)v241,
                 (volatile signed __int64 *)v243.QuadPart,
                 v244.QuadPart,
                 p_ProcNumber);
        goto LABEL_814;
      case 0x8Cu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v241 >= 0x1000000 || v243.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v243.LowPart) >> 5) | (8 * ((32 * (_DWORD)v241) | v243.LowPart & 0x1F));
        Pool = RaidNvmeIceQueryNvmeCapabilities((__int64)&OutBufferSize, (void *)v244.QuadPart, v245.LowPart);
        goto LABEL_814;
      case 0x8Du:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v241 >= 0x1000000 || v243.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v243.LowPart) >> 5) | (8 * ((32 * (_DWORD)v241) | v243.LowPart & 0x1F));
        Pool = RaidNvmeIceConfigureExclusionRanges(
                 a2,
                 (__int64)&OutBufferSize,
                 v244.QuadPart,
                 v245.QuadPart,
                 v246.QuadPart);
        goto LABEL_814;
      case 0x8Eu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v241 >= 0x1000000 || v243.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v243.LowPart) >> 5) | (8 * ((32 * (_DWORD)v241) | v243.LowPart & 0x1F));
        Pool = RaidNvmeIceEnableNvmeDevice(a2, (__int64)&OutBufferSize, v244.QuadPart, v245.QuadPart);
        goto LABEL_814;
      case 0x8Fu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        v224 = v243.LowPart;
        v225 = v244;
        if ( !v241 || !v244.QuadPart )
        {
          goto LABEL_39;
        }
        v226 = RaidGetAssociatedXrb((__int64)v241);
        v227 = v224 - 1;
        if ( v227 )
        {
          if ( v227 == 1 )
          {
            *(_DWORD *)v225.QuadPart = *(unsigned __int16 *)(v226 + 808);
            Pool = 0;
            *(_DWORD *)(v225.QuadPart + 4) = *(unsigned __int16 *)(v226 + 810);
            *(_DWORD *)(v225.QuadPart + 8) = *(_DWORD *)(v226 + 880);
            *(_QWORD *)(v225.QuadPart + 16) = *(_QWORD *)(v226 + 832);
          }
        }
        else
        {
          Pool = 0;
          *(_DWORD *)v225.QuadPart = **(_DWORD **)(v226 + 792);
          *(_DWORD *)(v225.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(v226 + 792) + 4LL);
          *(_DWORD *)(v225.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(v226 + 792) + 8LL);
          *(_QWORD *)(v225.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(v226 + 792) + 16LL);
        }
        goto LABEL_814;
      case 0x90u:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        v213 = v245.QuadPart;
        v214 = v246.LowPart;
        v215 = PreferredNode.LowPart;
        v216 = (__int64 *)v248;
        v217 = (__int64)v249;
        v218 = v250;
        v219 = v244.QuadPart;
        LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress((int)v241, v243.LowPart);
        Pool = RaidNvmeIceIoStart((__int64)&OutBufferSize, v219, v213, v214, v215, v216, v217, (__int64)v218);
        goto LABEL_814;
      case 0x91u:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting() )
        {
          goto LABEL_810;
        }
        v220 = v244.QuadPart;
        v221 = (int)v241;
        v222 = v243.LowPart;
        if ( v244.QuadPart )
        {
          if ( RaidGetAssociatedXrb(v244.QuadPart) )
          {
            LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress(v221, v222);
            Pool = RaidNvmeIceIoComplete((__int64)&OutBufferSize, v220);
          }
          else
          {
            Pool = -1056964602;
          }
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      default:
LABEL_810:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x53u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids, a1);
        }
        goto LABEL_814;
    }
  }
  RaidpPortGetAdapter(v4, &v232, &v234);
  if ( !v232
    || (v9 = ExtensionExtendedFuncReplace((__int64)&dword_1401751E8, a1, (__int64)v232, (__int64)va),
        OutBufferSize = 0LL,
        v9 == -1073741822) )
  {
    v4 = a2;
    v6 = v234;
    goto LABEL_17;
  }
  return (unsigned int)RaidNtStatusToStorStatus(v9);
}
