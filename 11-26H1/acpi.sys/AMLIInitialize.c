/*
 * XREFs of AMLIInitialize
 * Callers:
 *     ACPIInitializeAMLI
 * Callees:
 *     AcpiDiagTraceAmlError
 *     AMLIAddNamespaceOverride
 *     AMLIDebugger
 *     AMLIGetEmOverride
 *     CreateNameSpaceObject
 *     HeapAlloc
 *     InitializeNativeNamespace
 *     InitIllegalIOAddressListFromHAL
 *     InitMutex
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     OSReadRegValue
 *     PrintDebugMessage
 *     SetLogSize
 *     WrapOpcodeTables
 */

__int64 __fastcall AMLIInitialize(__int64 a1, int a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // r14
  unsigned int v6; // ebx
  int v8; // edi
  unsigned int NameSpaceObject; // ebx
  unsigned int v10; // ecx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // rbx
  void *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  _EX_TIMER *v20; // rax
  __int64 v21; // rcx
  int v23; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+90h] [rbp+50h]
  unsigned int v25; // [rsp+98h] [rbp+58h] BYREF

  v25 = a4;
  v5 = gE820Info;
  v6 = AMLIMaxCTObjs;
  v8 = gAMLIInitFlags;
  v23 = 0;
  v24 = 0;
  dword_14008BD48 = 0;
  pszDest[0] = 0;
  WrapOpcodeTables();
  gAmliMethodCounter = 0LL;
  AMLIGetEmOverride();
  if ( gpnsNameSpaceRoot )
  {
    NameSpaceObject = -1072431085;
    LogError(-1072431085);
    AcpiDiagTraceAmlError(0LL, -1072431085);
    v10 = 66;
LABEL_3:
    PrintDebugMessage(v10, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    LODWORD(gdwGlobalHeapBlkSize) = a2;
    LODWORD(gdwCtxtBlkSize) = 2048;
    gdwfAMLIInit = v8;
    MemoryInfo = v5;
    if ( (v8 & 8) != 0 )
    {
      gdwfAMLI |= 4u;
    }
    v11 = 1024;
    if ( v6 <= 0x400 )
    {
      v11 = v6;
      if ( v6 <= 0x10 )
      {
        v11 = 16;
      }
    }
    gdwcCTObjsMax = v11;
    _InterlockedOr(&gDebugger, 0x8000u);
    SetLogSize();
    KeInitializeSpinLock(&gdwGHeapSpinLock);
    KeInitializeSpinLock(&gdwGContextSpinLock);
    if ( (gdwfAMLIInit & 8) != 0
      || (gdwfAMLIInit & 0x10) == 0
      && (int)EmClientQueryRuleState((__int64)&GUID_EM_RULE_AMLI_MULTITHREADED_EXECUTION, (__int64)&v23) >= 0
      && v23 == 2 )
    {
      gdwfAMLI |= 4u;
    }
    ExInitializeNPagedLookasideList(
      &AMLIContextLookAsideList,
      0LL,
      0LL,
      0x200u,
      (unsigned int)gdwCtxtBlkSize,
      'ClmA',
      gdwcCTObjsMax);
    NameSpaceObject = NewGlobalHeap(&gpheapGlobal);
    if ( !NameSpaceObject )
    {
      a5 = 0LL;
      *((_QWORD *)gpheapGlobal + 2) = gpheapGlobal;
      NameSpaceObject = CreateNameSpaceObject(gpheapGlobal, "\\", 0LL, 0LL, 0LL, 0);
      if ( !NameSpaceObject )
      {
        v12 = 0;
        while ( 1 )
        {
          NameSpaceObject = CreateNameSpaceObject(
                              gpheapGlobal,
                              (unsigned __int8 *)apszDefinedRootObjs[v12],
                              0LL,
                              0LL,
                              (__int64 *)(0x140000000LL + 8LL * v12 + 575136),
                              0);
          if ( NameSpaceObject )
          {
            break;
          }
          if ( ++v12 >= 5 )
          {
            NameSpaceObject = CreateNameSpaceObject(gpheapGlobal, "_REV", 0LL, 0LL, &a5, 0);
            if ( !NameSpaceObject )
            {
              v13 = a5;
              *(_WORD *)(a5 + 66) = 1;
              *(_QWORD *)(v13 + 80) = (gOverrideFlags & 2) != 0 ? 1LL : (gOverrideFlags & 0x10 | 0x20uLL) >> 4;
              NameSpaceObject = CreateNameSpaceObject(gpheapGlobal, "_OS", 0LL, 0LL, &a5, 0);
              if ( !NameSpaceObject )
              {
                v14 = a5;
                *(_WORD *)(a5 + 66) = 2;
                *(_DWORD *)(v14 + 88) = 21;
                v15 = HeapAlloc(gpheapGlobal, 0x52545348u, 0x15uLL);
                *(_QWORD *)(v14 + 96) = v15;
                if ( !v15 )
                {
                  NameSpaceObject = -1073741670;
                  LogError(-1073741670);
                  AcpiDiagTraceAmlError(0LL, -1073741670);
                  v10 = 68;
                  goto LABEL_3;
                }
                memmove(v15, "Microsoft Windows NT", *(unsigned int *)(v14 + 88));
                NameSpaceObject = CreateNameSpaceObject(gpheapGlobal, "_OSI", 0LL, 0LL, &a5, 0);
                if ( !NameSpaceObject )
                {
                  v16 = a5;
                  *(_WORD *)(a5 + 66) = 8;
                  *(_DWORD *)(v16 + 88) = 202;
                  v17 = HeapAlloc(gpheapGlobal, 0x52545348u, 0xCAuLL);
                  *(_QWORD *)(v16 + 96) = v17;
                  if ( !v17 )
                  {
                    NameSpaceObject = -1073741670;
                    LogError(-1073741670);
                    AcpiDiagTraceAmlError(0LL, -1073741670);
                    v10 = 69;
                    goto LABEL_3;
                  }
                  memset(v17, 0, *(unsigned int *)(v16 + 88));
                  *(_BYTE *)(*(_QWORD *)(v16 + 96) + 193LL) |= 1u;
                  v18 = *(_QWORD *)(v16 + 96);
                  *(_WORD *)(v18 + 194) = OSIAML;
                  *(_BYTE *)(v18 + 196) = 104;
                  NameSpaceObject = CreateNameSpaceObject(gpheapGlobal, "_GL", 0LL, 0LL, &a5, 0);
                  if ( !NameSpaceObject )
                  {
                    v19 = a5;
                    *(_WORD *)(a5 + 64) = 2;
                    NameSpaceObject = InitMutex(0LL, gpheapGlobal, v19, 0, 1);
                    if ( !NameSpaceObject )
                    {
                      NameSpaceObject = InitializeNativeNamespace();
                      if ( !NameSpaceObject )
                      {
                        AMLIAddNamespaceOverride();
                        KeInitializeSpinLock(&SpinLock);
                        byte_14008BB80 = 0;
                        qword_14008BB98 = (__int64)DispatchCtxtQueue;
                        qword_14008BB88 = 0LL;
                        qword_14008BBA0 = (__int64)&gReadyQueue;
                        qword_14008BBB8 = (__int64)&qword_14008BBB0;
                        qword_14008BBB0 = (__int64)&qword_14008BBB0;
                        qword_14008BB70 = (__int64)&qword_14008BB68;
                        qword_14008BB68 = (__int64)&qword_14008BB68;
                        KeInitializeSpinLock(&gmutCtxtList);
                        NewIrql = 0;
                        KeInitializeSpinLock(&gmutOwnerList);
                        byte_14008BB50 = 0;
                        KeInitializeSpinLock(&gmutHeap);
                        byte_14008BB30 = 0;
                        KeInitializeSpinLock(&gmutSleep);
                        byte_14008BB40 = 0;
                        v24 = 9;
                        ExAllocateTimerInternal2((PEX_RUNDOWN_REF)SleepQueueDpc);
                        SleepTimer = v20;
                        qword_14008BB18 = (__int64)&SleepQueue;
                        SleepQueue = (__int64)&SleepQueue;
                        qword_14008C688 = (__int64)&RunningContextListHead;
                        RunningContextListHead = (__int64)&RunningContextListHead;
                        InitIllegalIOAddressListFromHAL();
                        v25 = 4;
                        AmliWatchdogEnabled = 1;
                        if ( (unsigned int)OSReadRegValue("AmliWatchdogTimeout", 0LL, &AmliWatchdogTimeout, &v25)
                          || v25 != 4 )
                        {
                          AmliWatchdogTimeout = 30;
                        }
                        if ( AmliWatchdogTimeout )
                        {
                          if ( (unsigned int)AmliWatchdogTimeout < 0xF )
                          {
                            AmliWatchdogTimeout = 15;
                          }
                        }
                        else
                        {
                          AmliWatchdogEnabled = 0;
                        }
                        if ( (unsigned int)OSReadRegValue("AmliWatchdogAction", 0LL, &AmliWatchdogAction, &v25)
                          || v25 != 4 )
                        {
                          AmliWatchdogAction = 0;
                        }
                        _InterlockedExchange(&dword_14008C7A0, 0);
                        AcpiRecordBlackboxWorkItem.WorkerRoutine = (void (__fastcall *)(void *))AcpiRecordBlackboxInformationWorker;
                        NameSpaceObject = 0;
                        AcpiRecordBlackboxWorkItem.Parameter = 0LL;
                        AcpiRecordBlackboxWorkItem.List.Flink = 0LL;
                        goto LABEL_45;
                      }
                    }
                  }
                }
              }
            }
            break;
          }
        }
      }
    }
    if ( NameSpaceObject == 32772 )
    {
      NameSpaceObject = 259;
    }
  }
LABEL_45:
  if ( (gdwfAMLIInit & 1) != 0 )
  {
    PrintDebugMessage(0x43u, 0LL, 0LL, 0LL, 0LL);
    AMLIDebugger(v21);
  }
  return NameSpaceObject;
}
