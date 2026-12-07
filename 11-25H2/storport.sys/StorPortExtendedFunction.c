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
  __int64 v92; // r8
  ULONG v93; // esi
  ULONG v94; // ebx
  unsigned int v95; // edi
  unsigned int v96; // r12d
  void *v97; // r13
  KIRQL v98; // r8
  __int64 v99; // rdx
  unsigned int v100; // ecx
  _MDL *v101; // rdi
  _QWORD *v102; // rbx
  _DWORD *v103; // rsi
  char *v104; // rdi
  _MDL *v105; // rbx
  __int64 *v106; // rax
  _DEVICE_OBJECT *v107; // rcx
  __int64 v108; // rdi
  unsigned int v109; // esi
  __int64 v110; // rbx
  _MDL *v111; // rcx
  int v112; // eax
  PLIST_ENTRY *v113; // rbx
  PLIST_ENTRY *v114; // rbx
  PLIST_ENTRY *v115; // rbx
  _MDL *v116; // rbx
  PHYSICAL_ADDRESS v117; // rbx
  __int64 AssociatedXrb; // rax
  int *v119; // rbx
  _MDL *v120; // rdi
  unsigned int v121; // eax
  int *v122; // rcx
  int v123; // r9d
  unsigned int v124; // esi
  unsigned int v125; // eax
  int v126; // ebx
  int v127; // ebx
  unsigned int v128; // edi
  PHYSICAL_ADDRESS *v129; // rdx
  HANDLE v130; // r8
  _MDL *v131; // r12
  PHYSICAL_ADDRESS v132; // rbx
  PHYSICAL_ADDRESS v133; // rdi
  PHYSICAL_ADDRESS v134; // rsi
  unsigned int v135; // eax
  unsigned int v136; // r13d
  _MDL *v137; // rdi
  PHYSICAL_ADDRESS v138; // rsi
  MEMORY_CACHING_TYPE v139; // r12d
  __int64 v140; // rbx
  PEX_TIMER *v141; // rbx
  PEX_TIMER Timer; // rax
  BOOLEAN *v143; // rbx
  BOOLEAN *v144; // rbx
  BOOLEAN v145; // al
  BOOLEAN *v146; // rbx
  BOOLEAN *v147; // rbx
  bool *v148; // rbx
  int v149; // eax
  LARGE_INTEGER *v150; // rbx
  _MDL *v151; // rdi
  BOOLEAN v152; // si
  _KEVENT *v153; // rbx
  const void *v154; // rdi
  unsigned int v155; // ebx
  int *v156; // rcx
  __int64 v157; // rdi
  _MDL *v158; // rbx
  int v159; // eax
  int *v160; // rdx
  _MDL *v161; // r14
  unsigned int v162; // r12d
  int v163; // r8d
  unsigned __int8 v164; // r9
  unsigned int v165; // r13d
  __int64 v166; // rbx
  int v167; // esi
  unsigned int *v168; // rdi
  _KDPC_WATCHDOG_INFORMATION *v169; // rdi
  KIRQL v170; // bl
  NTSTATUS v171; // edi
  NTSTATUS DpcWatchdogInformation; // eax
  unsigned int v173; // ebx
  char v174; // di
  int v175; // eax
  _MDL *v176; // rbx
  KSTART_ROUTINE *v177; // rbx
  void *v178; // r14
  int *v179; // rdi
  HANDLE *v180; // rsi
  unsigned int v181; // r8d
  NTSTATUS v182; // ebx
  HANDLE v183; // rcx
  NTSTATUS v184; // ebx
  _MDL *v185; // rdi
  unsigned int v186; // ebx
  NTSTATUS v187; // edi
  _GROUP_AFFINITY *v188; // rbx
  _GROUP_AFFINITY *v189; // rdi
  _GROUP_AFFINITY *v190; // rbx
  int v191; // eax
  _MDL *v192; // rbx
  __int64 v193; // rdi
  unsigned int v194; // esi
  PHYSICAL_ADDRESS v195; // r12
  unsigned int *v196; // rbx
  ULONG v197; // r12d
  unsigned __int64 v198; // r14
  unsigned int *v199; // rbx
  __int64 v200; // rdi
  __int64 *v201; // rsi
  __int64 v202; // rax
  unsigned int v203; // ebx
  __int64 v204; // r8
  _MDL *v205; // rdi
  unsigned int v206; // esi
  unsigned int v207; // r14d
  _QWORD *v208; // r15
  __int64 v209; // r12
  __int64 v210; // r13
  __int64 v211; // rax
  __int64 v212; // rbx
  _MDL *v213; // rbx
  __int64 v214; // rdi
  ULONG_PTR v215; // r12
  unsigned int v216; // r15d
  unsigned int v217; // r14d
  __int64 *v218; // rsi
  __int64 v219; // rdi
  unsigned int *v220; // rbx
  __int64 v221; // r13
  __int64 v222; // rbx
  int v223; // edi
  unsigned __int8 v224; // si
  PVOID **v225; // rbx
  unsigned int v226; // edi
  PHYSICAL_ADDRESS v227; // rbx
  __int64 v228; // rax
  unsigned int v229; // edi
  int v230; // ebx
  _QWORD *v231; // rdi
  _MDL *v232; // rbx
  ULONG Protect[2]; // [rsp+20h] [rbp-79h]
  int *v234; // [rsp+50h] [rbp-49h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp-41h] BYREF
  int *v236; // [rsp+60h] [rbp-39h] BYREF
  SIZE_T OutBufferSize; // [rsp+68h] [rbp-31h] BYREF
  PHYSICAL_ADDRESS *v238; // [rsp+70h] [rbp-29h] BYREF
  HANDLE ThreadHandle; // [rsp+78h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-19h] BYREF
  _MDL *v243; // [rsp+110h] [rbp+77h] BYREF
  va_list va; // [rsp+110h] [rbp+77h]
  PHYSICAL_ADDRESS v245; // [rsp+118h] [rbp+7Fh]
  PHYSICAL_ADDRESS v246; // [rsp+120h] [rbp+87h]
  PHYSICAL_ADDRESS v247; // [rsp+128h] [rbp+8Fh]
  PHYSICAL_ADDRESS v248; // [rsp+130h] [rbp+97h]
  PHYSICAL_ADDRESS PreferredNode; // [rsp+138h] [rbp+9Fh]
  PHYSICAL_ADDRESS *v250; // [rsp+140h] [rbp+A7h]
  void *v251; // [rsp+148h] [rbp+AFh]
  unsigned int *v252; // [rsp+150h] [rbp+B7h]
  va_list va1; // [rsp+158h] [rbp+BFh] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v243 = va_arg(va1, _MDL *);
  v2 = v243;
  v245.QuadPart = va_arg(va1, _QWORD);
  v246.QuadPart = va_arg(va1, _QWORD);
  v247.QuadPart = va_arg(va1, _QWORD);
  v248.QuadPart = va_arg(va1, _QWORD);
  PreferredNode.QuadPart = va_arg(va1, _QWORD);
  v250 = va_arg(va1, PHYSICAL_ADDRESS *);
  v251 = va_arg(va1, void *);
  v252 = va_arg(va1, unsigned int *);
  v4 = a2;
  OutBufferSize = 0LL;
  v234 = 0LL;
  v236 = 0LL;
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
    v6 = v236;
    v4 = a2;
  }
  if ( !StorpControl )
  {
    goto LABEL_20;
  }
  if ( !v4 )
  {
LABEL_17:
    if ( StorpControl && v234 )
    {
      ExtensionExtendedFuncPre((__int64)&dword_1401751E8, a1, (__int64)v234, (__int64)va);
      v6 = v236;
      v4 = a2;
      OutBufferSize = 0LL;
    }
LABEL_20:
    va_copy((va_list)OutBufferSize, va);
    switch ( a1 )
    {
      case 0u:
        Pool = StorpAllocatePool(v4, (unsigned int)v243, v245.LowPart, (PHYSICAL_ADDRESS)v246.QuadPart);
        goto LABEL_814;
      case 1u:
        Pool = StorpFreePool(v4, v243);
        goto LABEL_814;
      case 2u:
        Pool = StorpAllocateMdl(v4, v243, v245.LowPart, (PMDL *)v246.QuadPart);
        goto LABEL_814;
      case 3u:
        Pool = StorpFreeMdl(v4, v243);
        goto LABEL_814;
      case 4u:
        Pool = StorpBuildMdlForNonPagedPool(v4, v243);
        goto LABEL_814;
      case 5u:
        Pool = StorpGetSystemAddress(v4, (__int64)v243, 0, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 6u:
        Pool = StorpGetOriginalMdl(v4, (__int64)v243, 0, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 7u:
        Pool = StorpCompleteServiceIrp(v4, (__int64)v243);
        goto LABEL_814;
      case 8u:
        Pool = StorpGetDeviceObjects(v4, v243, (PHYSICAL_ADDRESS)v245.QuadPart, (PHYSICAL_ADDRESS)v246.QuadPart);
        goto LABEL_814;
      case 9u:
        Pool = StorBuildScatterGatherListProxy(v4, (__int64)va);
        goto LABEL_814;
      case 0xAu:
        Pool = StorpPutScatterGatherList(v4, (__int64)v243, v245.QuadPart);
        goto LABEL_814;
      case 0xBu:
        Pool = StorpAcquireMSISpinLock(v4, (unsigned int)v243, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 0xCu:
        Pool = StorpReleaseMSISpinLock(v4, (unsigned int)v243, v245.LowPart);
        goto LABEL_814;
      case 0xDu:
        Pool = StorpGetMSIInfo(v4, (unsigned int)v243, v245.QuadPart);
        goto LABEL_814;
      case 0xEu:
        v11 = (char)v243;
        QuadPart = (int *)v245.QuadPart;
        if ( v234 )
        {
          goto LABEL_41;
        }
        if ( v6 )
        {
          goto LABEL_40;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        if ( v234 )
        {
LABEL_41:
          Pool = RaidInitializePerfOpts((__int64)v234, v11, (__int64)QuadPart);
        }
        else
        {
          v6 = v236;
          if ( !v236 )
          {
            goto LABEL_39;
          }
LABEL_40:
          Pool = NvmeInitializePerfOpts((__int64)v6, v11, QuadPart);
        }
        goto LABEL_814;
      case 0xFu:
        v15 = v243;
        v16 = (_DWORD *)v245.QuadPart;
        if ( v234 )
        {
          goto LABEL_54;
        }
        if ( v6 )
        {
          goto LABEL_53;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        if ( v234 )
        {
LABEL_54:
          Pool = RaidGetStartIoPerfParams((__int64)v234, (__int64)v15, v16);
        }
        else
        {
          v6 = v236;
          if ( v236 )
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
        Pool = StorpLogSystemEvent(v4, (__int64)v243, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 0x11u:
        if ( v243 )
        {
          KeGetCurrentProcessorNumberEx((PPROCESSOR_NUMBER)v243);
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x12u:
        v19 = v243;
        if ( v243 )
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
        v17 = (KAFFINITY *)v245.QuadPart;
        v18 = (unsigned __int16)v243;
        if ( v245.QuadPart )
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
        Pool = StorpGetActiveNodeCount(v4, v243);
        goto LABEL_814;
      case 0x15u:
        if ( v245.QuadPart )
        {
          if ( (unsigned int)v243 <= 0xFFFF )
          {
            KeQueryNodeActiveAffinity((USHORT)v243, (PGROUP_AFFINITY)v245.QuadPart, 0LL);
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
        v20 = v243;
        if ( v243 )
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
                                         (PPROCESSOR_NUMBER)v243,
                                         (LOGICAL_PROCESSOR_RELATIONSHIP)v245.LowPart,
                                         (PSYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX)v246.QuadPart,
                                         (PULONG)v247.QuadPart);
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
        v29 = v250;
        if ( v248.LowPart != 1 )
        {
          v28 = 516;
          if ( v248.LowPart == 2 )
          {
            v28 = 1028;
          }
        }
        ContiguousNodeMemory = MmAllocateContiguousNodeMemory(
                                 (SIZE_T)v243,
                                 v245,
                                 v246,
                                 v247,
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
        MmFreeContiguousMemorySpecifyCache(v243, v245.QuadPart, (MEMORY_CACHING_TYPE)v246.LowPart);
        Pool = 0;
        goto LABEL_814;
      case 0x1Au:
        Pool = StorPortpSetPowerSettingNotificationGuids(v4, (unsigned int)v243, v245.QuadPart);
        goto LABEL_814;
      case 0x1Bu:
        Pool = StorPortpInvokeAcpiMethod(
                 v4,
                 (__int64)v243,
                 v245.LowPart,
                 (void *)v246.QuadPart,
                 v247.LowPart,
                 (LARGE_INTEGER *)v248.QuadPart,
                 PreferredNode.LowPart,
                 v250);
        goto LABEL_814;
      case 0x1Cu:
        Pool = StorpGetRequestInfo(v4, (__int64)v243, (__int16 *)v245.QuadPart);
        goto LABEL_814;
      case 0x1Du:
        Pool = StorpInitializeWorkItem(v4, v243);
        goto LABEL_814;
      case 0x1Eu:
        p_ProcNumber = 0LL;
        goto LABEL_132;
      case 0x1Fu:
        Pool = StorpFreeWorkItem(v4, (__int64)v243);
        goto LABEL_814;
      case 0x20u:
        Pool = StorpInitializeTimer(v4, (int ***)v243);
        goto LABEL_814;
      case 0x21u:
        Pool = StorpRequestTimer(v4, (__int64)v243, v245.QuadPart, v246.QuadPart, v247.QuadPart, v248.QuadPart);
        goto LABEL_814;
      case 0x22u:
        Pool = StorpFreeTimer(v4, (__int64)v243);
        goto LABEL_814;
      case 0x23u:
        InitializeSListHead((PSLIST_HEADER)v243);
        Pool = 0;
        goto LABEL_814;
      case 0x24u:
        v33 = (PSLIST_ENTRY *)v245.QuadPart;
        *v33 = ExpInterlockedFlushSList((PSLIST_HEADER)v243);
        Pool = 0;
        goto LABEL_814;
      case 0x25u:
        v34 = (PSLIST_ENTRY *)v245.QuadPart;
        *v34 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v243);
        Pool = 0;
        goto LABEL_814;
      case 0x26u:
        v35 = (PSLIST_ENTRY *)v246.QuadPart;
        *v35 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v243, (PSLIST_ENTRY)v245.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x27u:
        v36 = (USHORT *)v245.QuadPart;
        *v36 = ExQueryDepthSList((PSLIST_HEADER)v243);
        Pool = 0;
        goto LABEL_814;
      case 0x28u:
        if ( !v243 || !v245.QuadPart )
        {
          goto LABEL_39;
        }
        if ( BYTE2(v243->Next) == 40 )
        {
          StartVa = (_IRP *)v243[1].StartVa;
        }
        else
        {
          Next = v243[1].Next;
          if ( !Next || LODWORD(Next->Next) != 523124044 )
          {
            goto LABEL_110;
          }
          StartVa = (_IRP *)Next[3].StartVa;
        }
        if ( StartVa )
        {
          Pool = (IoGetActivityIdIrp(StartVa, (LPGUID)v245.QuadPart) >> 31) & 0xC1000001;
          goto LABEL_814;
        }
LABEL_110:
        Pool = -1056964607;
        if ( EtwActivityIdControl(3u, (LPGUID)v245.QuadPart) >= 0 )
        {
          Pool = 0;
        }
        goto LABEL_814;
      case 0x29u:
        v37 = v243;
        if ( v234 )
        {
          goto LABEL_122;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_122:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v234 )
        {
          goto LABEL_39;
        }
        v38 = v234[14];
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
        Pool = StorpGetOriginalMdl(v4, (__int64)v243, 1, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 0x2Bu:
        Pool = StorpGetSystemAddress(v4, (__int64)v243, 1, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 0x2Cu:
        Pool = StorpGetDataInSgList(v4, (__int64)v243, (PHYSICAL_ADDRESS)v245.QuadPart);
        goto LABEL_814;
      case 0x2Eu:
        Pool = StorpSetUnitAttributes(v4, (__int64)v243, v245.LowPart);
        goto LABEL_814;
      case 0x2Fu:
        v40 = (LARGE_INTEGER *)v245.QuadPart;
        v41 = (LARGE_INTEGER *)v243;
        if ( !v245.QuadPart )
        {
          goto LABEL_39;
        }
        if ( v243 )
        {
          v243->Next = (_MDL *)1;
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
        v42 = v243;
        v43 = (int *)v245.QuadPart;
        v44 = (_BYTE *)v246.QuadPart;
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
        v45 = v243;
        Pool = 0;
        v46 = 0;
        v47 = v245;
        LowPart = v246.LowPart;
        ProcNumber = (_PROCESSOR_NUMBER)v247.LowPart;
        if ( v234 )
        {
          goto LABEL_157;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( !v234 )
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
          Unit = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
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
        if ( *((_QWORD *)v234 + 620) && (v46 & 0x100800) == 0 )
        {
          if ( CurrentIrql == 2 || (*((_BYTE *)v234 + 107) & 6) != 0 )
          {
            v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v234, LowPart, 2u);
          }
          else
          {
            v54 = RaidAdapterPoFxActivateComponentFromMiniport((__int64)v234, LowPart, 0);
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
        v55 = v243;
        v56 = v245;
        v57 = v246.LowPart;
        v58 = v247.LowPart;
        if ( v234 )
        {
          goto LABEL_201;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( !v234 )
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
          v59 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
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
        if ( *((_QWORD *)v234 + 620) )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            Pool = RaidAdapterPoFxIdleComponentFromMiniport((__int64)v234, v57);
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
        v60 = v243;
        v61 = v245.LowPart;
        v62 = v246.QuadPart;
        if ( v234 )
        {
          goto LABEL_232;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( !v234 )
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
          v63 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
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
        v67 = *((_QWORD *)v234 + 620);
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
        v69 = v243;
        v70 = v245.LowPart;
        v71 = v246.QuadPart;
        if ( v234 )
        {
          goto LABEL_257;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( !v234 )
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
          v72 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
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
        v75 = *((_QWORD *)v234 + 620);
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
        v77 = v243;
        v78 = (const GUID *)v245.QuadPart;
        v79 = (void *)v246.QuadPart;
        v80 = v247;
        v81 = (void *)v248.QuadPart;
        BytesReturned = (ULONG_PTR *)&v250->QuadPart;
        OutBufferSize = PreferredNode.QuadPart;
        if ( v234 )
        {
          goto LABEL_280;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( !v234 )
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
          v83 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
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
          v85 = (POHANDLE *)*((_QWORD *)v234 + 620);
          if ( v85 )
          {
            v86 = PoFxPowerControl(*v85, v78, v79, v80.QuadPart, v81, OutBufferSize, BytesReturned);
            Pool = RaidNtStatusToStorStatus(v86);
            goto LABEL_814;
          }
        }
        goto LABEL_645;
      case 0x36u:
        Pool = StorpFlushDataBufferMdl(v4, (__int64)v243);
        goto LABEL_814;
      case 0x37u:
        v101 = v243;
        v102 = (_QWORD *)v245.QuadPart;
        v103 = (_DWORD *)v246.QuadPart;
        if ( v234 )
        {
          goto LABEL_359;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_359:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v103 || !v234 )
        {
          goto LABEL_39;
        }
        Pool = 0;
        *v103 = 0;
        if ( !v101 )
        {
          goto LABEL_367;
        }
        if ( LOWORD(v101->Next) != 1 || HIDWORD(v101->Next) < 4 )
        {
          goto LABEL_39;
        }
        ProcNumber = (_PROCESSOR_NUMBER)LOBYTE(v101->Size);
        HIBYTE(ProcNumber.Group) = HIBYTE(v101->Size);
        ProcNumber.Number = v101->MdlFlags;
        Pool = -1056964602;
        if ( !RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber) )
        {
          goto LABEL_814;
        }
        Pool = 0;
LABEL_367:
        if ( *v102 == 0x481F895FDCAF9C10LL && v102[1] == 0x3356F5D2CED492A4LL )
        {
          *v103 = (unsigned __int8)g_InWinPE;
          goto LABEL_814;
        }
        if ( *v102 == 0x444B2B37D52CE820LL && v102[1] == 0x7BD091E5920033A6LL )
        {
          *v103 = 1;
          goto LABEL_814;
        }
        if ( *v102 != 0x48E8F89B2B9443ACLL || v102[1] != 0x5AFD6EC9B62C92B2LL )
        {
          goto LABEL_158;
        }
        *v103 = ExIsSoftBoot();
        goto LABEL_814;
      case 0x38u:
        v21 = (ULONG *)v245.QuadPart;
        if ( !v243 || !v245.QuadPart )
        {
          goto LABEL_39;
        }
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)v243);
        *v21 = ProcessorIndexFromNumber;
        v23 = 0;
        if ( ProcessorIndexFromNumber == -1 )
        {
          v23 = -1056964602;
        }
        Pool = v23;
        goto LABEL_814;
      case 0x39u:
        v87 = v245.LowPart;
        if ( v243 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_305;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_305:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v234 )
        {
          goto LABEL_39;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !*((_QWORD *)v234 + 620) || *((char *)v234 + 107) < 0 )
        {
          goto LABEL_523;
        }
        LOBYTE(v2) = 1;
        RaidAdapterPoFxSetDeviceIdleTimeout((__int64)v234, v87, (__int64)v2, 0);
        if ( !StorEtwLoggingEnabled || (byte_140176512 & 0x10) == 0 )
        {
          goto LABEL_494;
        }
        McTemplateK0pqqq_EtwWriteTransfer(
          (__int64)&StorPortEventProvider_Context,
          &EventAdapterIdleTimeoutSet,
          0LL,
          **((_QWORD **)v234 + 620),
          v234[14],
          v87,
          v234[1244]);
        Pool = 0;
        goto LABEL_814;
      case 0x3Au:
      case 0x3Bu:
      case 0x3Cu:
        goto LABEL_814;
      case 0x3Du:
        if ( v243 )
        {
          LOBYTE(v243->Next) = g_OSisUpgrade;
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
        if ( !v234 && !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
        }
        if ( (unsigned int)v243 >= 0x15 )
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
          *((_QWORD *)v6 + 18) = *((_QWORD *)v6 + 18) & 0xFFFFFFFFFFFFFFFEuLL | ((_DWORD)v243 == 20);
          goto LABEL_814;
        }
        if ( !v234 )
        {
          goto LABEL_39;
        }
        if ( (v234[156] & 2) != 0 )
        {
          v234[1069] = (int)v243;
          Pool = 0;
          goto LABEL_814;
        }
        goto LABEL_523;
      case 0x41u:
        v88 = v245.LowPart;
        v89 = v246.QuadPart;
        ProcNumber = (_PROCESSOR_NUMBER)v247.LowPart;
        v90 = v248.QuadPart;
        if ( v243 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_319;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_319:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v234 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        v91 = *((_QWORD *)v234 + 620);
        if ( !v91 || *(_BYTE *)(v91 + 28) )
        {
          goto LABEL_523;
        }
        Pool = 0;
        LogicalProcessorRelationship = RaidRegisterPerfStates(
                                         *((void **)v234 + 1),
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
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v234 + 620), *(_DWORD *)&ProcNumber, v90) )
        {
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)v234 + 620) + 28LL) = ProcNumber.Group;
        StorpLogRegisterAdapterPerfStates((__int64)v234, v90, v92);
        goto LABEL_814;
      case 0x42u:
        v93 = v245.LowPart;
        v94 = v246.LowPart;
        v95 = v247.LowPart;
        v96 = v248.LowPart;
        v97 = (void *)PreferredNode.QuadPart;
        if ( v243 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v246.LowPart )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_337;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_337:
        if ( v6 || !v234 )
        {
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !*((_QWORD *)v234 + 620) )
        {
          goto LABEL_523;
        }
        v98 = KeGetCurrentIrql();
        v99 = *((_QWORD *)v234 + 620);
        v100 = *(unsigned __int8 *)(v99 + 28);
        if ( !(_BYTE)v100 || v95 >= v100 )
        {
          goto LABEL_39;
        }
        if ( _interlockedbittestandset((volatile signed __int32 *)(v99 + 120), 0) )
        {
          Pool = -1056964599;
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)v234 + 620) + 128LL) = v95;
          if ( v98 >= 2u )
          {
            v94 = 2;
          }
          *(_DWORD *)(*((_QWORD *)v234 + 620) + 136LL) = v96;
          PoFxIssueComponentPerfStateChange(
            **((POHANDLE **)v234 + 620),
            v94,
            v93,
            (PPO_FX_PERF_STATE_CHANGE)(*((_QWORD *)v234 + 620) + 128LL),
            v97);
          Pool = 0;
        }
        goto LABEL_814;
      case 0x43u:
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        v104 = (char *)v245.QuadPart;
        Pool = -1056964602;
        v105 = v243;
        if ( !v245.QuadPart )
        {
          goto LABEL_814;
        }
        *(_BYTE *)v245.QuadPart = 0;
        if ( v234 )
        {
          goto LABEL_385;
        }
        if ( v236 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(a2, &v234, &v236);
LABEL_385:
        if ( v236 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v234 )
        {
          goto LABEL_814;
        }
        if ( v105 )
        {
          if ( LOWORD(v105->Next) != 1 )
          {
            goto LABEL_814;
          }
          if ( HIDWORD(v105->Next) < 4 )
          {
            goto LABEL_814;
          }
          ProcNumber = 0;
          ProcNumber.Group = v105->Size;
          ProcNumber.Number = v105->MdlFlags;
          v106 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
          if ( !v106 )
          {
            goto LABEL_814;
          }
        }
        else
        {
          v106 = (__int64 *)v234;
        }
        v107 = (_DEVICE_OBJECT *)v106[1];
        if ( !v107 )
        {
          goto LABEL_814;
        }
        Pool = 0;
        OutBufferSize = 0LL;
        LogicalProcessorRelationship = RaidGetD3ColdInterface(v107, &OutBufferSize);
        if ( LogicalProcessorRelationship >= 0 )
        {
          *v104 = RaidGetD3ColdCapability(OutBufferSize);
          goto LABEL_814;
        }
        goto LABEL_692;
      case 0x44u:
        v13 = v243;
        v14 = v245.QuadPart;
        if ( !v234 && !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
        }
        if ( v13 || !v234 )
        {
          goto LABEL_645;
        }
        Pool = RaidInitializeRpmb((__int64)v234, v14);
        goto LABEL_814;
      case 0x45u:
        Pool = StorpAllocateHostMemoryBuffer(
                 v4,
                 (__int64)v243,
                 v245.QuadPart,
                 v246.QuadPart,
                 v247.LowPart,
                 v248,
                 PreferredNode,
                 (__int64)v250,
                 (__int64)v251,
                 v252);
        goto LABEL_814;
      case 0x46u:
        Pool = StorpFreeHostMemoryBuffer(v4);
        goto LABEL_814;
      case 0x47u:
        if ( v234 )
        {
          goto LABEL_413;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_413:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v234 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !*((_BYTE *)v234 + 580) )
        {
          Pool = -1056964601;
          goto LABEL_814;
        }
        v108 = v245.QuadPart;
        v109 = v246.LowPart;
        if ( !v243 || !v245.QuadPart )
        {
          goto LABEL_39;
        }
        if ( BYTE2(v243->Next) == 40 )
        {
          v110 = (__int64)v243[1].StartVa;
        }
        else
        {
          v111 = v243[1].Next;
          if ( !v111 || LODWORD(v111->Next) != 523124044 )
          {
            goto LABEL_39;
          }
          v110 = (__int64)v111[3].StartVa;
        }
        if ( !v110 )
        {
          goto LABEL_39;
        }
        if ( KeGetCurrentIrql() <= 2u )
        {
          if ( v109 )
          {
            v112 = IoPropagateIrpExtension(v110, v108, v109);
            Pool = RaidNtStatusToStorStatus(v112);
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
        v113 = (PLIST_ENTRY *)v246.QuadPart;
        *v113 = ExInterlockedInsertHeadList((PLIST_ENTRY)v243, (PLIST_ENTRY)v245.QuadPart, (PKSPIN_LOCK)v247.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x49u:
        v114 = (PLIST_ENTRY *)v246.QuadPart;
        *v114 = ExInterlockedInsertTailList((PLIST_ENTRY)v243, (PLIST_ENTRY)v245.QuadPart, (PKSPIN_LOCK)v247.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x4Au:
        v115 = (PLIST_ENTRY *)v245.QuadPart;
        *v115 = ExInterlockedRemoveHeadList((PLIST_ENTRY)v243, (PKSPIN_LOCK)v246.QuadPart);
        Pool = 0;
        goto LABEL_814;
      case 0x4Bu:
        KeInitializeSpinLock((PKSPIN_LOCK)v243);
        Pool = 0;
        goto LABEL_814;
      case 0x4Cu:
        Pool = StorpGetPfns(
                 v4,
                 (__int64)v243,
                 (PHYSICAL_ADDRESS)v245.QuadPart,
                 (PHYSICAL_ADDRESS)v246.QuadPart,
                 (PHYSICAL_ADDRESS)v247.QuadPart,
                 (PHYSICAL_ADDRESS)v248.QuadPart);
        goto LABEL_814;
      case 0x4Du:
        v116 = v243;
        if ( !v243 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_440;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
LABEL_440:
          if ( !v6 )
          {
            if ( v234 )
            {
              Pool = RaidInitializeCryptoEngine((__int64)v234, (__int64)v116);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x4Eu:
        v117 = v245;
        if ( !v243 || !v245.QuadPart )
        {
          goto LABEL_39;
        }
        AssociatedXrb = RaidGetAssociatedXrb((__int64)v243);
        Pool = 0;
        *(_DWORD *)v117.QuadPart = **(_DWORD **)(AssociatedXrb + 792);
        *(_DWORD *)(v117.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 4LL);
        *(_DWORD *)(v117.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 8LL);
        *(_QWORD *)(v117.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(AssociatedXrb + 792) + 16LL);
        goto LABEL_814;
      case 0x4Fu:
        v119 = (int *)v245.QuadPart;
        v120 = v243;
        if ( !v245.QuadPart )
        {
          goto LABEL_39;
        }
        v121 = *(_DWORD *)(v245.QuadPart + 48);
        if ( v121 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_814;
        }
        if ( v121 )
        {
          if ( !*(_QWORD *)(v245.QuadPart + 56) )
          {
            goto LABEL_39;
          }
        }
        else if ( *(_QWORD *)(v245.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v234 )
        {
          if ( v6 )
          {
            goto LABEL_814;
          }
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        v122 = v234;
        if ( !v234 )
        {
          goto LABEL_494;
        }
        v123 = 0;
        goto LABEL_458;
      case 0x50u:
        v126 = (int)v243;
        if ( v234 )
        {
          goto LABEL_477;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
LABEL_477:
          if ( !v6 )
          {
            if ( v234 )
            {
              if ( (v234[26] & 0x10) != 0 )
              {
                Pool = 0;
                v234[147] = v126;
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
        if ( (_DWORD)v243 )
        {
          StorDelayExecution((ULONG)v243);
        }
        goto LABEL_494;
      case 0x52u:
        v129 = v250;
        v130 = v251;
        v131 = v243;
        v132 = v245;
        v133 = v246;
        v134 = v247;
        v135 = PreferredNode.LowPart;
        v136 = v248.LowPart;
        v238 = v250;
        ThreadHandle = v251;
        ProcNumber = (_PROCESSOR_NUMBER)PreferredNode.LowPart;
        if ( v234 )
        {
          goto LABEL_498;
        }
        if ( v6 )
        {
          goto LABEL_499;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
        v135 = (unsigned int)ProcNumber;
        v129 = v238;
        v130 = ThreadHandle;
LABEL_498:
        if ( v6 )
        {
LABEL_499:
          Pool = NvmeAllocateContiguousMemorySpecifyCacheNodeEx(
                   (__int64)v6,
                   (SIZE_T)v131,
                   v132.QuadPart,
                   v133.QuadPart,
                   v134.QuadPart,
                   v136,
                   v135,
                   v129,
                   v130);
        }
        else if ( v234 )
        {
          Pool = StorpAllocateContiguousMemorySpecifyCacheNodeEx(
                   (__int64)v234,
                   (SIZE_T)v131,
                   v132.QuadPart,
                   v133.QuadPart,
                   v134.QuadPart,
                   v136,
                   v135,
                   v129,
                   v130);
        }
        goto LABEL_814;
      case 0x53u:
        v137 = v243;
        v138 = v245;
        v139 = v246.LowPart;
        v140 = v247.QuadPart;
        if ( v234 )
        {
          goto LABEL_505;
        }
        if ( v6 )
        {
          goto LABEL_506;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_505:
        if ( v6 )
        {
LABEL_506:
          Pool = NvmeFreeContiguousMemorySpecifyCacheEx(
                   (__int64)v6,
                   (__int64)v137,
                   v138.QuadPart,
                   (unsigned int)v139,
                   v140);
        }
        else if ( v234 )
        {
          Pool = StorpFreeContiguousMemorySpecifyCacheEx((__int64)v234, v137, v138.QuadPart, v139, v140);
        }
        goto LABEL_814;
      case 0x54u:
        v127 = (int)v243;
        v128 = v245.LowPart;
        if ( v234 )
        {
          goto LABEL_486;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
LABEL_486:
          if ( !v6 )
          {
            if ( v234 )
            {
              if ( (v234[26] & 0x10) != 0 )
              {
                Pool = 0;
                v234[147] = v127;
                v234[148] = v128;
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
        if ( v234 )
        {
          goto LABEL_513;
        }
        if ( v6 )
        {
          goto LABEL_39;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        if ( v234 )
        {
LABEL_513:
          Pool = StorEtwRaidMiniportEventProxy((__int64)v234, a1, (__int64)va);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x58u:
        v141 = (PEX_TIMER *)v246.QuadPart;
        Timer = ExAllocateTimer((PEXT_CALLBACK)v243, (PVOID)v245.QuadPart, 4u);
        *v141 = Timer;
        Pool = -1056964607;
        if ( Timer )
        {
          Pool = 0;
        }
        goto LABEL_814;
      case 0x59u:
        v143 = (BOOLEAN *)v248.QuadPart;
        if ( v248.QuadPart )
        {
          Pool = 0;
          *v143 = ExSetTimer((PEX_TIMER)v243, v245.QuadPart, v246.QuadPart, (PEXT_SET_PARAMETERS)v247.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x5Au:
        v144 = (BOOLEAN *)v246.QuadPart;
        if ( !v246.QuadPart )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        Pool = 0;
        v145 = ExCancelTimer((PEX_TIMER)v243, (PEXT_CANCEL_PARAMETERS)v245.QuadPart);
        *v144 = v145;
        if ( !v145 )
        {
          goto LABEL_523;
        }
        goto LABEL_814;
      case 0x5Bu:
        v146 = (BOOLEAN *)v248.QuadPart;
        if ( v248.QuadPart )
        {
          Pool = 0;
          *v146 = ExDeleteTimer((PEX_TIMER)v243, v245.LowPart, v246.LowPart, (PEXT_DELETE_PARAMETERS)v247.QuadPart);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x5Cu:
        Pool = -1056964602;
        if ( v243 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          LODWORD(v243->Next) = LockArray_high;
          v25 = 0;
          if ( LockArray_high == -1 )
          {
            v25 = -1056964602;
          }
          Pool = v25;
        }
        goto LABEL_814;
      case 0x5Du:
        Pool = StorAcquireSpinLockEx(v4, (int)v243, v245.QuadPart, v246.QuadPart);
        goto LABEL_814;
      case 0x5Eu:
        v26 = v243;
        if ( v243 )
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
        v147 = (BOOLEAN *)v245.QuadPart;
        if ( !v243 || !v245.QuadPart )
        {
          goto LABEL_39;
        }
        Pool = 0;
        *v147 = StorCancelDpc(v4, (_KDPC *)v243);
        goto LABEL_814;
      case 0x60u:
        v119 = (int *)v245.QuadPart;
        v120 = v243;
        v124 = v246.LowPart;
        if ( !v245.QuadPart )
        {
          goto LABEL_39;
        }
        v125 = *(_DWORD *)(v245.QuadPart + 48);
        if ( v125 > 0x1000 )
        {
          Pool = -1056964598;
          goto LABEL_814;
        }
        if ( v125 )
        {
          if ( !*(_QWORD *)(v245.QuadPart + 56) )
          {
            goto LABEL_39;
          }
        }
        else if ( *(_QWORD *)(v245.QuadPart + 56) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( !v234 )
        {
          if ( v6 )
          {
            goto LABEL_814;
          }
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
        }
        if ( !v6 )
        {
          v122 = v234;
          if ( v234 )
          {
            v123 = v124;
LABEL_458:
            StorpTelemetryMiniportEvent((__int64)v122, (__int64)v120, v119, v123);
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
        v148 = (bool *)v245.QuadPart;
        if ( (unsigned int)v243 >= 3 )
        {
          if ( !v245.QuadPart )
          {
            Pool = -1056964602;
          }
        }
        else
        {
          if ( !v245.QuadPart )
          {
            goto LABEL_39;
          }
          if ( (_DWORD)v243 )
          {
            if ( (_DWORD)v243 == 2 )
            {
              Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
              if ( !(unsigned int)Feature_TBTNVMe_RTD3__private_IsEnabledDeviceUsageNoInline() )
              {
                goto LABEL_814;
              }
              if ( !v234 )
              {
                if ( v236 )
                {
                  goto LABEL_814;
                }
                RaidpPortGetAdapter(a2, &v234, &v236);
              }
              if ( !v236 )
              {
                if ( v234 )
                {
                  *v148 = (v234[28] & 0x20) != 0;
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
              if ( (_DWORD)v243 != 1 )
              {
                goto LABEL_814;
              }
              if ( !v234 )
              {
                if ( v6 )
                {
                  goto LABEL_814;
                }
                RaidpPortGetAdapter(v4, &v234, &v236);
                v6 = v236;
              }
              if ( !v6 )
              {
                if ( v234 )
                {
                  Pool = 0;
                  *v148 = NvmeIceList != &NvmeIceList;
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
            if ( !v234 )
            {
              if ( v6 )
              {
                goto LABEL_814;
              }
              RaidpPortGetAdapter(v4, &v234, &v236);
              v6 = v236;
            }
            if ( !v6 )
            {
              if ( v234 )
              {
                *v148 = (v234[28] & 0x40) != 0;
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
        if ( !v246.QuadPart || !v248.QuadPart || !v247.LowPart )
        {
          goto LABEL_39;
        }
        Pool = StorEtwMiniportLogError(
                 v4,
                 (__int64)v243,
                 v245.LowPart,
                 (const wchar_t *)v246.QuadPart,
                 v247.LowPart,
                 v248.QuadPart);
        goto LABEL_814;
      case 0x63u:
        if ( !v243 )
        {
          goto LABEL_39;
        }
        KeInitializeEvent((PRKEVENT)v243, (EVENT_TYPE)v245.LowPart, v246.LowPart);
        Pool = 0;
        goto LABEL_814;
      case 0x64u:
        v150 = (LARGE_INTEGER *)v246.QuadPart;
        v151 = v243;
        v152 = v245.LowPart;
        if ( !v246.QuadPart || *(_QWORD *)v246.QuadPart )
        {
          goto LABEL_571;
        }
        if ( KeGetCurrentIrql() > 2u )
        {
          goto LABEL_572;
        }
        if ( !v150->QuadPart )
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
        if ( !v151 )
        {
          goto LABEL_39;
        }
        Pool = KeWaitForSingleObject(v151, Executive, 0, v152, v150) != 0 ? 0xC1000001 : 0;
        goto LABEL_814;
      case 0x65u:
        v153 = (_KEVENT *)v243;
        if ( KeGetCurrentIrql() > 2u )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v153 )
        {
          goto LABEL_39;
        }
        KeSetEvent(v153, 0, 0);
        Pool = 0;
        goto LABEL_814;
      case 0x66u:
        v149 = StorReset(v4, (unsigned int)v243, 1, 0, 0LL);
        Pool = RaidNtStatusToStorStatus(v149);
        goto LABEL_814;
      case 0x67u:
        v154 = (const void *)v245.QuadPart;
        v155 = (unsigned int)v243;
        if ( !v245.QuadPart || (unsigned int)((_DWORD)v243 - 1) > 0xF )
        {
          goto LABEL_39;
        }
        if ( v234 )
        {
          goto LABEL_584;
        }
        if ( v6 )
        {
          goto LABEL_585;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_584:
        if ( v6 )
        {
LABEL_585:
          v156 = v6 + 42;
LABEL_586:
          Pool = ((int)RaMiniportSaveFeatureList((__int64)v156, v155, v154) >> 31) & 0xC1000001;
          goto LABEL_814;
        }
        if ( v234 )
        {
          v156 = v234 + 94;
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
        v157 = v245.QuadPart;
        v158 = v243;
        if ( !v245.QuadPart )
        {
          goto LABEL_39;
        }
        if ( v234 )
        {
          goto LABEL_595;
        }
        if ( !v236 )
        {
          RaidpPortGetAdapter(a2, &v234, &v236);
LABEL_595:
          if ( !v236 )
          {
            if ( v234 )
            {
              if ( v158 && LOWORD(v158->Next) == 1 && HIDWORD(v158->Next) >= 4 )
              {
                ProcNumber = 0;
                ProcNumber.Group = v158->Size;
                ProcNumber.Number = v158->MdlFlags;
                v7 = RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber);
              }
              v159 = RaidCaptureLiveDump((__int64)v234, (__int64)v7, v157);
              Pool = RaidNtStatusToStorStatus(v159);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x69u:
        v160 = (int *)v248.QuadPart;
        v161 = v243;
        v162 = v245.LowPart;
        v163 = PreferredNode.LowPart;
        v164 = (unsigned __int8)v250;
        v165 = v246.LowPart;
        v166 = v247.QuadPart;
        v167 = (unsigned __int16)v251;
        v168 = v252;
        v238 = (PHYSICAL_ADDRESS *)v248.QuadPart;
        ProcNumber = (_PROCESSOR_NUMBER)PreferredNode.LowPart;
        LODWORD(OutBufferSize) = (_DWORD)v250;
        if ( v234 )
        {
          goto LABEL_606;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
        v160 = (int *)v238;
        v163 = (int)ProcNumber;
        v164 = OutBufferSize;
LABEL_606:
        if ( v6 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v234 || !v166 || !v168 || (unsigned __int16)(v167 - 1) > 0x3FFu )
        {
          goto LABEL_39;
        }
        Pool = StorEtwMiniportLogByteStream(
                 (__int64)v234,
                 (__int64)v161,
                 v162,
                 v165,
                 v166,
                 (__int64)v160,
                 v163,
                 v164,
                 v167,
                 (__int64)v168);
        goto LABEL_814;
      case 0x6Au:
        v169 = (_KDPC_WATCHDOG_INFORMATION *)v243;
        if ( !v243 )
        {
          goto LABEL_39;
        }
        if ( KeGetCurrentIrql() >= 2u )
        {
          DpcWatchdogInformation = KeQueryDpcWatchdogInformation(v169);
          Pool = RaidNtStatusToStorStatus(DpcWatchdogInformation);
        }
        else
        {
          v170 = KfRaiseIrql(2u);
          v171 = KeQueryDpcWatchdogInformation(v169);
          KeLowerIrql(v170);
          Pool = RaidNtStatusToStorStatus(v171);
        }
        goto LABEL_814;
      case 0x6Bu:
        if ( !v243 )
        {
          goto LABEL_39;
        }
        Pool = 0;
        LODWORD(v243->Next) = StorMinimumTimeInterval;
        goto LABEL_814;
      case 0x6Cu:
        v173 = (unsigned int)v243;
        v174 = v245.LowPart;
        if ( v234 )
        {
          goto LABEL_622;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
LABEL_622:
          if ( !v6 )
          {
            if ( v234 )
            {
              v175 = RaidMaskUnmaskPciMsixEntry((__int64)v234, v173, v174);
              Pool = RaidNtStatusToStorStatus(v175);
            }
            else
            {
              Pool = -1056964602;
            }
          }
        }
        goto LABEL_814;
      case 0x6Du:
        v176 = v243;
        if ( v243 )
        {
          LOBYTE(v176->Next) = KeGetCurrentIrql();
          Pool = 0;
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x6Eu:
        v177 = (KSTART_ROUTINE *)v243;
        v178 = (void *)v245.QuadPart;
        v179 = (int *)v246.QuadPart;
        v180 = (HANDLE *)v247.QuadPart;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !v177 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v179 && !RaValidateMiniportSystemThreadPriority(*v179) )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_639;
        }
        if ( v236 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(a2, &v234, &v236);
LABEL_639:
        if ( v236 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v234 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        ThreadHandle = 0LL;
        *(&ObjectAttributes.Length + 1) = 0;
        *(&ObjectAttributes.Attributes + 1) = 0;
        v181 = _InterlockedExchangeAdd(v234 + 1504, 1u);
        if ( v181 >= v234[1503] )
        {
          _InterlockedDecrement(v234 + 1504);
          goto LABEL_645;
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v182 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, v177, v178);
        if ( v182 < 0 )
        {
          _InterlockedDecrement(v234 + 1504);
        }
        else
        {
          v183 = ThreadHandle;
          if ( v180 )
          {
            *v180 = ThreadHandle;
          }
          if ( v179 )
          {
            OutBufferSize = 0LL;
            v184 = ObReferenceObjectByHandle(v183, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
            if ( v184 < 0 )
            {
              Pool = RaidNtStatusToStorStatus(0);
            }
            else
            {
              KeSetPriorityThread((PKTHREAD)OutBufferSize, *v179);
              ObfDereferenceObject((PVOID)OutBufferSize);
              Pool = RaidNtStatusToStorStatus(v184);
            }
LABEL_814:
            if ( StorpControl )
            {
              ExtensionExtendedFuncPost((__int64)&dword_1401751E8, a1, (__int64)v234, (__int64)va);
            }
            return Pool;
          }
        }
        Pool = RaidNtStatusToStorStatus(v182);
        goto LABEL_814;
      case 0x6Fu:
        v185 = v243;
        v186 = v245.LowPart;
        OutBufferSize = 0LL;
        if ( KeGetCurrentIrql() )
        {
          Pool = -1056964600;
          goto LABEL_814;
        }
        if ( !RaValidateMiniportSystemThreadPriority(v186) || !v185 )
        {
          goto LABEL_39;
        }
        v187 = ObReferenceObjectByHandle(v185, 0x1FFFFFu, 0LL, 0, (PVOID *)&OutBufferSize, 0LL);
        if ( v187 >= 0 )
        {
          KeSetPriorityThread((PKTHREAD)OutBufferSize, v186);
          ObfDereferenceObject((PVOID)OutBufferSize);
        }
        Pool = RaidNtStatusToStorStatus(v187);
        goto LABEL_814;
      case 0x70u:
        v188 = (_GROUP_AFFINITY *)v245.QuadPart;
        v189 = (_GROUP_AFFINITY *)v246.QuadPart;
        if ( v245.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetSystemGroupAffinityThread(v188, v189);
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
        v190 = (_GROUP_AFFINITY *)v245.QuadPart;
        if ( v245.QuadPart )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeRevertToUserGroupAffinityThread(v190);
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
        if ( (v245.LowPart & 1) != 0 )
        {
          goto LABEL_39;
        }
        v191 = StorReset(v4, (unsigned int)v243, 1, v245.QuadPart, v246.QuadPart);
        Pool = RaidNtStatusToStorStatus(v191);
        goto LABEL_814;
      case 0x73u:
        v192 = v243;
        v193 = v245.QuadPart;
        v194 = v246.LowPart;
        v195 = v247;
        if ( v234 )
        {
          goto LABEL_677;
        }
        if ( v6 )
        {
          goto LABEL_814;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_677:
        if ( v6 )
        {
          goto LABEL_814;
        }
        if ( !v234 || !v193 || !v194 || !v195.QuadPart )
        {
          goto LABEL_39;
        }
        if ( !v192 )
        {
          goto LABEL_686;
        }
        if ( LOWORD(v192->Next) != 1 || HIDWORD(v192->Next) < 4 )
        {
          goto LABEL_39;
        }
        ProcNumber = 0;
        ProcNumber.Group = v192->Size;
        ProcNumber.Number = v192->MdlFlags;
        Pool = -1056964601;
        if ( RaidAdapterFindUnit((__int64)v234, *(_DWORD *)&ProcNumber) )
        {
LABEL_686:
          Pool = -1056964607;
          if ( (int)ExtensionSendMiniportData(v193, 2 - (unsigned int)(v192 != 0LL), (__int64)&dword_1401751B0) >= 0 )
          {
            Pool = 0;
          }
        }
        goto LABEL_814;
      case 0x74u:
        v196 = (unsigned int *)v245.QuadPart;
        OutBufferSize = 0LL;
        v238 = 0LL;
        ProcNumber = 0;
        if ( (_DWORD)v243 == -1 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        LogicalProcessorRelationship = KeGetProcessorNumberFromIndex((ULONG)v243, &ProcNumber);
        if ( LogicalProcessorRelationship < 0 )
        {
          goto LABEL_692;
        }
        RaidpPortGetAdapter(v4, (int **)&OutBufferSize, (int **)&v238);
        if ( OutBufferSize )
        {
          Pool = RaidGetMessageNumberFromProcessorNumber(OutBufferSize, &ProcNumber.Group, v196);
          goto LABEL_814;
        }
        if ( !v238 )
        {
          goto LABEL_39;
        }
        Pool = NvmeGetMessageNumberFromProcessorNumber((__int64)v238, &ProcNumber, v196);
        goto LABEL_814;
      case 0x75u:
        Pool = StorpGetNodeAffinity2(
                 v4,
                 (unsigned int)v243,
                 (_GROUP_AFFINITY *)v245.QuadPart,
                 v246.LowPart,
                 (USHORT *)v247.QuadPart);
        goto LABEL_814;
      case 0x76u:
        if ( EnableRegistryWatch )
        {
          Pool = StorEnableRegistryKeyNotification(v4, (__int64)v243);
        }
        goto LABEL_814;
      case 0x77u:
        v197 = v245.LowPart;
        v198 = v246.QuadPart;
        v199 = (unsigned int *)v247.QuadPart;
        v200 = v248.QuadPart;
        v201 = (__int64 *)PreferredNode.QuadPart;
        if ( v243 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( v234 )
        {
          goto LABEL_705;
        }
        if ( v6 )
        {
          goto LABEL_158;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
LABEL_705:
        if ( v6 )
        {
          Pool = -1056964606;
          goto LABEL_814;
        }
        if ( !v234 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( RuntimePowerDisabled )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !RaidAdapterIsRegisteredForIdleDetection((__int64)v234)
          || (v202 = *((_QWORD *)v234 + 620), *(_BYTE *)(v202 + 28)) )
        {
LABEL_523:
          Pool = -1056964607;
          goto LABEL_814;
        }
        LogicalProcessorRelationship = RaidRegisterPerfStates(
                                         *((void **)v234 + 1),
                                         v197,
                                         v198,
                                         v199,
                                         v200,
                                         v201,
                                         *(POHANDLE *)v202);
        if ( LogicalProcessorRelationship < 0 )
        {
          goto LABEL_692;
        }
        if ( v199 )
        {
          v203 = *v199;
        }
        else
        {
          v203 = 0;
        }
        if ( (v198 & 0x1000) != 0 )
        {
          v200 = *v201;
        }
        if ( RaidAdapterCacheOperationalPowerRange(*((_QWORD *)v234 + 620), v203, v200) )
        {
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 48LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 56LL) = -1LL;
          *(_QWORD *)(*((_QWORD *)v234 + 620) + 64LL) = -1LL;
        }
        *(_BYTE *)(*((_QWORD *)v234 + 620) + 28LL) = v203;
        StorpLogRegisterAdapterPerfStates((__int64)v234, v200, v204);
        Pool = 0;
        goto LABEL_814;
      case 0x78u:
        if ( v246.LowPart == 4 )
        {
          LogicalProcessorRelationship = StorPortReadRegistryULongKey((__int64)v243, v245.QuadPart, v247.QuadPart, 0);
LABEL_692:
          Pool = RaidNtStatusToStorStatus(LogicalProcessorRelationship);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x79u:
        if ( !v4 || !v246.QuadPart || !v247.LowPart || !v250 )
        {
          goto LABEL_39;
        }
        Protect[0] = v247.LowPart;
        Pool = StorpGetDeviceBase2(
                 v4,
                 (unsigned int)v243,
                 v245.LowPart,
                 v246.QuadPart,
                 *(SIZE_T *)Protect,
                 v248.QuadPart,
                 PreferredNode.LowPart,
                 v250);
        goto LABEL_814;
      case 0x7Au:
        Pool = StorPortpIsDriverHotSwapEnabled((__int64)v243);
        goto LABEL_814;
      case 0x7Bu:
        Pool = StorPortpRegisterDriverProxy((__int64)v243, v245.QuadPart);
        goto LABEL_814;
      case 0x7Cu:
        Pool = StorPortpRegisterDriverProxyEndpoints((__int64)v243, v245.QuadPart, v246.LowPart);
        goto LABEL_814;
      case 0x7Du:
        Pool = StorPortpGetDriverProxyEndpointWrapper((__int64)v243, v245.LowPart, (__int64 *)v246.QuadPart);
        goto LABEL_814;
      case 0x7Eu:
        v205 = v243;
        v206 = v245.LowPart;
        v207 = v246.LowPart;
        v208 = (_QWORD *)v247.QuadPart;
        v209 = v248.QuadPart;
        v210 = PreferredNode.QuadPart;
        v211 = RaidGetAssociatedXrb((__int64)v243);
        v212 = v211;
        if ( !v211 )
        {
          Pool = -1056964602;
          goto LABEL_814;
        }
        if ( *(_DWORD *)(v211 + 800) == -1 )
        {
          Pool = 0;
          goto LABEL_814;
        }
        if ( !v205 || !v206 || !v207 || !v208 && !v209 && !v210 )
        {
          goto LABEL_39;
        }
        if ( !v234 )
        {
          if ( v236 )
          {
LABEL_158:
            Pool = -1056964606;
            goto LABEL_814;
          }
          RaidpPortGetAdapter(a2, &v234, &v236);
        }
        if ( v236 )
        {
          Pool = -1056964606;
        }
        else if ( v234 )
        {
          if ( *(_QWORD *)(v212 + 224) )
          {
            Pool = RaidNvmeIceIoStart(0LL, (__int64)v205, 0LL, v206, v207, v208, v209, v210);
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
        v213 = v243;
        if ( v243 )
        {
          v214 = RaidGetAssociatedXrb((__int64)v243);
          if ( v214 )
          {
            Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
            if ( (unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting(0LL)
              || (Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck(),
                  (unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting(0LL))
              || *(_DWORD *)(v214 + 800) != -1 )
            {
              Pool = RaidNvmeIceIoComplete(0LL, (__int64)v213);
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
        if ( v234 )
        {
          goto LABEL_794;
        }
        if ( v6 )
        {
          goto LABEL_796;
        }
        RaidpPortGetAdapter(v4, &v234, &v236);
        v6 = v236;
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
        if ( v234 )
        {
          goto LABEL_800;
        }
        if ( !v6 )
        {
          RaidpPortGetAdapter(v4, &v234, &v236);
          v6 = v236;
LABEL_800:
          if ( !v6 )
          {
            Pool = -1056964602;
          }
        }
        goto LABEL_814;
      case 0x84u:
        v230 = (int)v243;
        v231 = (_QWORD *)v245.QuadPart;
        if ( v6 || (RaidpPortGetAdapter(v4, &v234, &v236), (v6 = v236) != 0LL) )
        {
          Pool = NvmeAdapterStorMQAddController((__int64)v6, v230, v231);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x85u:
        v232 = v243;
        if ( v6 || (RaidpPortGetAdapter(v4, &v234, &v236), (v6 = v236) != 0LL) )
        {
          Pool = NvmeAdapterStorMQRemoveController((__int64)v6, (__int64)v232);
        }
        else
        {
          Pool = -1056964602;
        }
        goto LABEL_814;
      case 0x86u:
        Pool = RaidNvmeIceIoStart(
                 0LL,
                 (__int64)v243,
                 v245.QuadPart,
                 v246.LowPart,
                 v247.LowPart,
                 (PHYSICAL_ADDRESS)v248.QuadPart,
                 PreferredNode.QuadPart,
                 (__int64)v250);
        goto LABEL_814;
      case 0x87u:
        v225 = (PVOID **)v246.QuadPart;
        if ( (unsigned int)v243 >= 0x1000000 || v245.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v245.LowPart) >> 5) | (8 * ((32 * (_DWORD)v243) | v245.LowPart & 0x1F));
        *v225 = RaidNvmeIceQuerySupport((__int64)&OutBufferSize);
        Pool = 0;
        goto LABEL_814;
      case 0x88u:
        ProcNumber = (_PROCESSOR_NUMBER)v247.LowPart;
        p_ProcNumber = &ProcNumber;
LABEL_132:
        Pool = StorpQueueWorkItemInternal(
                 v4,
                 (signed __int64)v243,
                 (volatile signed __int64 *)v245.QuadPart,
                 v246.QuadPart,
                 p_ProcNumber);
        goto LABEL_814;
      case 0x8Cu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v243 >= 0x1000000 || v245.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v245.LowPart) >> 5) | (8 * ((32 * (_DWORD)v243) | v245.LowPart & 0x1F));
        Pool = RaidNvmeIceQueryNvmeCapabilities(
                 (__int64)&OutBufferSize,
                 (void *)v246.QuadPart,
                 v247.LowPart,
                 v247.LowPart);
        goto LABEL_814;
      case 0x8Du:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v243 >= 0x1000000 || v245.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v245.LowPart) >> 5) | (8 * ((32 * (_DWORD)v243) | v245.LowPart & 0x1F));
        Pool = RaidNvmeIceConfigureExclusionRanges(
                 a2,
                 (__int64)&OutBufferSize,
                 v246.QuadPart,
                 v247.QuadPart,
                 v248.QuadPart);
        goto LABEL_814;
      case 0x8Eu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        if ( (unsigned int)v243 >= 0x1000000 || v245.LowPart >= 0x100 )
        {
          goto LABEL_39;
        }
        LODWORD(OutBufferSize) = (LOBYTE(v245.LowPart) >> 5) | (8 * ((32 * (_DWORD)v243) | v245.LowPart & 0x1F));
        Pool = RaidNvmeIceEnableNvmeDevice(a2, (__int64)&OutBufferSize, v246.QuadPart, v247.QuadPart);
        goto LABEL_814;
      case 0x8Fu:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        v226 = v245.LowPart;
        v227 = v246;
        if ( !v243 || !v246.QuadPart )
        {
          goto LABEL_39;
        }
        v228 = RaidGetAssociatedXrb((__int64)v243);
        v229 = v226 - 1;
        if ( v229 )
        {
          if ( v229 == 1 )
          {
            *(_DWORD *)v227.QuadPart = *(unsigned __int16 *)(v228 + 808);
            Pool = 0;
            *(_DWORD *)(v227.QuadPart + 4) = *(unsigned __int16 *)(v228 + 810);
            *(_DWORD *)(v227.QuadPart + 8) = *(_DWORD *)(v228 + 880);
            *(_QWORD *)(v227.QuadPart + 16) = *(_QWORD *)(v228 + 832);
          }
        }
        else
        {
          Pool = 0;
          *(_DWORD *)v227.QuadPart = **(_DWORD **)(v228 + 792);
          *(_DWORD *)(v227.QuadPart + 4) = *(_DWORD *)(*(_QWORD *)(v228 + 792) + 4LL);
          *(_DWORD *)(v227.QuadPart + 8) = *(_DWORD *)(*(_QWORD *)(v228 + 792) + 8LL);
          *(_QWORD *)(v227.QuadPart + 16) = *(_QWORD *)(*(_QWORD *)(v228 + 792) + 16LL);
        }
        goto LABEL_814;
      case 0x90u:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        v215 = v247.QuadPart;
        v216 = v248.LowPart;
        v217 = PreferredNode.LowPart;
        v218 = (__int64 *)v250;
        v219 = (__int64)v251;
        v220 = v252;
        v221 = v246.QuadPart;
        LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress((int)v243, v245.LowPart);
        Pool = RaidNvmeIceIoStart((__int64)&OutBufferSize, v221, v215, v216, v217, v218, v219, (__int64)v220);
        goto LABEL_814;
      case 0x91u:
        Feature_TBTNVMe_RTD3__private_IsEnabledPreCheck();
        if ( !(unsigned int)Feature_SteelixNvmeIceInterfaceV3__private_IsEnabledWithReporting(0LL) )
        {
          goto LABEL_810;
        }
        v222 = v246.QuadPart;
        v223 = (int)v243;
        v224 = v245.LowPart;
        if ( v246.QuadPart )
        {
          if ( RaidGetAssociatedXrb(v246.QuadPart) )
          {
            LODWORD(OutBufferSize) = NVMeIceMakeNvmePciAddress(v223, v224);
            Pool = RaidNvmeIceIoComplete((__int64)&OutBufferSize, v222);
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
  RaidpPortGetAdapter(v4, &v234, &v236);
  if ( !v234
    || (v9 = ExtensionExtendedFuncReplace((__int64)&dword_1401751E8, a1, (__int64)v234, (__int64)va),
        OutBufferSize = 0LL,
        v9 == -1073741822) )
  {
    v4 = a2;
    v6 = v236;
    goto LABEL_17;
  }
  return (unsigned int)RaidNtStatusToStorStatus(v9);
}
