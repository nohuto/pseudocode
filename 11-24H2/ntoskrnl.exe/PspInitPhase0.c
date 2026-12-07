/*
 * XREFs of PspInitPhase0
 * Callers:
 *     PsInitSystem
 * Callees:
 *     __security_check_cookie
 *     CmSiRWLockInitialize
 *     ExAllocatePool2
 *     ExCreateHandleTable
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectType
 *     ObReferenceObjectByHandle
 *     PsChangeQuantumTable
 *     PsCreateSystemThread
 *     PspCreateProcess
 *     PspInitializeCpuPartitionsPhase0
 *     PspInitializeJobStructures
 *     PspInitializeSiloStructures
 *     PspInitializeSystemPartitionPhase0
 *     PspIumInitialize
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 *     PspTlsInitialize
 *     PspValidateMitigationAuditOptions
 *     PspValidateMitigationOptions
 *     RtlInitUnicodeString
 *     strcpy_s
 */

char __fastcall PspInitPhase0(PVOID StartContext)
{
  char *v1; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  char v6; // cl
  int *v7; // r8
  __int64 v8; // r9
  int v9; // eax
  size_t v10; // rbx
  _RTL_RUN_ONCE *v11; // rcx
  _RTL_RUN_ONCE *v12; // rcx
  __int64 v13; // rax
  _RTL_RUN_ONCE *v14; // rcx
  _RTL_RUN_ONCE *v15; // rcx
  __int64 v16; // rax
  _RTL_RUN_ONCE *v17; // rcx
  _RTL_RUN_ONCE *v18; // rcx
  __int64 v19; // rax
  _KPROCESS *Process; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 *v24; // rdi
  _QWORD *v25; // rbx
  void *v26; // rcx
  NTSTATUS v27; // eax
  PVOID v28; // rcx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+64h] [rbp-9Ch]
  __int128 v33; // [rsp+6Ch] [rbp-94h]
  int v34; // [rsp+7Ch] [rbp-84h]
  int v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+84h] [rbp-7Ch]
  int v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  __int64 (__fastcall *v39)(); // [rsp+98h] [rbp-68h]
  void (__fastcall *v40)(__int64, __int64, __int64, __int64); // [rsp+A0h] [rbp-60h]
  void (__fastcall *v41)(char *); // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+D8h] [rbp-28h]
  PVOID Object; // [rsp+E0h] [rbp-20h] BYREF
  HANDLE ThreadHandle; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v46; // [rsp+100h] [rbp+0h]
  __int128 v47; // [rsp+110h] [rbp+10h] BYREF
  __int64 v48; // [rsp+120h] [rbp+20h]
  int v49; // [rsp+130h] [rbp+30h]
  char v50; // [rsp+134h] [rbp+34h] BYREF
  int v51; // [rsp+138h] [rbp+38h]
  char v52; // [rsp+13Ch] [rbp+3Ch]
  int v53; // [rsp+140h] [rbp+40h]
  char v54; // [rsp+144h] [rbp+44h]
  int v55; // [rsp+148h] [rbp+48h]
  char v56; // [rsp+14Ch] [rbp+4Ch]
  int v57; // [rsp+150h] [rbp+50h]
  char v58; // [rsp+154h] [rbp+54h]
  int v59; // [rsp+158h] [rbp+58h]
  char v60; // [rsp+15Ch] [rbp+5Ch]
  _OWORD v61[2]; // [rsp+160h] [rbp+60h] BYREF

  PspMinimumWorkingSet += 30LL;
  v1 = &v50;
  PspMaximumWorkingSet += 300LL;
  ThreadHandle = 0LL;
  DestinationString = 0LL;
  v49 = 0;
  v61[0] = _mm_load_si128((const __m128i *)&_xmm);
  v50 = 1;
  v3 = 6LL;
  v51 = 2;
  PspHardenedMitigationOptionsMap = 0LL;
  v52 = 3;
  v53 = 3;
  v54 = 1;
  v55 = 1;
  v56 = 1;
  v57 = 4;
  v58 = 1;
  v59 = 5;
  v60 = 1;
  v61[1] = _mm_load_si128((const __m128i *)&_xmm);
  qword_140FC8578 = 0LL;
  do
  {
    v4 = (unsigned int)(4 * *((_DWORD *)v1 - 1));
    v5 = (unsigned __int8)*v1;
    v6 = (4 * *(v1 - 4)) & 0x3F;
    v1 += 8;
    *((_QWORD *)&PspHardenedMitigationOptionsMap + (v4 >> 6)) = (v5 << v6) | *((_QWORD *)&PspHardenedMitigationOptionsMap
                                                                             + (v4 >> 6)) & ~(3LL << v6);
    --v3;
  }
  while ( v3 );
  if ( (unsigned int)PspSystemMitigationOptionsLength < 0x18 )
  {
    memset_0(
      (void *)(0x140000000LL + (unsigned int)PspSystemMitigationOptionsLength + 16548104LL),
      0,
      24LL - (unsigned int)PspSystemMitigationOptionsLength);
  }
  v45 = PspSystemMitigationOptions;
  PspSystemMitigationOptionsLength = 24;
  v46 = qword_140FC8118;
  if ( (int)PspValidateMitigationOptions((__m128i *)&v45, 1) < 0 )
  {
    PspSystemMitigationOptions = 0LL;
    qword_140FC8118 = 0LL;
  }
  v7 = (int *)v61;
  v8 = 8LL;
  do
  {
    v9 = *v7++;
    *((_QWORD *)&PspSystemMitigationOptions + ((unsigned __int64)(unsigned int)(4 * v9) >> 6)) &= ~(3LL << ((4 * v9) & 0x3F));
    --v8;
  }
  while ( v8 );
  v10 = (unsigned int)PspSystemMitigationAuditOptionsLength;
  if ( (unsigned int)PspSystemMitigationAuditOptionsLength < 0x18 )
  {
    memset_0(
      (char *)&PspSystemMitigationAuditOptions + (unsigned int)PspSystemMitigationAuditOptionsLength,
      0,
      24LL - (unsigned int)PspSystemMitigationAuditOptionsLength);
  }
  v47 = PspSystemMitigationAuditOptions;
  v48 = qword_140FC8380;
  if ( (int)PspValidateMitigationAuditOptions(&v47) < 0 )
  {
    memset_0(&PspSystemMitigationAuditOptions, 0, v10);
  }
  v11 = &PspCreateThreadNotifyRoutine;
  do
  {
    CmSiRWLockInitialize(v11);
    v11 = v12 + 1;
  }
  while ( v13 != 1 );
  v14 = &PspCreateProcessNotifyRoutine;
  do
  {
    CmSiRWLockInitialize(v14);
    v14 = v15 + 1;
  }
  while ( v16 != 1 );
  v17 = &PspLoadImageNotifyRoutine;
  do
  {
    CmSiRWLockInitialize(v17);
    v17 = v18 + 1;
  }
  while ( v19 != 1 );
  PsChangeQuantumTable(0, PsRawPrioritySeparation);
  PspActiveProcessLock = 0LL;
  qword_140F069A8 = (__int64)&PsActiveProcessHead;
  PsActiveProcessHead = (__int64)&PsActiveProcessHead;
  qword_140F068A8 = (__int64)&PsActiveSessionHead;
  PsActiveSessionHead = (__int64)&PsActiveSessionHead;
  Process = KeGetCurrentThread()->ApcState.Process;
  PsIdleProcess = Process;
  *(_QWORD *)&Process[1].Header.Lock = 0LL;
  Process[1].ProfileListHead.Blink = 0LL;
  Process->KernelTime = 0LL;
  PspSessionIdBitmap.SizeOfBitMap = 128;
  PspSessionIdBitmap.Buffer = (unsigned int *)&PspSessionIdBuffer;
  PspSessionIdBuffer = 0LL;
  PspSessionIdNodes = 0LL;
  if ( (unsigned __int8)Win32kAsyncProcessFreezeThawSupportIsActive() )
  {
    PsFreezeWorkGlobals = 0LL;
    qword_140F06938 = (__int64)&qword_140F06930;
    qword_140F06930 = (__int64)&qword_140F06930;
    stru_140F06940.WorkerRoutine = (void (__fastcall *)(void *))PspPostFreezeOperationWorker;
    stru_140F06940.Parameter = &PsFreezeWorkGlobals;
    stru_140F06940.List.Blink = 0LL;
    qword_140F06928 = 0LL;
    stru_140F06940.List.Flink = 0LL;
  }
  PspQosChangeNotifyWorkGlobals = 0LL;
  stru_140F06978.WorkerRoutine = (void (__fastcall *)(void *))PspProcessQosChangeNotificationWorker;
  stru_140F06978.List.Blink = 0LL;
  qword_140F06968 = 0LL;
  qword_140F06970 = 0LL;
  stru_140F06978.Parameter = 0LL;
  stru_140F06978.List.Flink = 0LL;
  memset_0(&v31, 0, 0x80uLL);
  LOWORD(v31) = 128;
  v36 = 512;
  RtlInitUnicodeString(&DestinationString, L"Session");
  BYTE2(v31) |= 0xCu;
  v38 = 40;
  v34 = 983043;
  v41 = (void (__fastcall *)(char *))PsSessionObjectDelete;
  v33 = PspSessionMapping;
  if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &MmSessionObjectType) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Job");
    BYTE2(v31) &= 0x7Bu;
    v41 = PspJobDelete;
    v32 = 2048LL;
    v40 = (void (__fastcall *)(__int64, __int64, __int64, __int64))PspJobClose;
    v37 = 0;
    v38 = 1832;
    v34 = 2031679;
    v33 = PspJobMapping;
    v42 = 1;
    if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PsJobType) >= 0 )
    {
      HIDWORD(v32) = 176;
      RtlInitUnicodeString(&DestinationString, L"Process");
      BYTE2(v31) |= 0xC2u;
      v41 = (void (__fastcall *)(char *))PspProcessDelete;
      LODWORD(v32) = 32;
      v39 = (__int64 (__fastcall *)())PspProcessOpen;
      v37 = 4096;
      v40 = (void (__fastcall *)(__int64, __int64, __int64, __int64))&PspProcessClose;
      v38 = 2112;
      v34 = 0x1FFFFF;
      v35 = 1052672;
      v33 = PspProcessMapping;
      v42 = 3;
      if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PsProcessType) >= 0
        && (!(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
         || (int)PspSetProcessObjectTypePolicy(v21) >= 0) )
      {
        RtlInitUnicodeString(&DestinationString, L"Thread");
        BYTE2(v31) |= 0x80u;
        v41 = (void (__fastcall *)(char *))PspThreadDelete;
        LODWORD(v32) = 4;
        v39 = (__int64 (__fastcall *)())PspThreadOpen;
        v37 = 0;
        v38 = 1944;
        v40 = 0LL;
        v34 = 0x1FFFFF;
        v35 = 1054720;
        v33 = PspThreadMapping;
        v42 = 3;
        if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PsThreadType) >= 0
          && (!(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline()
           || (int)PspSetThreadObjectTypePolicy(v22) >= 0) )
        {
          RtlInitUnicodeString(&DestinationString, L"Partition");
          memset_0(&v31, 0, 0x80uLL);
          BYTE2(v31) |= 0xCu;
          v39 = PspOpenPartitionHandle;
          LOWORD(v31) = 128;
          v40 = PspClosePartitionHandle;
          HIDWORD(v32) = 16;
          v41 = (void (__fastcall *)(char *))PspDeletePartition;
          v34 = 2031619;
          v33 = PspPartitionMapping;
          v36 = 512;
          v38 = 144;
          if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PsPartitionType) >= 0 )
          {
            memset_0(&v31, 0, 0x80uLL);
            v23 = 0;
            v36 = 512;
            LOWORD(v31) = 128;
            BYTE2(v31) = BYTE2(v31) & 0x7D | 2;
            v24 = &PspMemoryReserveObjectSizes;
            HIDWORD(v32) = 176;
            v33 = PspMemReserveMapping;
            v34 = 983043;
            while ( 1 )
            {
              v38 = *(_DWORD *)v24;
              if ( (int)ObCreateObjectType(
                          (const UNICODE_STRING *)&PspMemoryReserveObjectNames[2 * v23],
                          &v31,
                          0LL,
                          &PspMemoryReserveObjectTypes + v23) < 0 )
              {
                break;
              }
              ++v23;
              ++v24;
              if ( v23 >= 2 )
              {
                RtlInitUnicodeString(&DestinationString, L"ActivityReference");
                memset_0(&v31, 0, 0x80uLL);
                BYTE2(v31) |= 4u;
                LOWORD(v31) = 128;
                v36 = 1;
                v37 = 8;
                HIDWORD(v32) = 402;
                v33 = PspActivityReferenceMapping;
                v34 = 2031616;
                v40 = (void (__fastcall *)(__int64, __int64, __int64, __int64))PspCloseActivityReference;
                if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PspActivityReferenceObjectType) >= 0 )
                {
                  RtlInitUnicodeString(&DestinationString, L"ProcessStateChange");
                  memset_0(&v31, 0, 0x80uLL);
                  BYTE2(v31) |= 6u;
                  LOWORD(v31) = 128;
                  HIDWORD(v32) = 146;
                  v34 = 983041;
                  v36 = 1;
                  v37 = 24;
                  v39 = 0LL;
                  v33 = PspProcessStateChangeMapping;
                  v40 = 0LL;
                  v41 = (void (__fastcall *)(char *))PspDeleteProcessStateChange;
                  if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PspProcessStateChangeType) >= 0 )
                  {
                    RtlInitUnicodeString(&DestinationString, L"ThreadStateChange");
                    memset_0(&v31, 0, 0x80uLL);
                    BYTE2(v31) |= 6u;
                    LOWORD(v31) = 128;
                    HIDWORD(v32) = 146;
                    v34 = 983041;
                    v36 = 1;
                    v33 = PspThreadStateChangeMapping;
                    v37 = 24;
                    v39 = 0LL;
                    v40 = 0LL;
                    v41 = (void (__fastcall *)(char *))PspDeleteThreadStateChange;
                    if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PspThreadStateChangeType) >= 0 )
                    {
                      RtlInitUnicodeString(&DestinationString, L"CpuPartition");
                      memset_0(&v31, 0, 0x80uLL);
                      BYTE2(v31) |= 4u;
                      LOWORD(v31) = 128;
                      v34 = 983047;
                      v36 = 512;
                      v38 = 32;
                      v33 = PspCpuPartitionMapping;
                      v39 = 0LL;
                      v40 = 0LL;
                      v41 = (void (__fastcall *)(char *))PspDeleteCpuPartition;
                      if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PsCpuPartitionType) >= 0 )
                      {
                        RtlInitUnicodeString(&DestinationString, L"SchedulerSharedData");
                        memset_0(&v31, 0, 0x80uLL);
                        BYTE2(v31) |= 6u;
                        LOWORD(v31) = 128;
                        HIDWORD(v32) = 146;
                        v34 = 983041;
                        v36 = 512;
                        v33 = PspSchedulerSharedDataMapping;
                        v37 = 248;
                        v39 = 0LL;
                        v40 = 0LL;
                        v41 = (void (__fastcall *)(char *))PspSchedulerSharedDataRegionDelete;
                        if ( (int)ObCreateObjectType(&DestinationString, &v31, 0LL, &PspSchedulerSharedDataType) >= 0 )
                        {
                          if ( PspInitializeJobStructures() )
                          {
                            if ( PspInitializeSiloStructures() )
                            {
                              qword_140FC80B0 = 0LL;
                              qword_140FC80A8 = (__int64)&PspWorkingSetChangeHead;
                              PspWorkingSetChangeHead = (__int64)&PspWorkingSetChangeHead;
                              PspAffinityUpdateLock = 0LL;
                              PspCidTable = (__int64)ExCreateHandleTable(0LL, 0);
                              if ( PspCidTable )
                              {
                                CmSiRWLockInitialize(&PsWin32CallBack);
                                CmSiRWLockInitialize(&PsWin32NullCallBack);
                                *(_BYTE *)(PspCidTable + 44) |= 1u;
                                qword_140F06890 = (__int64)PspReaper;
                                qword_140F068D0 = (__int64)PspProcessRundownWorker;
                                PspProcessRundownCacheWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspProcessRundownWorkerSingle;
                                PsReaperListHead = 0LL;
                                qword_140F06898 = 0LL;
                                PsReaperWorkItem = 0LL;
                                qword_140F068D8 = 0LL;
                                PspProcessRundownWorkItem = 0LL;
                                PspProcessRundownCacheWorkItem.Parameter = 0LL;
                                PspProcessRundownCacheWorkItem.List.Flink = 0LL;
                                if ( (int)PspTlsInitialize() >= 0 )
                                {
                                  PspBootAccessToken = (PVOID)(*((_QWORD *)PsIdleProcess + 73) & 0xFFFFFFFFFFFFFFF0uLL);
                                  if ( (int)PspInitializeSystemPartitionPhase0() >= 0 )
                                  {
                                    v25 = PspSystemPartition;
                                    if ( (int)PspInitializeCpuPartitionsPhase0() >= 0
                                      && PspCreateProcess(v25 + 16, 0x1FFFFF, 0LL, 0LL, 0, 0, 0LL, 0LL, 0LL) >= 0 )
                                    {
                                      v26 = (void *)v25[16];
                                      Object = 0LL;
                                      v27 = ObReferenceObjectByHandle(
                                              v26,
                                              0,
                                              (POBJECT_TYPE)PsProcessType,
                                              0,
                                              &Object,
                                              0LL);
                                      v28 = Object;
                                      v25[15] = Object;
                                      if ( v27 >= 0 )
                                      {
                                        PsInitialSystemProcess = (PEPROCESS)v28;
                                        _InterlockedOr((volatile signed __int32 *)v28 + 468, 0x40000000u);
                                        _InterlockedOr(
                                          (volatile signed __int32 *)&PsInitialSystemProcess[4].ThreadListHead.Flink + 1,
                                          0x2000u);
                                        _InterlockedOr(
                                          (volatile signed __int32 *)&PsInitialSystemProcess[3].ActiveGroupsMask.Masks[1]
                                        + 1,
                                          0x1000u);
                                        strcpy_s((char *)PsIdleProcess + 824, 0xFuLL, "Idle");
                                        strcpy_s((char *)&PsInitialSystemProcess[1].SecureState, 0xFuLL, "System");
                                        PsInitialSystemProcess[1].LastRebalanceQpc = (unsigned __int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'aPeS');
                                        if ( PsInitialSystemProcess[1].LastRebalanceQpc )
                                        {
                                          if ( PsCreateSystemThread(
                                                 &ThreadHandle,
                                                 0x1FFFFFu,
                                                 0LL,
                                                 0LL,
                                                 0LL,
                                                 Phase1Initialization,
                                                 StartContext) >= 0 )
                                          {
                                            ObCloseHandle(ThreadHandle, 0);
                                            if ( PspIumInitialize() )
                                            {
                                              PsVmProcessorHostTransitionEvent = 0LL;
                                              return 1;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
