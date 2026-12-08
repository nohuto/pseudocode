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
  __int64 v15; // r8
  KPROCESSOR_MODE PreviousMode; // cl
  ULONG v18; // ebx
  int v19; // edi
  _KPROCESS *Process; // rcx
  __int16 v21; // ax
  bool v22; // r15
  int v23; // r13d
  NTSTATUS v24; // ebx
  PVOID v25; // r15
  __int64 v26; // r9
  struct _FILE_OBJECT *v27; // r14
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) PostBlock; // rax
  __int64 v29; // rdi
  int v30; // ecx
  PVOID v31; // rbx
  _QWORD *v32; // rax
  unsigned __int8 v33; // r9
  struct _KTHREAD *CurrentThread; // rdx
  void *v35; // r8
  __int64 DeviceObject; // rcx
  unsigned __int64 CurrentIrp; // rcx
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  ULONG_PTR v41; // rcx
  __int64 v42; // rcx
  _QWORD *v43; // rax
  void *CurrentIrql; // r8
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  __int64 v47; // rcx
  ULONG_PTR v48; // rcx
  NTSTATUS v49; // eax
  unsigned __int8 v50; // bl
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v52; // rcx
  __int64 **v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rdx
  _QWORD *v56; // r8
  __int64 **v57; // rax
  __int64 v58; // rdx
  __int64 **v59; // rcx
  __int64 v60; // rax
  _QWORD *v61; // rcx
  __int64 v62; // rdx
  _QWORD *v63; // rcx
  PIO_STATUS_BLOCK v64; // rax
  BOOLEAN v65; // r12
  unsigned __int8 v66; // r12
  int v67; // eax
  __int64 v68; // rcx
  __int64 **v69; // rax
  _QWORD *v70; // rcx
  __int64 v71; // rdx
  _QWORD *v72; // r8
  __int64 **v73; // rax
  __int64 v74; // rdx
  __int64 **v75; // rcx
  __int64 v76; // rax
  _QWORD *v77; // rcx
  __int64 v78; // rdx
  _QWORD *v79; // rcx
  ULONG_PTR v80; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2A8h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-2A8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-2A0h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+28h] [rbp-2A0h]
  BOOLEAN v85; // [rsp+40h] [rbp-288h]
  char v86; // [rsp+41h] [rbp-287h]
  bool v87; // [rsp+42h] [rbp-286h]
  bool v88; // [rsp+44h] [rbp-284h]
  int v89; // [rsp+48h] [rbp-280h]
  PVOID v90; // [rsp+50h] [rbp-278h] BYREF
  PVOID Object; // [rsp+58h] [rbp-270h] BYREF
  __int64 v92; // [rsp+60h] [rbp-268h]
  PVOID v93; // [rsp+68h] [rbp-260h] BYREF
  PIO_STATUS_BLOCK v94; // [rsp+70h] [rbp-258h]
  OBJECT_ATTRIBUTES *__attribute__((__org_arrdim(0,0))) v95; // [rsp+78h] [rbp-250h]
  _KAFFINITY_EX v96; // [rsp+80h] [rbp-248h] BYREF

  v96.StaticBitmap[3] = (unsigned __int64)Event;
  v95 = SubordinateObjects;
  Object = MasterKeyHandle;
  v94 = IoStatusBlock;
  memset(&v96, 0, 32);
  v93 = 0LL;
  v90 = 0LL;
  v14 = 0LL;
  v89 = 1;
  memset_0(&v96.StaticBitmap[5], 0, 0x1D0uLL);
  v88 = 0;
  v92 = 0LL;
  CmpInitializeThreadInfo(&v96);
  v85 = CmpAcquireShutdownRundown();
  if ( !v85 )
  {
    CmCleanupThreadInfo((_KAFFINITY_EX **)&v96);
    return STATUS_TOO_LATE;
  }
  if ( Count > 1 )
  {
    goto LABEL_23;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v86 = PreviousMode;
  if ( !PreviousMode )
  {
    if ( Asynchronous )
    {
      v19 = 3;
      v89 = 3;
      if ( Count )
      {
LABEL_23:
        CmpReleaseShutdownRundown();
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v96);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v19 = 1;
    }
    v18 = CompletionFilter;
    goto LABEL_26;
  }
  v18 = CompletionFilter;
  if ( (CompletionFilter & 0x10000000) != 0 )
  {
    if ( !Asynchronous || ApcRoutine || !Event )
    {
      goto LABEL_23;
    }
    v19 = 4;
    v89 = 4;
LABEL_26:
    v23 = 2;
    goto LABEL_27;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v22 = 0;
  if ( Process[1].ReadyTime )
  {
    v21 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v21 == 332 || v21 == 452 )
    {
      v22 = 1;
    }
  }
  v88 = v22;
  ProbeForWrite(IoStatusBlock, 8 * !v22 + 8LL, 4u);
  ProbeForWrite(Buffer, BufferSize, 4u);
  if ( v22 )
  {
    IoStatusBlock->Pointer = (PVOID)259;
  }
  else
  {
    IoStatusBlock->Status = STATUS_PENDING;
    IoStatusBlock->Information = 0LL;
  }
  v23 = 2;
  PreviousMode = v86;
  if ( Asynchronous )
  {
    v19 = 2;
    v89 = 2;
  }
  else
  {
    v19 = 1;
  }
LABEL_27:
  if ( v18 != (v18 & 0x1000000F) )
  {
    goto LABEL_23;
  }
  v24 = CmObReferenceObjectByHandle(Object, 0x10u, v15, PreviousMode, &v93, 0LL);
  if ( v24 < 0 )
  {
LABEL_188:
    CmpReleaseShutdownRundown();
    goto LABEL_189;
  }
  v25 = 0LL;
  Object = 0LL;
  if ( Count == 1 )
  {
    CmpInitializeParseContext((__int64)&v96.StaticBitmap[5]);
    v24 = CmObReferenceObjectByName((__int64)v95, 0LL, 16, v26, v86, (__int64)&v96.StaticBitmap[5], &Object);
    CmpCleanupParseContext((__int64)&v96.StaticBitmap[5], 0);
    v27 = (struct _FILE_OBJECT *)v93;
    if ( v24 < 0 )
    {
      goto LABEL_186;
    }
    v25 = Object;
    if ( *(_QWORD *)(*((_QWORD *)v93 + 1) + 32LL) == *(_QWORD *)(*((_QWORD *)Object + 1) + 32LL) )
    {
      ObfDereferenceObject(Object);
      v24 = STATUS_INVALID_PARAMETER;
      goto LABEL_186;
    }
  }
  else
  {
    v27 = (struct _FILE_OBJECT *)v93;
  }
  PostBlock = (OBJECT_ATTRIBUTES *)CmpAllocatePostBlock(v19, 0x10000, 0LL, 0LL);
  v29 = (__int64)PostBlock;
  v95 = PostBlock;
  if ( !PostBlock )
  {
    if ( Count == 1 )
    {
      ObfDereferenceObject(v25);
    }
    v24 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_186;
  }
  if ( Count == 1 )
  {
    v14 = (__int64 *)CmpAllocatePostBlock(v89, 0, (__int64)v25, (__int64)PostBlock);
    v96.StaticBitmap[2] = (unsigned __int64)v14;
    if ( !v14 )
    {
      ObfDereferenceObject(v25);
      CmpFreePostBlock((PVOID)v29);
      v24 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_186;
    }
  }
  v30 = v89;
  if ( v89 == 1 )
  {
    v31 = v90;
  }
  else
  {
    if ( v96.StaticBitmap[3] )
    {
      v90 = 0LL;
      v24 = ObReferenceObjectByHandle((HANDLE)v96.StaticBitmap[3], 2u, (POBJECT_TYPE)ExEventObjectType, v86, &v90, 0LL);
      if ( v24 < 0 )
      {
        if ( Count == 1 )
        {
          CmpFreePostBlock(v14);
        }
        CmpFreePostBlock((PVOID)v29);
        goto LABEL_186;
      }
      v31 = v90;
      KeResetEvent((PRKEVENT)v90);
      v30 = v89;
    }
    else
    {
      v31 = v90;
    }
    v32 = *(_QWORD **)(v29 + 64);
    if ( v30 == 2 )
    {
      v32[13] = v94;
      *(_QWORD *)(*(_QWORD *)(v29 + 64) + 8LL) = v31;
      v33 = v86;
      if ( !ApcRoutine )
      {
        v33 = 0;
      }
      CurrentThread = KeGetCurrentThread();
      v35 = AlpcMessageDeleteProcedure;
      if ( ApcRoutine )
      {
        v35 = ApcRoutine;
      }
      KeInitializeApc(
        *(_QWORD *)(v29 + 64) + 16LL,
        CurrentThread,
        2,
        (__int64)CmpPostApc,
        (__int64)CmpPostApcRunDown,
        (__int64)v35,
        v33,
        (__int64)ApcContext);
      v27 = (struct _FILE_OBJECT *)v93;
      v25 = Object;
    }
    else
    {
      *v32 = v31;
      if ( v30 != 4 )
      {
        *(_QWORD *)(*(_QWORD *)(v29 + 64) + 8LL) = ApcRoutine;
        *(_DWORD *)(*(_QWORD *)(v29 + 64) + 16LL) = (_DWORD)ApcContext;
      }
    }
  }
  CmpLockRegistry();
  DeviceObject = (__int64)v27->DeviceObject;
  if ( Count == 1 )
  {
    CmpLockTwoKcbsShared(DeviceObject, *((_QWORD *)v25 + 1));
  }
  else
  {
    CmpLockKcbShared(DeviceObject);
  }
  if ( CmpIsKeyDeletedForKeyBody(v27, 0LL) )
  {
    goto LABEL_178;
  }
  if ( Count != 1 )
  {
LABEL_69:
    CmLockHive((__int64)v27->DeviceObject->CurrentIrp);
    v23 = 1;
    goto LABEL_70;
  }
  if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)v25, 0LL) )
  {
LABEL_178:
    v80 = (ULONG_PTR)v27->DeviceObject;
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v80, *((_QWORD *)v25 + 1));
    }
    else
    {
      CmpUnlockKcb(v80);
    }
    CmpUnlockRegistry();
    if ( v31 )
    {
      ObfDereferenceObject(v31);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    CmpFreePostBlock((PVOID)v29);
    v24 = STATUS_KEY_DELETED;
    goto LABEL_186;
  }
  CurrentIrp = (unsigned __int64)v27->DeviceObject->CurrentIrp;
  v38 = *((_QWORD *)v25 + 1);
  v39 = *(_QWORD *)(v38 + 32);
  if ( CurrentIrp == v39 )
  {
    goto LABEL_69;
  }
  if ( CurrentIrp >= v39 )
  {
    CmLockHive(*(_QWORD *)(v38 + 32));
    CmLockHive((__int64)v27->DeviceObject->CurrentIrp);
    v23 = 3;
  }
  else
  {
    CmLockHive(CurrentIrp);
    CmLockHive(*(_QWORD *)(*((_QWORD *)v25 + 1) + 32LL));
  }
  v92 = *(_QWORD *)(*((_QWORD *)v25 + 1) + 32LL);
