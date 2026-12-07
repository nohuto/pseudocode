/*
 * XREFs of NtNotifyChangeMultipleKeys
 * Callers:
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     NtNotifyChangeKey
 *     SepAdtOpenRegAndSetupNotification
 *     SepAdtRegNotificationCallback
 *     WheaInitializeRegChangeNotify
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmObReferenceObjectByHandle
 *     CmObReferenceObjectByName
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePostBlock
 *     CmpCleanupParseContext
 *     CmpFreePostBlock
 *     CmpInitializeParseContext
 *     CmpInitializeThreadInfo
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpNotifyChangeKey
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmUnlockHive
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_2602282298__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeApc
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 */

NTSTATUS NtNotifyChangeMultipleKeys(
        HANDLE MasterKeyHandle,
        ULONG Count,
        OBJECT_ATTRIBUTES SubordinateObjects[],
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  __int64 *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  KPROCESSOR_MODE PreviousMode; // cl
  ULONG v21; // ebx
  int v22; // edi
  _KPROCESS *Process; // rcx
  __int16 v24; // ax
  bool v25; // r15
  int v26; // r13d
  NTSTATUS v27; // ebx
  unsigned __int64 *v28; // r15
  __int64 v29; // r9
  _QWORD *v30; // r14
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) PostBlock; // rax
  __int64 v32; // rdi
  int v33; // ecx
  PVOID v34; // rbx
  _QWORD *v35; // rax
  unsigned __int8 v36; // r9
  struct _KTHREAD *CurrentThread; // rdx
  void *v38; // r8
  __int64 v39; // rcx
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdx
  __int64 v43; // rcx
  ULONG_PTR v44; // rcx
  __int64 v45; // rcx
  _QWORD *v46; // rax
  void *CurrentIrql; // r8
  __int64 v48; // rdx
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  ULONG_PTR v51; // rcx
  NTSTATUS v52; // eax
  unsigned __int8 v53; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v55; // rcx
  __int64 **v56; // rax
  _QWORD *v57; // rcx
  __int64 v58; // rdx
  _QWORD *v59; // r8
  __int64 **v60; // rax
  __int64 v61; // rdx
  __int64 **v62; // rcx
  __int64 v63; // rax
  _QWORD *v64; // rcx
  __int64 v65; // rdx
  _QWORD *v66; // rcx
  PIO_STATUS_BLOCK v67; // rax
  char v68; // r12
  unsigned __int8 v69; // r12
  int v70; // eax
  __int64 v71; // rcx
  __int64 **v72; // rax
  _QWORD *v73; // rcx
  __int64 v74; // rdx
  _QWORD *v75; // r8
  __int64 **v76; // rax
  __int64 v77; // rdx
  __int64 **v78; // rcx
  __int64 v79; // rax
  _QWORD *v80; // rcx
  __int64 v81; // rdx
  _QWORD *v82; // rcx
  ULONG_PTR v83; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2A8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-2A8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-2A0h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-2A0h]
  char v88; // [rsp+40h] [rbp-288h]
  char v89; // [rsp+41h] [rbp-287h]
  bool v90; // [rsp+42h] [rbp-286h]
  bool v91; // [rsp+44h] [rbp-284h]
  int v92; // [rsp+48h] [rbp-280h]
  PVOID v93; // [rsp+50h] [rbp-278h] BYREF
  PVOID Object; // [rsp+58h] [rbp-270h] BYREF
  __int64 v95; // [rsp+60h] [rbp-268h]
  PVOID v96; // [rsp+68h] [rbp-260h] BYREF
  PIO_STATUS_BLOCK v97; // [rsp+70h] [rbp-258h]
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) v98; // [rsp+78h] [rbp-250h]
  _KAFFINITY_EX v99; // [rsp+80h] [rbp-248h] BYREF

  v99.StaticBitmap[3] = (unsigned __int64)Event;
  v98 = SubordinateObjects;
  Object = MasterKeyHandle;
  v97 = IoStatusBlock;
  memset(&v99, 0, 32);
  v96 = 0LL;
  v93 = 0LL;
  v14 = 0LL;
  v92 = 1;
  memset_0(&v99.StaticBitmap[5], 0, 0x1D0uLL);
  v91 = 0;
  v95 = 0LL;
  CmpInitializeThreadInfo(&v99);
  v88 = CmpAcquireShutdownRundown(v16, v15, v17);
  if ( !v88 )
  {
    CmCleanupThreadInfo((_KAFFINITY_EX **)&v99);
    return STATUS_TOO_LATE;
  }
  if ( Count > 1 )
  {
    goto LABEL_23;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v89 = PreviousMode;
  if ( !PreviousMode )
  {
    if ( Asynchronous )
    {
      v22 = 3;
      v92 = 3;
      if ( Count )
      {
LABEL_23:
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v99);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v22 = 1;
    }
    v21 = CompletionFilter;
    goto LABEL_26;
  }
  v21 = CompletionFilter;
  if ( (CompletionFilter & 0x10000000) != 0 )
  {
    if ( !Asynchronous || ApcRoutine || !Event )
    {
      goto LABEL_23;
    }
    v22 = 4;
    v92 = 4;
LABEL_26:
    v26 = 2;
    goto LABEL_27;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v25 = 0;
  if ( Process[1].ReadyTime )
  {
    v24 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v24 == 332 || v24 == 452 )
    {
      v25 = 1;
    }
  }
  v91 = v25;
  ProbeForWrite(IoStatusBlock, 8 * !v25 + 8LL, 4u);
  ProbeForWrite(Buffer, BufferSize, 4u);
  if ( v25 )
  {
    IoStatusBlock->Pointer = (PVOID)259;
  }
  else
  {
    IoStatusBlock->Status = STATUS_PENDING;
    IoStatusBlock->Information = 0LL;
  }
  v26 = 2;
  PreviousMode = v89;
  if ( Asynchronous )
  {
    v22 = 2;
    v92 = 2;
  }
  else
  {
    v22 = 1;
  }
LABEL_27:
  if ( v21 != (v21 & 0x1000000F) )
  {
    goto LABEL_23;
  }
  v27 = CmObReferenceObjectByHandle(Object, 0x10u, v18, PreviousMode, &v96, 0LL);
  if ( v27 < 0 )
  {
LABEL_188:
    CmpReleaseShutdownRundown();
    goto LABEL_189;
  }
  v28 = 0LL;
  Object = 0LL;
  if ( Count == 1 )
  {
    CmpInitializeParseContext((__int64)&v99.StaticBitmap[5]);
    v27 = CmObReferenceObjectByName((__int64)v98, 0LL, 16, v29, v89, (__int64)&v99.StaticBitmap[5], &Object);
    CmpCleanupParseContext((__int64)&v99.StaticBitmap[5], 0);
    v30 = v96;
    if ( v27 < 0 )
    {
      goto LABEL_186;
    }
    v28 = (unsigned __int64 *)Object;
    if ( *(_QWORD *)(*((_QWORD *)v96 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
    {
      ObfDereferenceObject(Object);
      v27 = STATUS_INVALID_PARAMETER;
      goto LABEL_186;
    }
  }
  else
  {
    v30 = v96;
  }
  PostBlock = (OBJECT_ATTRIBUTES *)CmpAllocatePostBlock(v22, 0x10000, 0LL, 0LL);
  v32 = (__int64)PostBlock;
  v98 = PostBlock;
  if ( !PostBlock )
  {
    if ( Count == 1 )
    {
      ObfDereferenceObject(v28);
    }
    v27 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_186;
  }
  if ( Count == 1 )
  {
    v14 = (__int64 *)CmpAllocatePostBlock(v92, 0, (__int64)v28, (__int64)PostBlock);
    v99.StaticBitmap[2] = (unsigned __int64)v14;
    if ( !v14 )
    {
      ObfDereferenceObject(v28);
      CmpFreePostBlock((PVOID)v32);
      v27 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_186;
    }
  }
  v33 = v92;
  if ( v92 == 1 )
  {
    v34 = v93;
  }
  else
  {
    if ( v99.StaticBitmap[3] )
    {
      v93 = 0LL;
      v27 = ObReferenceObjectByHandle((HANDLE)v99.StaticBitmap[3], 2u, (POBJECT_TYPE)ExEventObjectType, v89, &v93, 0LL);
      if ( v27 < 0 )
      {
        if ( Count == 1 )
        {
          CmpFreePostBlock(v14);
        }
        CmpFreePostBlock((PVOID)v32);
        goto LABEL_186;
      }
      v34 = v93;
      KeResetEvent((PRKEVENT)v93);
      v33 = v92;
    }
    else
    {
      v34 = v93;
    }
    v35 = *(_QWORD **)(v32 + 64);
    if ( v33 == 2 )
    {
      v35[13] = v97;
      *(_QWORD *)(*(_QWORD *)(v32 + 64) + 8LL) = v34;
      v36 = v89;
      if ( !ApcRoutine )
      {
        v36 = 0;
      }
      CurrentThread = KeGetCurrentThread();
      v38 = AlpcMessageDeleteProcedure;
      if ( ApcRoutine )
      {
        v38 = ApcRoutine;
      }
      KeInitializeApc(
        *(_QWORD *)(v32 + 64) + 16LL,
        (__int64)CurrentThread,
        2,
        (__int64)CmpPostApc,
        (__int64)CmpPostApcRunDown,
        (__int64)v38,
        v36,
        (__int64)ApcContext);
      v30 = v96;
      v28 = (unsigned __int64 *)Object;
    }
    else
    {
      *v35 = v34;
      if ( v33 != 4 )
      {
        *(_QWORD *)(*(_QWORD *)(v32 + 64) + 8LL) = ApcRoutine;
        *(_DWORD *)(*(_QWORD *)(v32 + 64) + 16LL) = (_DWORD)ApcContext;
      }
    }
  }
  CmpLockRegistry();
  v39 = v30[1];
  if ( Count == 1 )
  {
    CmpLockTwoKcbsShared(v39, v28[1]);
  }
  else
  {
    CmpLockKcbShared(v39);
  }
  if ( CmpIsKeyDeletedForKeyBody((__int64)v30, 0LL) )
  {
    goto LABEL_178;
  }
  if ( Count != 1 )
  {
LABEL_69:
    CmLockHive(*(_QWORD *)(v30[1] + 32LL));
    v26 = 1;
    goto LABEL_70;
  }
  if ( CmpIsKeyDeletedForKeyBody((__int64)v28, 0LL) )
  {
LABEL_178:
    v83 = v30[1];
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v83, v28[1]);
    }
    else
    {
      CmpUnlockKcb(v83);
    }
    CmpUnlockRegistry();
    if ( v34 )
    {
      ObfDereferenceObject(v34);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    CmpFreePostBlock((PVOID)v32);
    v27 = STATUS_KEY_DELETED;
    goto LABEL_186;
  }
  v40 = *(_QWORD *)(v30[1] + 32LL);
  v41 = v28[1];
  v42 = *(_QWORD *)(v41 + 32);
  if ( v40 == v42 )
  {
    goto LABEL_69;
  }
  if ( v40 >= v42 )
  {
    CmLockHive(*(_QWORD *)(v41 + 32));
    CmLockHive(*(_QWORD *)(v30[1] + 32LL));
    v26 = 3;
  }
  else
  {
    CmLockHive(v40);
    CmLockHive(*(_QWORD *)(v28[1] + 32));
  }
  v95 = *(_QWORD *)(v28[1] + 32);
LABEL_70:
  ExAcquireFastMutexUnsafe(&CmpPostLock);
  v27 = CmpNotifyChangeKey(
          (__int64)v30,
          (_QWORD *)v32,
          CompletionFilter,
          WatchTree,
          (__int64)Timeout,
          (__int64)HandleInformation,
          v32);
  if ( v27 < 0 )
  {
    ExReleaseFastMutexUnsafe(&CmpPostLock);
    if ( v26 == 1 )
    {
      v43 = *(_QWORD *)(v30[1] + 32LL);
    }
    else if ( v26 == 2 )
    {
      CmUnlockHive(v95);
      v43 = *(_QWORD *)(v30[1] + 32LL);
    }
    else
    {
      CmUnlockHive(*(_QWORD *)(v30[1] + 32LL));
      v43 = v95;
    }
    CmUnlockHive(v43);
    v44 = v30[1];
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v44, v28[1]);
    }
    else
    {
      CmpUnlockKcb(v44);
    }
    CmpUnlockRegistry();
    if ( v93 )
    {
      ObfDereferenceObject(v93);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    goto LABEL_186;
  }
  v90 = Count == 1;
  if ( Count == 1 )
  {
    PsReferenceSiloContext(v28);
    if ( v27 )
    {
      v27 = CmpNotifyChangeKey(
              (__int64)v28,
              v14,
              CompletionFilter,
              WatchTree,
              (__int64)Timeouta,
              (__int64)HandleInformationa,
              v32);
      v90 = Count == 1;
      if ( v27 < 0 )
      {
        v45 = *(_QWORD *)v32;
        v46 = *(_QWORD **)(v32 + 8);
        if ( *(_QWORD *)(*(_QWORD *)v32 + 8LL) != v32 || *v46 != v32 )
        {
          goto LABEL_175;
        }
        *v46 = v45;
        *(_QWORD *)(v45 + 8) = v46;
        CurrentIrql = (void *)KeGetCurrentIrql();
        Object = CurrentIrql;
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, 1);
          LOBYTE(CurrentIrql) = (_BYTE)Object;
        }
        v48 = *(_QWORD *)(v32 + 16);
        v49 = *(_QWORD **)(v32 + 24);
        if ( *(_QWORD *)(v48 + 8) != v32 + 16 || *v49 != v32 + 16 )
        {
          goto LABEL_175;
        }
        *v49 = v48;
        *(_QWORD *)(v48 + 8) = v49;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
        }
        __writecr8((unsigned __int8)Object);
        v90 = Count == 1;
      }
    }
    else
    {
      CmpFreePostBlock(v14);
      v90 = 0;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpPostLock);
  if ( v26 == 1 )
  {
    v50 = *(_QWORD *)(v30[1] + 32LL);
  }
  else if ( v26 == 2 )
  {
    CmUnlockHive(v95);
    v50 = *(_QWORD *)(v30[1] + 32LL);
  }
  else
  {
    CmUnlockHive(*(_QWORD *)(v30[1] + 32LL));
    v50 = v95;
  }
  CmUnlockHive(v50);
  v51 = v30[1];
  if ( Count == 1 )
  {
    CmpUnlockTwoKcbs(v51, v28[1]);
  }
  else
  {
    CmpUnlockKcb(v51);
  }
  CmpUnlockRegistry();
  if ( v28 )
  {
    ObfDereferenceObject(v28);
  }
  if ( v27 < 0 )
  {
    CmpFreePostBlock((PVOID)v32);
    if ( v93 )
    {
      ObfDereferenceObject(v93);
    }
    goto LABEL_186;
  }
  if ( v92 != 1 )
  {
LABEL_186:
    v68 = v88;
    goto LABEL_187;
  }
  CmpReleaseShutdownRundown();
  v52 = KeWaitForSingleObject(*(PVOID *)(v32 + 64), Executive, v89, 1u, 0LL);
  v27 = v52;
  if ( v52 != STATUS_ALERTED && v52 != STATUS_USER_APC )
  {
    CmpLockRegistry();
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    v53 = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v53, 1);
    }
    if ( v90 )
    {
      IsEnabledDeviceUsageNoInline = Feature_2602282298__private_IsEnabledDeviceUsageNoInline();
      v55 = *v14;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v55 )
        {
          v56 = (__int64 **)v14[1];
          if ( *(__int64 **)(v55 + 8) != v14 || *v56 != v14 )
          {
            goto LABEL_175;
          }
          *v56 = (__int64 *)v55;
          *(_QWORD *)(v55 + 8) = v56;
          *v14 = 0LL;
          v14[1] = 0LL;
        }
        v57 = v14 + 2;
        v58 = v14[2];
        if ( v58 || v14[3] )
        {
          v59 = (_QWORD *)v14[3];
          if ( *(_QWORD **)(v58 + 8) != v57 || (_QWORD *)*v59 != v57 )
          {
            goto LABEL_175;
          }
          *v59 = v58;
          *(_QWORD *)(v58 + 8) = v59;
          *v57 = 0LL;
          v14[3] = 0LL;
        }
      }
      else
      {
        if ( v55 )
        {
          v60 = (__int64 **)v14[1];
          if ( *(__int64 **)(v55 + 8) != v14 || *v60 != v14 )
          {
            goto LABEL_175;
          }
          *v60 = (__int64 *)v55;
          *(_QWORD *)(v55 + 8) = v60;
        }
        v61 = v14[2];
        v62 = (__int64 **)v14[3];
        if ( *(__int64 **)(v61 + 8) != v14 + 2 || *v62 != v14 + 2 )
        {
          goto LABEL_175;
        }
        *v62 = (__int64 *)v61;
        *(_QWORD *)(v61 + 8) = v62;
      }
    }
    v63 = *(_QWORD *)v32;
    if ( *(_QWORD *)v32 )
    {
      v64 = *(_QWORD **)(v32 + 8);
      if ( *(_QWORD *)(v63 + 8) != v32 || *v64 != v32 )
      {
        goto LABEL_175;
      }
      *v64 = v63;
      *(_QWORD *)(v63 + 8) = v64;
    }
    v65 = *(_QWORD *)(v32 + 16);
    v66 = *(_QWORD **)(v32 + 24);
    if ( *(_QWORD *)(v65 + 8) == v32 + 16 && *v66 == v32 + 16 )
    {
      *v66 = v65;
      *(_QWORD *)(v65 + 8) = v66;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v53);
      }
      __writecr8(v53);
      ExReleaseFastMutexUnsafe(&CmpPostLock);
      CmpUnlockRegistry();
      v27 = *(_DWORD *)(*(_QWORD *)(v32 + 64) + 24LL);
      v67 = v97;
      v97->Status = v27;
      if ( v91 )
      {
        HIDWORD(v67->Pointer) = 0;
      }
      else
      {
        v67->Information = 0LL;
      }
      v68 = 0;
      if ( v90 )
      {
        CmpFreePostBlock(v14);
      }
      CmpFreePostBlock((PVOID)v32);
      goto LABEL_187;
    }
