/*
 * XREFs of NtSetInformationFile
 * Callers:
 *     DifNtSetInformationFileWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetAttachedDevice
 *     IopAllocateFileObjectExtension
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCallDriverReference
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopOpenLinkOrRenameTarget
 *     IopQueueThreadIrp
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopReplaceCompletionPort
 *     IopResetEvent
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectIosbRange
 *     IopTrackLink
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlIsSandboxedToken
 *     RtlRaiseStatus
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

NTSTATUS __stdcall NtSetInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  SIZE_T v5; // r13
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // r10
  KPROCESSOR_MODE PreviousMode; // r15
  FILE_INFORMATION_CLASS v10; // edi
  ULONG v11; // eax
  __int64 v12; // rcx
  _KPROCESS *Process; // rax
  __int16 v14; // cx
  __int64 v15; // rax
  ACCESS_MASK v16; // esi
  NTSTATUS result; // eax
  NTSTATUS v18; // r15d
  struct _FILE_OBJECT *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  struct _DEVICE_OBJECT **v24; // r8
  struct _DEVICE_OBJECT *i; // rax
  int *p_Flags; // r12
  char v27; // si
  struct _KTHREAD *v28; // rax
  volatile __int32 *v29; // rbx
  char *v30; // rax
  LARGE_INTEGER v31; // rax
  struct _KTHREAD *v32; // rax
  PVOID v33; // rbx
  __int64 v34; // rbx
  signed __int64 v35; // rax
  bool v36; // cc
  signed __int64 BugCheckParameter4; // rax
  struct _DEVICE_OBJECT *v38; // r8
  struct _DEVICE_OBJECT *v39; // rax
  BOOLEAN IsSandboxedToken; // bl
  char v41; // si
  IRP *v42; // rax
  __int64 v43; // rsi
  struct _KTHREAD *v44; // rax
  int v45; // ecx
  bool v46; // zf
  PIO_STATUS_BLOCK v47; // rax
  __int128 *v48; // rcx
  __int64 v49; // rax
  struct _KTHREAD *Pool2; // rax
  __int64 v51; // rbx
  struct _KTHREAD *v52; // rax
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  char v55; // di
  KPROCESSOR_MODE v56; // al
  unsigned __int8 CurrentIrql; // bl
  char v58; // al
  struct _KTHREAD *v59; // rcx
  __int64 v60; // r8
  unsigned int v61; // ecx
  char v62; // al
  __int64 v63; // rdi
  KSPIN_LOCK *v64; // rbx
  void *v65; // rcx
  _QWORD *v66; // r15
  KIRQL v67; // al
  KSPIN_LOCK *v68; // rcx
  NTSTATUS v69; // eax
  _DWORD *v70; // r9
  char v71; // al
  int v72; // eax
  __int64 v73; // rcx
  _DWORD *v74; // rdx
  int v75; // ecx
  int SectorSize; // ecx
  NTSTATUS v77; // edi
  _KEVENT *p_Event; // rax
  __int64 v79; // rdi
  PVOID v80; // rbx
  void *v81; // rcx
  unsigned int v82; // ecx
  unsigned int v83; // ebx
  __int64 v84; // rcx
  int v85; // r10d
  int v86; // edx
  unsigned int v87; // edx
  unsigned int v88; // edx
  unsigned __int8 v89; // [rsp+30h] [rbp-F8h]
  char v90; // [rsp+31h] [rbp-F7h]
  char v91; // [rsp+32h] [rbp-F6h]
  PVOID SiloContext; // [rsp+38h] [rbp-F0h] BYREF
  char v93; // [rsp+40h] [rbp-E8h] BYREF
  char v94; // [rsp+41h] [rbp-E7h]
  int v95; // [rsp+44h] [rbp-E4h]
  PDEVICE_OBJECT DeviceObject; // [rsp+48h] [rbp-E0h]
  __int64 v97; // [rsp+50h] [rbp-D8h]
  PVOID Object; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v99; // [rsp+60h] [rbp-C8h] BYREF
  char *v100; // [rsp+70h] [rbp-B8h]
  struct _KTHREAD *v101; // [rsp+78h] [rbp-B0h]
  PVOID v102; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v103; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v104; // [rsp+90h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-90h] BYREF
  __int128 v106; // [rsp+A0h] [rbp-88h] BYREF
  PIRP Irp; // [rsp+B0h] [rbp-78h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-70h] BYREF
  LARGE_INTEGER v109; // [rsp+D8h] [rbp-50h]
  char v110[72]; // [rsp+E0h] [rbp-48h] BYREF

  v5 = Length;
  v7 = 0;
  SiloContext = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  v106 = 0LL;
  Handle = 0LL;
  v95 = 0;
  v91 = 0;
  v94 = 0;
  CurrentThread = KeGetCurrentThread();
  v101 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v89 = PreviousMode;
  if ( PreviousMode )
  {
    v10 = FileInformationClass;
    if ( (unsigned int)FileInformationClass >= (FileStatInformation|FileModeInformation) )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v11 = *((unsigned __int8 *)IopSetOperationLength + (int)FileInformationClass);
    if ( !(_BYTE)v11 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v11 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].ReadyTime && ((v14 = WORD2(Process[3].PerProcessorCycleTimes), v14 == 332) || v14 == 452) )
    {
      if ( Length )
      {
        v15 = 0LL;
        if ( Length != 1 )
        {
          v15 = 3LL;
        }
        if ( (v15 & (unsigned __int64)FileInformation) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
    }
    else if ( Length
           && ((*((unsigned __int8 *)IopQuerySetAlignmentRequirement + (int)FileInformationClass) - 1LL) & (unsigned __int64)FileInformation) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v16 = IopSetOperationAccess[FileInformationClass];
    if ( FileInformationClass == FileLinkInformationEx || FileInformationClass == FileLinkInformation )
    {
      memset(&SubjectContext, 0, sizeof(SubjectContext));
      SeCaptureSubjectContextEx(CurrentThread, CurrentThread->Process, &SubjectContext);
      IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, PreviousMode);
      SeReleaseSubjectContext(&SubjectContext);
      if ( IsSandboxedToken )
      {
        v16 |= 0x100u;
      }
    }
  }
  else
  {
    v10 = FileInformationClass;
    switch ( FileInformationClass )
    {
      case FileRenameInformationBypassAccessCheck:
        v10 = FileRenameInformation;
        v91 = 1;
        break;
      case FileRenameInformationExBypassAccessCheck:
        v10 = FileRenameInformationEx;
        v91 = 1;
        break;
      case FileLinkInformationBypassAccessCheck:
        v10 = FileLinkInformation;
        v91 = 1;
        break;
      case FileLinkInformationExBypassAccessCheck:
        v10 = FileLinkInformationEx;
        v91 = 1;
        break;
      case FileCaseSensitiveInformationForceAccessCheck:
        v10 = FileCaseSensitiveInformation;
        v94 = 1;
        break;
    }
    v16 = IopSetOperationAccess[v10];
  }
  result = IopReferenceFileObject(FileHandle, v16, PreviousMode, &SiloContext, 0LL);
  v18 = result;
  if ( result < 0 )
  {
    return result;
  }
  v19 = (struct _FILE_OBJECT *)SiloContext;
  if ( (*((_DWORD *)SiloContext + 20) & 0x800) != 0 )
  {
    DeviceObject = IoGetAttachedDevice(*((PDEVICE_OBJECT *)SiloContext + 1));
    goto LABEL_34;
  }
  v20 = *((_QWORD *)SiloContext + 2);
  if ( !v20 || (v22 = *(struct _DEVICE_OBJECT **)(v20 + 8)) == 0LL )
  {
    v21 = *(_QWORD *)(*((_QWORD *)SiloContext + 1) + 56LL);
    if ( !v21 || (v22 = *(struct _DEVICE_OBJECT **)(v21 + 8)) == 0LL )
    {
      v22 = (struct _DEVICE_OBJECT *)*((_QWORD *)SiloContext + 1);
    }
  }
  if ( !v22->AttachedDevice )
  {
LABEL_33:
    DeviceObject = v22;
    goto LABEL_34;
  }
  v23 = *((_QWORD *)SiloContext + 26);
  if ( !v23 || (v24 = *(struct _DEVICE_OBJECT ***)(v23 + 16)) == 0LL || (v38 = *v24, (DeviceObject = v38) == 0LL) )
  {
LABEL_30:
    for ( i = v22->AttachedDevice; i; i = i->AttachedDevice )
    {
      v22 = i;
    }
    v19 = (struct _FILE_OBJECT *)SiloContext;
    goto LABEL_33;
  }
  v39 = v22;
  while ( v39 != v38 )
  {
    v39 = v39->AttachedDevice;
    if ( !v39 )
    {
      goto LABEL_30;
    }
  }
  v19 = (struct _FILE_OBJECT *)SiloContext;
LABEL_34:
  p_Flags = (int *)&v19->Flags;
  if ( (v19->Flags & 2) != 0 )
  {
    v27 = (v19->Flags & 4) != 0;
    v28 = KeGetCurrentThread();
    --v28->KernelApcDisable;
    v29 = (volatile __int32 *)SiloContext;
    v30 = (char *)KeAbPreAcquire((__int64)SiloContext + 128, 0LL);
    v93 = 0;
    if ( _InterlockedExchange(v29 + 29, 1) )
    {
      v19 = (struct _FILE_OBJECT *)SiloContext;
      v18 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)SiloContext, v89, v27, v30, &v93);
    }
    else
    {
      if ( v30 )
      {
        v30[10] = 1;
      }
      v19 = (struct _FILE_OBJECT *)SiloContext;
      PsReferenceSiloContext(SiloContext);
      v18 = 0;
    }
    LODWORD(v97) = v18;
    if ( v93 )
    {
      ObfDereferenceObjectWithTag(v19, 'tlfD');
      return v18;
    }
    if ( v10 == FilePositionInformation )
    {
      if ( (unsigned int)v5 >= 8 )
      {
        v31 = *(LARGE_INTEGER *)FileInformation;
        v109 = *(LARGE_INTEGER *)FileInformation;
        if ( (*p_Flags & 8) != 0
          && (SectorSize = DeviceObject->SectorSize, (_WORD)SectorSize)
          && ((SectorSize - 1) & v31.LowPart) != 0
          || v31.HighPart < 0 )
        {
          v18 = STATUS_INVALID_PARAMETER;
        }
        else
        {
          v19->CurrentByteOffset = v31;
          IoStatusBlock->Status = 0;
          IoStatusBlock->Information = 0LL;
        }
        v32 = KeGetCurrentThread();
        v32->OtherTransferCount += (unsigned int)v5;
        __addgsqword(0x2EF8u, (unsigned int)v5);
        v33 = SiloContext;
        IopReleaseFileObjectLock((ULONG_PTR)SiloContext);
        v34 = (__int64)v33 - 48;
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v34, 0, 1u, 0x746C6644u);
        }
        v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)v34, 0xFFFFFFFFFFFFFFFFuLL);
        v36 = v35 <= 1;
        BugCheckParameter4 = v35 - 1;
        if ( v36 )
        {
          if ( *(_QWORD *)(v34 + 8) )
          {
            KeBugCheckEx(
              0x18u,
              ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v34 + 24) ^ (unsigned __int64)BYTE1(v34)],
              (ULONG_PTR)SiloContext,
              1uLL,
              *(_QWORD *)(v34 + 8));
          }
          if ( BugCheckParameter4 < 0 )
          {
            KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)SiloContext, 2uLL, BugCheckParameter4);
          }
          if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
          {
            ObpDeferObjectDeletion((LIST_ENTRY *)v34);
          }
          else
          {
            if ( (*(_BYTE *)(v34 + 26) & 0x40) != 0 )
            {
              v73 = *(_QWORD *)(v34 - ObpInfoMaskToOffset[*(_BYTE *)(v34 + 26) & 0x7F]);
              if ( *(_BYTE *)(v73 + 24) )
              {
                ObpHandleRevocationBlockRemoveObject(v73);
              }
            }
            LOBYTE(v7) = ObpTraceFlags != 0;
            if ( v7 )
            {
              ObpDeregisterObject(v34);
            }
            ObpRemoveObjectRoutine(v34, 0);
          }
        }
        return v18;
      }
      IopReleaseFileObjectLock((ULONG_PTR)v19);
      ObfDereferenceObjectWithTag(v19, 'tlfD');
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v41 = 1;
  }
  else
  {
    LOWORD(v99) = 1;
    BYTE2(v99) = 6;
    DWORD1(v99) = 0;
    v100 = (char *)&v99 + 8;
    *((_QWORD *)&v99 + 1) = (char *)&v99 + 8;
    v41 = 0;
  }
  v90 = v41;
  IopResetEvent(v19);
  if ( v10 != FileTrackingInformation )
  {
    v42 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v41 ^ 1u);
    v43 = (__int64)v42;
    Irp = v42;
    if ( !v42 )
    {
      IopAllocateIrpCleanup(v19, 0LL);
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    v42->Tail.Overlay.OriginalFileObject = v19;
    v42->Tail.Overlay.Thread = v101;
    v42->RequestorMode = v89;
    if ( v90 )
    {
      v42->AllocationFlags |= 2u;
      v47 = IoStatusBlock;
      v48 = 0LL;
    }
    else
    {
      if ( v89 == 1 )
      {
        v44 = KeGetCurrentThread();
        v45 = *((_DWORD *)&v44->0 + 1) >> 6;
        LOBYTE(v45) = (*((_DWORD *)&v44->0 + 1) & 0x40) != 0;
        v46 = (*((_DWORD *)&v44->0 + 1) & 0x40) == 0;
        v95 = v45;
        if ( !v46 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&v44->116 + 1, 6u);
        }
        v19 = (struct _FILE_OBJECT *)SiloContext;
      }
      *(_DWORD *)(v43 + 16) = 4;
      v47 = (PIO_STATUS_BLOCK)&v106;
      v48 = &v99;
    }
    *(_QWORD *)(v43 + 80) = v48;
    *(_QWORD *)(v43 + 72) = v47;
    *(_QWORD *)(v43 + 88) = 0LL;
    v49 = *(_QWORD *)(v43 + 184) - 72LL;
    v97 = v49;
    *(_BYTE *)v49 = 6;
    *(_QWORD *)(v49 + 48) = v19;
    *(_QWORD *)(v43 + 24) = 0LL;
    *(_QWORD *)(v43 + 8) = 0LL;
    Pool2 = (struct _KTHREAD *)ExAllocatePool2(
                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                 v5,
                                 'BSoI');
    v101 = Pool2;
    *(_QWORD *)(v43 + 24) = Pool2;
    memmove(Pool2, FileInformation, v5);
    if ( ((unsigned int)(v10 - 19) <= 1 || v10 == FilePositionInformation) && v101->Header.SignalState < 0 )
    {
      RtlRaiseStatus(STATUS_INVALID_PARAMETER);
    }
    *(_DWORD *)(v43 + 16) |= 0x830u;
    v51 = v97;
    *(_DWORD *)(v97 + 8) = v5;
    *(_DWORD *)(v51 + 16) = v10;
    if ( v94 || v91 )
    {
      *(_BYTE *)(v51 + 2) |= 1u;
    }
    IopQueueThreadIrp(v43);
    v52 = KeGetCurrentThread();
    ++v52->OtherOperationCount;
    __incgsdword(0x2EE4u);
    if ( v10 == FileModeInformation )
    {
      v70 = *(_DWORD **)(v43 + 24);
      if ( (*v70 & 0xFFFFFFC9) == 0 )
      {
        v85 = *v70 & 0x30;
        v86 = *p_Flags;
        if ( (v85 == 0 || (*p_Flags & 2) != 0) && (v85 != 0 || (v86 & 2) == 0) && v85 != 48 )
        {
          if ( (v86 & 8) == 0 )
          {
            if ( (*v70 & 2) != 0 )
            {
              v86 |= 0x10u;
            }
            else
            {
              v86 &= ~0x10u;
            }
            *p_Flags = v86;
          }
          if ( (*v70 & 4) != 0 )
          {
            v87 = v86 | 0x20;
          }
          else
          {
            v87 = v86 & 0xFFFFFFDF;
          }
          *p_Flags = v87;
          if ( (v87 & 2) != 0 )
          {
            if ( (*v70 & 0x10) != 0 )
            {
              v88 = v87 | 4;
            }
            else
            {
              v88 = v87 & 0xFFFFFFFB;
            }
            *p_Flags = v88;
          }
          v18 = 0;
          goto LABEL_141;
        }
      }
    }
    else
    {
      v53 = (unsigned int)(v10 - 10);
      if ( (unsigned int)v53 <= 0x3E )
      {
        v54 = 0x4080000000200003LL;
        if ( _bittest64(&v54, v53) )
        {
          v60 = *(_QWORD *)(v43 + 24);
          v61 = *(_DWORD *)(v60 + 16);
          if ( !v61 || (v61 & 1) != 0 || (int)v5 - 20 < v61 )
          {
            v18 = STATUS_INVALID_PARAMETER;
            *(_DWORD *)(v43 + 48) = -1073741811;
            v55 = v90;
            goto LABEL_101;
          }
          if ( v10 == FileMoveClusterInformation )
          {
            *(_DWORD *)(v51 + 32) = *(_DWORD *)v60;
          }
          else
          {
            if ( v10 == FileRenameInformationEx || v10 == FileLinkInformationEx )
            {
              v71 = *(_BYTE *)v60 & 1;
            }
            else
            {
              v71 = *(_BYTE *)v60;
            }
            *(_BYTE *)(v51 + 32) = v71;
          }
          if ( *(_WORD *)(v60 + 20) == 92 || *(_QWORD *)(v60 + 8) )
          {
            v72 = IopOpenLinkOrRenameTarget(&Handle, (IRP *)v43, v60, (struct _FILE_OBJECT *)SiloContext);
            v18 = v72;
            v55 = v90;
            if ( v72 < 0 )
            {
              *(_DWORD *)(v43 + 48) = v72;
              goto LABEL_101;
            }
            goto LABEL_100;
          }
          goto LABEL_99;
        }
      }
      switch ( v10 )
      {
        case FileShortNameInformation:
          v84 = *(_QWORD *)(v43 + 24);
          v55 = v90;
          if ( (unsigned int)(v5 - 4) < *(_DWORD *)v84 )
          {
            v18 = STATUS_INVALID_PARAMETER;
            *(_DWORD *)(v43 + 48) = -1073741811;
            goto LABEL_101;
          }
          if ( *(_WORD *)(v84 + 4) == 92 )
          {
            v18 = STATUS_INVALID_PARAMETER;
            *(_DWORD *)(v43 + 48) = -1073741811;
            goto LABEL_101;
          }
          goto LABEL_100;
        case FileDispositionInformation:
        case FileDispositionInformationEx:
          v62 = **(_BYTE **)(v43 + 24);
          if ( v10 == FileDispositionInformationEx )
          {
            v62 &= 1u;
          }
          if ( v62 )
          {
            *(_QWORD *)(v51 + 32) = FileHandle;
          }
LABEL_99:
          v55 = v90;
LABEL_100:
          v18 = IopCallDriverReference(DeviceObject, (PIRP)v43, v55, SiloContext, 2);
LABEL_101:
          v56 = v89;
          goto LABEL_102;
        case FileCompletionInformation:
          v63 = *(_QWORD *)(v43 + 24);
          v64 = (KSPIN_LOCK *)SiloContext;
          if ( !*((_QWORD *)SiloContext + 22) && (*p_Flags & 2) == 0 )
          {
            v65 = *(void **)v63;
            Object = 0LL;
            v18 = ObReferenceObjectByHandle(v65, 2u, IoCompletionObjectType, v89, &Object, 0LL);
            if ( v18 >= 0 )
            {
              v66 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'cCoI');
              if ( !v66 )
              {
                ObfDereferenceObjectWithTag(Object, 'tlfD');
                v18 = STATUS_INSUFFICIENT_RESOURCES;
                *(_DWORD *)(v43 + 48) = -1073741670;
                *(_QWORD *)(v43 + 56) = 0LL;
                v55 = v90;
                goto LABEL_101;
              }
              v67 = KeAcquireSpinLockRaiseToDpc(v64 + 23);
              v68 = v64 + 23;
              if ( v64[22] )
              {
                KeReleaseSpinLock(v68, v67);
                ExFreePoolWithTag(v66, 0);
                ObfDereferenceObjectWithTag(Object, 'tlfD');
                v18 = STATUS_PORT_ALREADY_SET;
              }
              else
              {
                *p_Flags &= ~0x400u;
                *v66 = Object;
                v66[1] = *(_QWORD *)(v63 + 8);
                v64[22] = (KSPIN_LOCK)v66;
                v18 = 0;
                KeReleaseSpinLock(v68, v67);
              }
            }
            goto LABEL_141;
          }
          break;
        case FileReplaceCompletionInformation:
          v79 = *(_QWORD *)(v43 + 24);
          v80 = 0LL;
          if ( *((_QWORD *)SiloContext + 22) )
          {
            v81 = *(void **)v79;
            if ( *(_QWORD *)v79 )
            {
              v102 = 0LL;
              v18 = ObReferenceObjectByHandle(v81, 2u, IoCompletionObjectType, v89, &v102, 0LL);
              v80 = v102;
            }
            if ( v18 >= 0 )
            {
              v18 = IopReplaceCompletionPort((__int64)SiloContext, v80, *(_QWORD *)(v79 + 8));
              if ( v80 )
              {
                ObfDereferenceObjectWithTag(v80, 'tlfD');
                *(_DWORD *)(v43 + 48) = v18;
                *(_QWORD *)(v43 + 56) = 0LL;
                v55 = v90;
                goto LABEL_101;
              }
            }
            goto LABEL_141;
          }
          break;
        case FileIoCompletionNotificationInformation:
          v74 = *(_DWORD **)(v43 + 24);
          v75 = *p_Flags;
          if ( (*p_Flags & 2) != 0 )
          {
            v18 = STATUS_INVALID_PARAMETER;
            *(_DWORD *)(v43 + 48) = -1073741811;
            *(_QWORD *)(v43 + 56) = 0LL;
            v55 = v90;
          }
          else
          {
            v18 = 0;
            if ( (*v74 & 1) != 0 )
            {
              v75 |= 0x2000000u;
              *p_Flags = v75;
            }
            if ( (*v74 & 2) != 0 )
            {
              v75 |= 0x4000000u;
              *p_Flags = v75;
            }
            if ( (*v74 & 4) != 0 )
            {
              *p_Flags = v75 | 0x8000000;
            }
            *(_DWORD *)(v43 + 48) = 0;
            *(_QWORD *)(v43 + 56) = 0LL;
            v55 = v90;
          }
          goto LABEL_101;
        case FileIoStatusBlockRangeInformation:
          if ( SeSinglePrivilegeCheck(SeLockMemoryPrivilege, v89) )
          {
            if ( (*p_Flags & 2) != 0 )
            {
              v18 = STATUS_INVALID_PARAMETER;
            }
            else
            {
              v18 = IopSetFileObjectIosbRange((__int64)SiloContext, v43);
            }
          }
          else
          {
            v18 = STATUS_PRIVILEGE_NOT_HELD;
          }
          *(_DWORD *)(v43 + 48) = v18;
          *(_QWORD *)(v43 + 56) = 0LL;
          v55 = v90;
          goto LABEL_101;
        case FileIoPriorityHintInformation:
          v82 = **(_DWORD **)(v43 + 24);
          if ( v82 <= 2 )
          {
            v83 = v82 + 1;
            v103 = 0LL;
            v18 = IopAllocateFileObjectExtension((PFILE_OBJECT)SiloContext, &v103, 0);
            if ( v18 >= 0 )
            {
              *((_DWORD *)v103 + 22) = v83;
              *(_DWORD *)(v43 + 48) = v18;
              *(_QWORD *)(v43 + 56) = 0LL;
              v55 = v90;
              goto LABEL_101;
            }
            goto LABEL_141;
          }
          break;
        case FileMemoryPartitionInformation:
          v56 = v89;
          if ( v89 )
          {
            v18 = STATUS_ACCESS_DENIED;
          }
          else
          {
            v18 = IopSetFileMemoryPartitionInformation((__int64)SiloContext, *(__int128 **)(v43 + 24), v5);
            v56 = 0;
          }
          *(_DWORD *)(v43 + 48) = v18;
          *(_QWORD *)(v43 + 56) = 0LL;
          v55 = v90;
LABEL_102:
          if ( v18 == STATUS_PENDING )
          {
            if ( !v55 )
            {
              v69 = KeWaitForSingleObject(&v99, Executive, v56, 0, 0LL);
              if ( v69 == STATUS_ALERTED || v69 == STATUS_USER_APC )
              {
                IopCancelAlertedRequest(&v99, (PIRP)v43);
              }
              v18 = v106;
              *(_OWORD *)&IoStatusBlock->Status = v106;
              v58 = v95;
              goto LABEL_112;
            }
            v18 = IopWaitForSynchronousIo((PIRP)v43, (PFILE_OBJECT)SiloContext, v56);
          }
          else
          {
            v104 = 0LL;
            if ( !v55 )
            {
              *(_QWORD *)(v43 + 80) = 0LL;
            }
            *(_QWORD *)(v43 + 72) = IoStatusBlock;
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(1uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
            }
            IopCompleteRequest(v43 + 120, (__int64)v110, &v104, (ULONG_PTR *)&SiloContext, &v104);
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            if ( !v55 )
            {
              goto LABEL_111;
            }
          }
          IopReleaseFileObjectLock((ULONG_PTR)SiloContext);
LABEL_111:
          v58 = v95;
LABEL_112:
          if ( v58 )
          {
            v59 = KeGetCurrentThread();
            if ( (*((_DWORD *)&v59->0 + 1) & 0x40) == 0 )
            {
              _interlockedbittestandset((volatile signed __int32 *)&v59->116 + 1, 6u);
            }
          }
          if ( Handle )
          {
            ObCloseHandle(Handle, 0);
          }
          return v18;
        default:
          goto LABEL_99;
      }
    }
    v18 = STATUS_INVALID_PARAMETER;
LABEL_141:
    *(_DWORD *)(v43 + 48) = v18;
    *(_QWORD *)(v43 + 56) = 0LL;
    v55 = v90;
    goto LABEL_101;
  }
  if ( (unsigned int)v5 >= 0x10 )
  {
    if ( v41 )
    {
      p_Event = &v19->Event;
    }
    else
    {
      p_Event = (_KEVENT *)&v99;
    }
    v77 = IopTrackLink(v19, (__int64)&v106, FileInformation, v5, p_Event, v89);
    LODWORD(v97) = v77;
    if ( v77 >= 0 )
    {
      IoStatusBlock->Information = 0LL;
      IoStatusBlock->Status = v77;
    }
  }
  else
  {
    v77 = STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( v41 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v19);
  }
  ObfDereferenceObjectWithTag(v19, 'tlfD');
  return v77;
}