LABEL_70:
  ExAcquireFastMutexUnsafe(&CmpPostLock);
  v24 = CmpNotifyChangeKey(
          (__int64)v27,
          (_QWORD *)v29,
          CompletionFilter,
          WatchTree,
          (__int64)Timeout,
          (__int64)HandleInformation,
          v29);
  if ( v24 < 0 )
  {
    ExReleaseFastMutexUnsafe(&CmpPostLock);
    if ( v23 == 1 )
    {
      v40 = (__int64)v27->DeviceObject->CurrentIrp;
    }
    else if ( v23 == 2 )
    {
      CmUnlockHive(v92);
      v40 = (__int64)v27->DeviceObject->CurrentIrp;
    }
    else
    {
      CmUnlockHive((__int64)v27->DeviceObject->CurrentIrp);
      v40 = v92;
    }
    CmUnlockHive(v40);
    v41 = (ULONG_PTR)v27->DeviceObject;
    if ( Count == 1 )
    {
      CmpUnlockTwoKcbs(v41, *((_QWORD *)v25 + 1));
    }
    else
    {
      CmpUnlockKcb(v41);
    }
    CmpUnlockRegistry();
    if ( v90 )
    {
      ObfDereferenceObject(v90);
    }
    if ( Count == 1 )
    {
      CmpFreePostBlock(v14);
    }
    goto LABEL_186;
  }
  v87 = Count == 1;
  if ( Count == 1 )
  {
    PsReferenceSiloContext(v25);
    if ( v24 )
    {
      v24 = CmpNotifyChangeKey(
              (__int64)v25,
              v14,
              CompletionFilter,
              WatchTree,
              (__int64)Timeouta,
              (__int64)HandleInformationa,
              v29);
      v87 = Count == 1;
      if ( v24 < 0 )
      {
        v42 = *(_QWORD *)v29;
        v43 = *(_QWORD **)(v29 + 8);
        if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 || *v43 != v29 )
        {
          goto LABEL_175;
        }
        *v43 = v42;
        *(_QWORD *)(v42 + 8) = v43;
        CurrentIrql = (void *)KeGetCurrentIrql();
        Object = CurrentIrql;
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, 1);
          LOBYTE(CurrentIrql) = (_BYTE)Object;
        }
        v45 = *(_QWORD *)(v29 + 16);
        v46 = *(_QWORD **)(v29 + 24);
        if ( *(_QWORD *)(v45 + 8) != v29 + 16 || *v46 != v29 + 16 )
        {
          goto LABEL_175;
        }
        *v46 = v45;
        *(_QWORD *)(v45 + 8) = v46;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)CurrentIrql);
        }
        __writecr8((unsigned __int8)Object);
        v87 = Count == 1;
      }
    }
    else
    {
      CmpFreePostBlock(v14);
      v87 = 0;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpPostLock);
  if ( v23 == 1 )
  {
    v47 = (__int64)v27->DeviceObject->CurrentIrp;
  }
  else if ( v23 == 2 )
  {
    CmUnlockHive(v92);
    v47 = (__int64)v27->DeviceObject->CurrentIrp;
  }
  else
  {
    CmUnlockHive((__int64)v27->DeviceObject->CurrentIrp);
    v47 = v92;
  }
  CmUnlockHive(v47);
  v48 = (ULONG_PTR)v27->DeviceObject;
  if ( Count == 1 )
  {
    CmpUnlockTwoKcbs(v48, *((_QWORD *)v25 + 1));
  }
  else
  {
    CmpUnlockKcb(v48);
  }
  CmpUnlockRegistry();
  if ( v25 )
  {
    ObfDereferenceObject(v25);
  }
  if ( v24 < 0 )
  {
    CmpFreePostBlock((PVOID)v29);
    if ( v90 )
    {
      ObfDereferenceObject(v90);
    }
    goto LABEL_186;
  }
  if ( v89 != 1 )
  {
LABEL_186:
    v65 = v85;
    goto LABEL_187;
  }
  CmpReleaseShutdownRundown();
  v49 = KeWaitForSingleObject(*(PVOID *)(v29 + 64), Executive, v86, 1u, 0LL);
  v24 = v49;
  if ( v49 != STATUS_ALERTED && v49 != STATUS_USER_APC )
  {
    CmpLockRegistry();
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    v50 = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v50, 1);
    }
    if ( v87 )
    {
      IsEnabledDeviceUsageNoInline = Feature_2602282298__private_IsEnabledDeviceUsageNoInline();
      v52 = *v14;
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v52 )
        {
          v53 = (__int64 **)v14[1];
          if ( *(__int64 **)(v52 + 8) != v14 || *v53 != v14 )
          {
            goto LABEL_175;
          }
          *v53 = (__int64 *)v52;
          *(_QWORD *)(v52 + 8) = v53;
          *v14 = 0LL;
          v14[1] = 0LL;
        }
        v54 = v14 + 2;
        v55 = v14[2];
        if ( v55 || v14[3] )
        {
          v56 = (_QWORD *)v14[3];
          if ( *(_QWORD **)(v55 + 8) != v54 || (_QWORD *)*v56 != v54 )
          {
            goto LABEL_175;
          }
          *v56 = v55;
          *(_QWORD *)(v55 + 8) = v56;
          *v54 = 0LL;
          v14[3] = 0LL;
        }
      }
      else
      {
        if ( v52 )
        {
          v57 = (__int64 **)v14[1];
          if ( *(__int64 **)(v52 + 8) != v14 || *v57 != v14 )
          {
            goto LABEL_175;
          }
          *v57 = (__int64 *)v52;
          *(_QWORD *)(v52 + 8) = v57;
        }
        v58 = v14[2];
        v59 = (__int64 **)v14[3];
        if ( *(__int64 **)(v58 + 8) != v14 + 2 || *v59 != v14 + 2 )
        {
          goto LABEL_175;
        }
        *v59 = (__int64 *)v58;
        *(_QWORD *)(v58 + 8) = v59;
      }
    }
    v60 = *(_QWORD *)v29;
    if ( *(_QWORD *)v29 )
    {
      v61 = *(_QWORD **)(v29 + 8);
      if ( *(_QWORD *)(v60 + 8) != v29 || *v61 != v29 )
      {
        goto LABEL_175;
      }
      *v61 = v60;
      *(_QWORD *)(v60 + 8) = v61;
    }
    v62 = *(_QWORD *)(v29 + 16);
    v63 = *(_QWORD **)(v29 + 24);
    if ( *(_QWORD *)(v62 + 8) == v29 + 16 && *v63 == v29 + 16 )
    {
      *v63 = v62;
      *(_QWORD *)(v62 + 8) = v63;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
      }
      __writecr8(v50);
      ExReleaseFastMutexUnsafe(&CmpPostLock);
      CmpUnlockRegistry();
      v24 = *(_DWORD *)(*(_QWORD *)(v29 + 64) + 24LL);
      v64 = v94;
      v94->Status = v24;
      if ( v88 )
      {
        HIDWORD(v64->Pointer) = 0;
      }
      else
      {
        v64->Information = 0LL;
      }
      v65 = 0;
      if ( v87 )
      {
        CmpFreePostBlock(v14);
      }
      CmpFreePostBlock((PVOID)v29);
      goto LABEL_187;
    }
