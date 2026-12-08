/*
 * XREFs of AsyncEvalObject
 * Callers:
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     AMLIAsyncEvalObject
 *     DebugRunMethod
 *     SyncEvalObject
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     AcpiDiagTraceFrequentAmlEvaluation
 *     AMLIReadNamespaceOverrideObject
 *     ConPrintf
 *     DupObjData
 *     FreeContext
 *     GetObjectPath
 *     GetObjectPathNoLock
 *     HeapAlloc
 *     InitContext
 *     LogError
 *     memset
 *     PrintDebugMessage
 *     PrintObject
 *     PushCall
 *     ReadObject
 *     ReferenceObjectEx
 *     RestartContext
 */

__int64 __fastcall AsyncEvalObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // r15
  const void *v8; // r13
  KIRQL CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // r11
  __int64 v13; // r9
  __int64 v14; // rdx
  PVOID v15; // rax
  __int64 v16; // rbp
  KIRQL v17; // al
  int v18; // edx
  KIRQL v19; // al
  _QWORD *v20; // rcx
  __int16 v21; // ax
  unsigned __int16 v22; // si
  __int64 v23; // rcx
  char v24; // al
  char v25; // al
  __int64 v26; // rdi
  KIRQL v27; // bl
  _BYTE *ObjectPathNoLock; // rdi
  __int64 v29; // rcx
  _BYTE *v30; // rax
  PVOID Pool2; // rax
  __int64 v32; // rcx
  __int64 v33; // rdi
  unsigned int Object; // edi
  __int64 v35; // rbx
  __int64 v36; // rax
  __int64 v38; // rax
  __int16 v39; // dx
  __int64 v40; // r15
  __int64 v41; // rsi
  _QWORD *v42; // rax
  __int16 v43; // bx
  unsigned __int16 v44; // r9
  __int64 v45; // r8
  _QWORD *v46; // rax
  const void *v47; // r8
  unsigned int v48; // ecx
  const void *v49; // rdx
  unsigned __int16 v50; // ax
  const char *ObjectPath; // rax
  struct _KTHREAD *v52; // rdx
  char *v53; // rdi
  __int64 v54; // rcx
  __int16 v55; // [rsp+30h] [rbp-98h] BYREF
  __int16 v56; // [rsp+34h] [rbp-94h] BYREF
  __int64 v57; // [rsp+38h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-88h] BYREF
  __int64 v59; // [rsp+50h] [rbp-78h]
  int v60; // [rsp+58h] [rbp-70h]
  int v61; // [rsp+5Ch] [rbp-6Ch]
  __int16 *v62; // [rsp+60h] [rbp-68h]
  __int64 v63; // [rsp+68h] [rbp-60h]
  __int64 *v64; // [rsp+70h] [rbp-58h]
  __int64 v65; // [rsp+78h] [rbp-50h]

  v7 = a4;
  v57 = a4;
  v8 = (const void *)a3;
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    v13 = (unsigned int)gReadyQueue;
    v14 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v14 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v14) = 1095981390;
    *((_QWORD *)qword_14008BD20 + v14 + 2) = CurrentThread;
    *((_QWORD *)qword_14008BD20 + v14 + 3) = 0LL;
    *((_QWORD *)qword_14008BD20 + v14 + 4) = 0LL;
    *((_QWORD *)qword_14008BD20 + v14 + 5) = v13;
    *((_QWORD *)qword_14008BD20 + v14 + 6) = CurrentIrql;
    *((_QWORD *)qword_14008BD20 + v14 + 7) = a1;
    *((_QWORD *)qword_14008BD20 + v14 + 8) = 0LL;
  }
  v15 = ExAllocateFromNPagedLookasideList(&AMLIContextLookAsideList);
  v16 = (__int64)v15;
  if ( !v15 )
  {
    return (unsigned int)-1073741670;
  }
  memset(v15, 0, 0x238uLL);
  v17 = KeAcquireSpinLockRaiseToDpc(&gdwGContextSpinLock);
  v18 = gdwcCTObjs + 1;
  gdwcCTObjs = v18;
  if ( v18 > 0 && v18 > (unsigned int)gdwcCTObjsMax )
  {
    gdwcCTObjsMax = v18;
  }
  KeReleaseSpinLock(&gdwGContextSpinLock, v17);
  InitContext((char *)v16);
  v19 = KeAcquireSpinLockRaiseToDpc(&gmutCtxtList);
  v20 = off_140089A60[0];
  NewIrql = v19;
  if ( *(_UNKNOWN ***)off_140089A60[0] != &glistCtxtHead )
  {
    __fastfail(3u);
  }
  *(_UNKNOWN ***)(v16 + 24) = off_140089A60[0];
  *(_QWORD *)(v16 + 16) = &glistCtxtHead;
  *v20 = v16 + 16;
  off_140089A60[0] = (_UNKNOWN **)(v16 + 16);
  KeReleaseSpinLock(&gmutCtxtList, NewIrql);
  v21 = *(_WORD *)(a1 + 64);
  v22 = 512;
  if ( (v21 & 0x400) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 136);
  }
  else
  {
    v23 = 0LL;
    if ( (v21 & 0x200) != 0 )
    {
      v23 = a1;
    }
  }
  v24 = gdwfAMLI;
  *(_QWORD *)(v16 + 72) = a1;
  if ( (v24 & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
  }
  v25 = gdwfAMLI;
  *(_QWORD *)(v16 + 80) = a1;
  if ( (v25 & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
  }
  if ( v23 )
  {
    *(_QWORD *)(v16 + 424) = v23;
    ReferenceObjectEx(v23);
    a1 = v54;
  }
  v26 = *(_QWORD *)(v16 + 72);
  *(_QWORD *)(v16 + 168) = a5;
  *(_QWORD *)(v16 + 184) = a6;
  *(_QWORD *)(v16 + 176) = a2;
  v27 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  ObjectPathNoLock = GetObjectPathNoLock(v26);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v27);
  RtlInitUnicodeString((PUNICODE_STRING)(v16 + 440), 0LL);
  if ( ObjectPathNoLock )
  {
    if ( *ObjectPathNoLock )
    {
      v29 = 512LL;
      v30 = ObjectPathNoLock;
      while ( *v30 )
      {
        ++v30;
        if ( !--v29 )
        {
          goto LABEL_25;
        }
      }
      v22 = 512 - v29;
LABEL_25:
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * ((unsigned int)v22 + 1), 'SpcA');
      *(_QWORD *)(v16 + 448) = Pool2;
      if ( Pool2 )
      {
        v43 = 2 * (v22 + 1);
        v44 = 0;
        *(_WORD *)(v16 + 442) = v43;
        for ( *(_WORD *)(v16 + 440) = v43 - 2;
              v44 < v22;
              *(_WORD *)(*(_QWORD *)(v16 + 448) + 2 * v45) = (char)ObjectPathNoLock[v45] )
        {
          v45 = v44++;
        }
        *(_WORD *)(*(_QWORD *)(v16 + 448) + 2LL * v22) = 0;
      }
    }
    ExFreePoolWithTag(ObjectPathNoLock, 0);
  }
  v32 = *(_QWORD *)(v16 + 464);
  if ( v32 )
  {
    v38 = *(_QWORD *)(a1 + 16);
    if ( v38 )
    {
      v39 = *(_WORD *)(v38 + 66);
      if ( v39 == 6 || (unsigned __int16)(v39 - 12) <= 1u )
      {
        *(_QWORD *)(v32 + 8) = *(_QWORD *)(v38 + 104);
      }
    }
    if ( AmliWatchdogEnabled )
    {
      v40 = (unsigned int)AmliWatchdogTimeout;
      if ( AmliWatchdogTimeout )
      {
        v41 = *(_QWORD *)(v16 + 464);
        *(_BYTE *)(v41 + 88) = 1;
        KeInitializeDpc((PRKDPC)(v41 + 24), (PKDEFERRED_ROUTINE)AmliWatchdog, (PVOID)v41);
        KeInitializeTimer((PKTIMER)(v41 + 104));
        *(_QWORD *)(v41 + 96) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        KeSetTimer((PKTIMER)(v41 + 104), (LARGE_INTEGER)(-10000000 * v40), (PKDPC)(v41 + 24));
      }
      v7 = v57;
    }
  }
  AcpiDiagTraceFrequentAmlEvaluation(v16);
  v55 = 0;
  v56 = 0;
  v57 = 0LL;
  if ( AcpiDiagHandle && EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE) )
  {
    v50 = *(_WORD *)(v16 + 440);
    v60 = v50;
    v55 = v50 >> 1;
    UserData.Ptr = (unsigned __int64)&v55;
    v59 = *(_QWORD *)(v16 + 448);
    v56 = 1;
    v62 = &v56;
    v64 = &v57;
    *(_QWORD *)&UserData.Size = 2LL;
    v61 = 0;
    v63 = 2LL;
    v65 = 8LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AML_METHOD_TRACE, 0LL, 4u, &UserData);
  }
  if ( a7 )
  {
    *(_DWORD *)(v16 + 64) |= 0x100u;
  }
  v33 = v16 + 128;
  if ( (*(_WORD *)(a1 + 64) & 0x180) == 0 )
  {
    if ( *(_WORD *)(a1 + 66) == 8 )
    {
      Object = PushCall((_QWORD *)v16, a1, v16 + 128);
      if ( Object )
      {
        goto LABEL_60;
      }
      v35 = *(_QWORD *)(v16 + 416);
      if ( (_DWORD)v8 == *(_DWORD *)(v35 + 60) )
      {
        if ( (gDebugger & 0xD0) != 0 )
        {
          ObjectPath = GetObjectPath(a1);
          v52 = KeGetCurrentThread();
          v53 = (char *)ObjectPath;
          if ( ObjectPath )
          {
            ConPrintf("\nAMLI: %p: %s(", v52, ObjectPath);
            ExFreePoolWithTag(v53, 0);
          }
          else
          {
            ConPrintf("\nAMLI: %p: %s(", v52, byte_140073290);
          }
        }
        *(_DWORD *)(v35 + 56) = 0;
        v36 = 0LL;
        if ( !(_DWORD)v8 )
        {
LABEL_39:
          if ( (gDebugger & 0xD0) != 0 )
          {
            ConPrintf(")\n");
          }
          *(_DWORD *)(v35 + 16) = *(_DWORD *)(v35 + 16) & 0xFFFF0000 | 2;
          return (unsigned int)RestartContext(v16, 0);
        }
        while ( 1 )
        {
          Object = DupObjData(*(HANDLE *)(v16 + 320), *(_QWORD *)(v35 + 64) + 40 * v36, v7 + 40 * v36);
          if ( Object )
          {
            break;
          }
          if ( (gDebugger & 0xD0) != 0 )
          {
            PrintObject(v7 + 40LL * *(unsigned int *)(v35 + 56));
            if ( *(_DWORD *)(v35 + 56) + 1 < (unsigned int)v8 )
            {
              ConPrintf(",");
            }
          }
          v36 = (unsigned int)++*(_DWORD *)(v35 + 56);
          if ( (unsigned int)v36 >= (unsigned int)v8 )
          {
            goto LABEL_39;
          }
        }
LABEL_60:
        FreeContext((char *)v16);
        return Object;
      }
      Object = -1072431093;
      LogError(-1072431093);
      AcpiDiagTraceAmlError(v16, -1072431093);
      v47 = (const void *)*(unsigned int *)(v35 + 60);
      v49 = v8;
      v48 = 12;
LABEL_69:
      PrintDebugMessage(v48, v49, v47, 0LL, 0LL);
      goto LABEL_60;
    }
    v46 = HeapAlloc((HANDLE)(v16 + 480), 0x4D524648u, 0x38uLL);
    if ( v46 )
    {
      v46[1] = *(_QWORD *)(v16 + 416);
      *(_QWORD *)(v16 + 416) = v46;
      v46[3] = ProcessEvalObj;
      *(_DWORD *)v46 = 1414745936;
      v46[4] = a1;
      v46[5] = 0LL;
      v46[6] = v33;
      Object = ReadObject(v16, a1 + 64, v16 + 128);
      if ( Object == 32772 )
      {
        goto LABEL_60;
      }
      return (unsigned int)RestartContext(v16, 0);
    }
LABEL_68:
    Object = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(v16, -1072431102);
    v47 = 0LL;
    v48 = 153;
    v49 = 0LL;
    goto LABEL_69;
  }
  v42 = HeapAlloc((HANDLE)(v16 + 480), 0x4D524648u, 0x38uLL);
  if ( !v42 )
  {
    goto LABEL_68;
  }
  v42[1] = *(_QWORD *)(v16 + 416);
  *(_QWORD *)(v16 + 416) = v42;
  v42[3] = ProcessEvalObj;
  *(_DWORD *)v42 = 1414745936;
  v42[4] = a1;
  v42[5] = 0LL;
  v42[6] = v33;
  Object = AMLIReadNamespaceOverrideObject(v16, a1, v16 + 128);
  if ( Object == 32772 )
  {
    goto LABEL_60;
  }
  return (unsigned int)RestartContext(v16, 0);
}