LABEL_175:
    __fastfail(3u);
  }
  CmpLockRegistry();
  ExAcquireFastMutexUnsafe(&CmpPostLock);
  v69 = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v69, 1);
  }
  if ( v90 )
  {
    v70 = Feature_2602282298__private_IsEnabledDeviceUsageNoInline();
    v71 = *v14;
    if ( v70 )
    {
      if ( v71 )
      {
        v72 = (__int64 **)v14[1];
        if ( *(__int64 **)(v71 + 8) != v14 || *v72 != v14 )
        {
          goto LABEL_175;
        }
        *v72 = (__int64 *)v71;
        *(_QWORD *)(v71 + 8) = v72;
        *v14 = 0LL;
        v14[1] = 0LL;
      }
      v73 = v14 + 2;
      v74 = v14[2];
      if ( v74 || v14[3] )
      {
        v75 = (_QWORD *)v14[3];
        if ( *(_QWORD **)(v74 + 8) != v73 || (_QWORD *)*v75 != v73 )
        {
          goto LABEL_175;
        }
        *v75 = v74;
        *(_QWORD *)(v74 + 8) = v75;
        *v73 = 0LL;
        v14[3] = 0LL;
      }
    }
    else
    {
      if ( v71 )
      {
        v76 = (__int64 **)v14[1];
        if ( *(__int64 **)(v71 + 8) != v14 || *v76 != v14 )
        {
          goto LABEL_175;
        }
        *v76 = (__int64 *)v71;
        *(_QWORD *)(v71 + 8) = v76;
      }
      v77 = v14[2];
      v78 = (__int64 **)v14[3];
      if ( *(__int64 **)(v77 + 8) != v14 + 2 || *v78 != v14 + 2 )
      {
        goto LABEL_175;
      }
      *v78 = (__int64 *)v77;
      *(_QWORD *)(v77 + 8) = v78;
    }
  }
  v79 = *(_QWORD *)v32;
  if ( *(_QWORD *)v32 )
  {
    v80 = *(_QWORD **)(v32 + 8);
    if ( *(_QWORD *)(v79 + 8) != v32 || *v80 != v32 )
    {
      goto LABEL_175;
    }
    *v80 = v79;
    *(_QWORD *)(v79 + 8) = v80;
  }
  v81 = *(_QWORD *)(v32 + 16);
  v82 = *(_QWORD **)(v32 + 24);
  if ( *(_QWORD *)(v81 + 8) != v32 + 16 || *v82 != v32 + 16 )
  {
    goto LABEL_175;
  }
  *v82 = v81;
  *(_QWORD *)(v81 + 8) = v82;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v69);
  }
  __writecr8(v69);
  ExReleaseFastMutexUnsafe(&CmpPostLock);
  CmpUnlockRegistry();
  if ( v90 )
  {
    CmpFreePostBlock(v14);
  }
  CmpFreePostBlock((PVOID)v32);
  v68 = 0;
LABEL_187:
  ObfDereferenceObject(v30);
  if ( v68 )
  {
    goto LABEL_188;
  }
LABEL_189:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v99);
  return v27;
}