LABEL_175:
    __fastfail(3u);
  }
  CmpLockRegistry();
  ExAcquireFastMutexUnsafe(&CmpPostLock);
  v66 = KeGetCurrentIrql();
  __writecr8(1uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v66, 1);
  }
  if ( v87 )
  {
    v67 = Feature_2602282298__private_IsEnabledDeviceUsageNoInline();
    v68 = *v14;
    if ( v67 )
    {
      if ( v68 )
      {
        v69 = (__int64 **)v14[1];
        if ( *(__int64 **)(v68 + 8) != v14 || *v69 != v14 )
        {
          goto LABEL_175;
        }
        *v69 = (__int64 *)v68;
        *(_QWORD *)(v68 + 8) = v69;
        *v14 = 0LL;
        v14[1] = 0LL;
      }
      v70 = v14 + 2;
      v71 = v14[2];
      if ( v71 || v14[3] )
      {
        v72 = (_QWORD *)v14[3];
        if ( *(_QWORD **)(v71 + 8) != v70 || (_QWORD *)*v72 != v70 )
        {
          goto LABEL_175;
        }
        *v72 = v71;
        *(_QWORD *)(v71 + 8) = v72;
        *v70 = 0LL;
        v14[3] = 0LL;
      }
    }
    else
    {
      if ( v68 )
      {
        v73 = (__int64 **)v14[1];
        if ( *(__int64 **)(v68 + 8) != v14 || *v73 != v14 )
        {
          goto LABEL_175;
        }
        *v73 = (__int64 *)v68;
        *(_QWORD *)(v68 + 8) = v73;
      }
      v74 = v14[2];
      v75 = (__int64 **)v14[3];
      if ( *(__int64 **)(v74 + 8) != v14 + 2 || *v75 != v14 + 2 )
      {
        goto LABEL_175;
      }
      *v75 = (__int64 *)v74;
      *(_QWORD *)(v74 + 8) = v75;
    }
  }
  v76 = *(_QWORD *)v29;
  if ( *(_QWORD *)v29 )
  {
    v77 = *(_QWORD **)(v29 + 8);
    if ( *(_QWORD *)(v76 + 8) != v29 || *v77 != v29 )
    {
      goto LABEL_175;
    }
    *v77 = v76;
    *(_QWORD *)(v76 + 8) = v77;
  }
  v78 = *(_QWORD *)(v29 + 16);
  v79 = *(_QWORD **)(v29 + 24);
  if ( *(_QWORD *)(v78 + 8) != v29 + 16 || *v79 != v29 + 16 )
  {
    goto LABEL_175;
  }
  *v79 = v78;
  *(_QWORD *)(v78 + 8) = v79;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v66);
  }
  __writecr8(v66);
  ExReleaseFastMutexUnsafe(&CmpPostLock);
  CmpUnlockRegistry();
  if ( v87 )
  {
    CmpFreePostBlock(v14);
  }
  CmpFreePostBlock((PVOID)v29);
  v65 = 0;
LABEL_187:
  ObfDereferenceObject(v27);
  if ( v65 )
  {
    goto LABEL_188;
  }
LABEL_189:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v96);
  return v24;
}
