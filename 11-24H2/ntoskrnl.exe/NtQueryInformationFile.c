/*
 * XREFs of NtQueryInformationFile
 * Callers:
 *     PfpFileCheckAttributesForPrefetch
 *     PfSnGetPrefetchInstructions
 *     RtlIsPartialPlaceholderFileHandle
 *     SdbpGetFileTimestamp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     IofCallDriver
 *     IoGetAttachedDevice
 *     IoGetIoPriorityHint
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopGetFileVolumeNameInformation
 *     IopGetModeInformation
 *     IopGetNumaNodeInformation
 *     IopQueryProcessIdsUsingFile
 *     IopQueueThreadIrp
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopValidateQueryInformationParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetActivityIdThread
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmIsDriverVerifying
 *     ObDereferenceObjectDeferDelete
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  FILE_INFORMATION_CLASS v8; // ebx
  NTSTATUS result; // eax
  NTSTATUS v10; // r15d
  PFILE_OBJECT v11; // rdi
  ULONG *p_Flags; // r14
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v14; // r13
  char v15; // si
  struct _KTHREAD *v16; // rax
  PFILE_OBJECT v17; // rdi
  char *v18; // rax
  ULONG_PTR v19; // rsi
  _SLIST_ENTRY *v20; // rax
  char v21; // r15
  _SLIST_ENTRY *Irp; // rax
  __int64 v23; // rcx
  __int64 v24; // rsi
  _KEVENT *p_Event; // rdx
  _SLIST_ENTRY *v26; // rax
  struct _KTHREAD *v27; // rax
  PVOID Pool2; // rax
  struct _KTHREAD *v29; // rax
  struct _KTHREAD *v30; // rax
  char v31; // r10
  NTSTATUS NumaNodeInformation; // edi
  _DWORD *v33; // r9
  ULONG v34; // r8d
  int v35; // edx
  int v36; // ecx
  int v37; // eax
  unsigned int *v38; // r14
  PFILE_OBJECT v39; // rdi
  _DWORD *v40; // rbx
  struct _KTHREAD *v41; // rcx
  int v42; // ebx
  unsigned __int64 v43; // rax
  int v44; // eax
  int v45; // ebx
  unsigned int v46; // eax
  int v47; // ebx
  _BYTE *v48; // rax
  char v49; // cl
  PFILE_OBJECT v50; // rdi
  ULONG v51; // r14d
  PFILE_OBJECT v52; // rcx
  _DWORD *v53; // rax
  char v54; // al
  KPROCESSOR_MODE v55; // r8
  NTSTATUS v56; // eax
  bool v57; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v59; // rax
  unsigned __int8 v60; // bl
  NTSTATUS v61; // eax
  NTSTATUS FileVolumeNameInformation; // ebx
  int v63; // ebx
  int ModeInformation; // eax
  int *v65; // r9
  __int64 v66; // rcx
  __int64 v67; // rax
  struct _KTHREAD *v68; // rax
  __int64 v69; // rax
  NTSTATUS v70; // r15d
  const GUID *v71; // rbx
  _DWORD *v72; // rcx
  _DWORD *FileObjectExtension; // rax
  _DWORD *v74; // rdx
  int v75; // eax
  int *v76; // rcx
  int v77; // edx
  char v78; // [rsp+30h] [rbp-138h]
  char v79; // [rsp+32h] [rbp-136h]
  unsigned __int8 v80; // [rsp+33h] [rbp-135h]
  BOOLEAN v81; // [rsp+34h] [rbp-134h]
  char v82; // [rsp+37h] [rbp-131h] BYREF
  char v83; // [rsp+38h] [rbp-130h]
  char v84; // [rsp+39h] [rbp-12Fh]
  char PreviousMode; // [rsp+3Ah] [rbp-12Eh]
  PFILE_OBJECT FileObject; // [rsp+40h] [rbp-128h] BYREF
  NTSTATUS v87; // [rsp+48h] [rbp-120h]
  int NumberOfBytes[3]; // [rsp+4Ch] [rbp-11Ch]
  _SLIST_ENTRY *v89; // [rsp+58h] [rbp-110h]
  _SLIST_ENTRY *v90; // [rsp+60h] [rbp-108h]
  PVOID Entry; // [rsp+68h] [rbp-100h]
  _DWORD *v92; // [rsp+70h] [rbp-F8h]
  __int64 v93; // [rsp+78h] [rbp-F0h] BYREF
  PIO_STATUS_BLOCK v94; // [rsp+80h] [rbp-E8h]
  PDEVICE_OBJECT v95; // [rsp+88h] [rbp-E0h]
  struct _OBJECT_HANDLE_INFORMATION v96; // [rsp+90h] [rbp-D8h] BYREF
  _SLIST_ENTRY *v97; // [rsp+98h] [rbp-D0h]
  _DWORD *v98; // [rsp+A0h] [rbp-C8h]
  ULONG *v99; // [rsp+A8h] [rbp-C0h]
  PVOID v100; // [rsp+B0h] [rbp-B8h]
  PIO_STATUS_BLOCK v101; // [rsp+B8h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-A8h]
  PIO_STATUS_BLOCK v103; // [rsp+C8h] [rbp-A0h]
  __int128 v104; // [rsp+D0h] [rbp-98h]
  _DWORD *v105; // [rsp+E0h] [rbp-88h]
  _SLIST_ENTRY *v106; // [rsp+E8h] [rbp-80h]
  __int128 v107; // [rsp+F0h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+100h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+118h] [rbp-50h] BYREF

  NumberOfBytes[0] = Length;
  v92 = FileInformation;
  *(_QWORD *)&NumberOfBytes[1] = IoStatusBlock;
  v103 = IoStatusBlock;
  v94 = IoStatusBlock;
  v101 = IoStatusBlock;
  v100 = FileInformation;
  LODWORD(v90) = Length;
  v8 = FileInformationClass;
  LODWORD(v89) = FileInformationClass;
  FileObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  v107 = 0LL;
  v96 = 0LL;
  v81 = 0;
  v79 = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v80 = PreviousMode;
  result = IopValidateQueryInformationParameters(
             PreviousMode,
             (__int64)CurrentThread,
             (unsigned __int64)IoStatusBlock,
             (unsigned __int64)FileInformation,
             Length,
             FileInformationClass);
  if ( result >= 0 )
  {
    if ( !PreviousMode && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
    {
      v8 = FileCaseSensitiveInformation;
      LODWORD(v89) = 71;
      v79 = 1;
    }
    result = IopReferenceFileObject(FileHandle, IopQueryOperationAccess[v8], PreviousMode, (PVOID *)&FileObject, &v96);
    v10 = result;
    v87 = result;
    if ( result >= 0 )
    {
      if ( v8 == FileAccessInformation )
      {
        v68 = KeGetCurrentThread();
        ++v68->OtherOperationCount;
        __incgsdword(0x2EE4u);
        if ( Length < 4 )
        {
          ObfDereferenceObject(FileObject);
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        else
        {
          *(_DWORD *)FileInformation = v96.GrantedAccess;
          v69 = *(_QWORD *)&NumberOfBytes[1];
          **(_DWORD **)&NumberOfBytes[1] = 0;
          *(_QWORD *)(v69 + 8) = 4LL;
          v70 = v87;
          ObfDereferenceObject(FileObject);
          return v70;
        }
      }
      v11 = FileObject;
      p_Flags = &FileObject->Flags;
      v99 = &FileObject->Flags;
      if ( (FileObject->Flags & 0x800) != 0 )
      {
        AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
      }
      else
      {
        AttachedDevice = IoGetRelatedDeviceObject(FileObject);
      }
      v14 = AttachedDevice;
      v95 = AttachedDevice;
      Entry = AttachedDevice->DriverObject->FastIoDispatch;
      if ( v8 == FileIsRemoteDeviceInformation )
      {
        if ( NumberOfBytes[0] )
        {
          *(_BYTE *)v92 = (v11->DeviceObject->Characteristics & 0x10) != 0;
          v67 = *(_QWORD *)&NumberOfBytes[1];
          **(_DWORD **)&NumberOfBytes[1] = 0;
          *(_QWORD *)(v67 + 8) = 1LL;
          goto LABEL_86;
        }
        ObfDereferenceObject(v11);
        return STATUS_INFO_LENGTH_MISMATCH;
      }
      else
      {
        if ( v8 == FileVolumeNameInformation )
        {
          FileVolumeNameInformation = IopGetFileVolumeNameInformation(
                                        v11->DeviceObject,
                                        *(__int64 *)&NumberOfBytes[1],
                                        v92,
                                        NumberOfBytes[0]);
          ObfDereferenceObject(v11);
          return FileVolumeNameInformation;
        }
        if ( (*p_Flags & 2) != 0 )
        {
          v15 = (*p_Flags & 4) != 0;
          v16 = KeGetCurrentThread();
          --v16->KernelApcDisable;
          v17 = FileObject;
          v18 = (char *)KeAbPreAcquire((__int64)&FileObject->Lock, 0LL, 0LL);
          v82 = 0;
          if ( _InterlockedExchange((volatile __int32 *)&v17->Busy, 1) )
          {
            v11 = FileObject;
            v10 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, v80, v15, v18, &v82);
          }
          else
          {
            if ( v18 )
            {
              v18[10] = 1;
            }
            v11 = FileObject;
            PsReferenceSiloContext(FileObject);
            v10 = 0;
          }
          v87 = v10;
          if ( v82 )
          {
            goto LABEL_86;
          }
          if ( v8 == FilePositionInformation )
          {
            v83 = 1;
            if ( NumberOfBytes[0] < 8u )
            {
              v10 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              *(_QWORD *)v92 = v11->CurrentByteOffset.QuadPart;
              v83 = 0;
              v59 = *(_QWORD *)&NumberOfBytes[1];
              **(_DWORD **)&NumberOfBytes[1] = 0;
              *(_QWORD *)(v59 + 8) = 8LL;
            }
LABEL_85:
            IopReleaseFileObjectLock((ULONG_PTR)v11);
LABEL_86:
            ObfDereferenceObject(v11);
            return v10;
          }
          if ( Entry )
          {
            if ( (v19 = *((_QWORD *)Entry + 4),
                  v98 = (_DWORD *)v19,
                  v20 = (_SLIST_ENTRY *)*((_QWORD *)Entry + 5),
                  v97 = v20,
                  v8 == FileBasicInformation)
              && v19
              || v8 == FileStandardInformation && v20 )
            {
              v104 = 0LL;
              v84 = 0;
              if ( (MmVerifierData & 0x10) != 0
                && (Entry = v14->DriverObject, MmIsDriverVerifying((struct _DRIVER_OBJECT *)Entry)) )
              {
                v53 = VfFastIoSnapState((__int64)Entry);
              }
              else
              {
                v53 = 0LL;
              }
              Entry = v53;
              v105 = v53;
              v54 = guard_dispatch_icall_no_overrides(v11);
              v78 = v54;
              if ( Entry )
              {
                VfFastIoCheckState((unsigned int *)Entry, v19);
                v54 = v78;
              }
              if ( v54 )
              {
                v10 = v104;
                v87 = v104;
                v84 = 1;
                **(_OWORD **)&NumberOfBytes[1] = v104;
                v54 = v78;
              }
              if ( v54 )
              {
                goto LABEL_85;
              }
            }
          }
          v21 = 1;
        }
        else
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v21 = 0;
        }
        IopResetEvent((__int64)v11);
        Irp = IopAllocateIrpExReturn((__int64)v14, v14->StackSize, 0);
        v23 = (__int64)Irp;
        v89 = Irp;
        v24 = (__int64)Irp;
        v101 = (PIO_STATUS_BLOCK)Irp;
        v106 = Irp;
        if ( Irp )
        {
          Irp[12].Next = (_SLIST_ENTRY *)v11;
          Entry = &Irp[9].Next + 1;
          *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
          v97 = Irp + 4;
          LOBYTE(Irp[4].Next) = v80;
          if ( v21 )
          {
            HIBYTE(Irp[4].Next) |= 2u;
            p_Event = 0LL;
            v26 = Irp + 1;
          }
          else
          {
            if ( v80 == 1 )
            {
              v81 = KeSetKernelStackSwapEnable(0);
              v23 = v24;
            }
            v26 = (_SLIST_ENTRY *)(v24 + 16);
            *(_DWORD *)(v24 + 16) = 4;
            v94 = (PIO_STATUS_BLOCK)&v107;
            p_Event = &Event;
          }
          v90 = v26;
          v100 = v26;
          *(_QWORD *)(v23 + 80) = p_Event;
          *(_QWORD *)(v23 + 72) = v94;
          *(_QWORD *)(v24 + 88) = 0LL;
          v27 = (struct _KTHREAD *)(*(_QWORD *)(v24 + 184) - 72LL);
          CurrentThread = v27;
          v27->Header.Type = 5;
          v27->StackLimit = v11;
          *(_QWORD *)(v24 + 112) = v92;
          *(_QWORD *)(v24 + 24) = 0LL;
          *(_QWORD *)(v24 + 8) = 0LL;
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes[0], 'BSoI');
          *(_QWORD *)(v24 + 24) = Pool2;
          if ( Pool2 )
          {
            v98 = v90;
            LODWORD(v90->Next) |= 0x870u;
            v29 = CurrentThread;
            LODWORD(CurrentThread->Header.WaitListHead.Flink) = NumberOfBytes[0];
            LODWORD(v29->Header.WaitListHead.Blink) = v8;
            if ( v79 )
            {
              v29->Header.Size |= 1u;
            }
            IopQueueThreadIrp(v24);
            v30 = KeGetCurrentThread();
            ++v30->OtherOperationCount;
            __incgsdword(0x2EE4u);
            v31 = 0;
            NumaNodeInformation = 0;
            if ( v8 == FileModeInformation )
            {
              ModeInformation = IopGetModeInformation((__int64)FileObject);
              *v65 = ModeInformation;
              *(_QWORD *)(v24 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileAlignmentInformation )
            {
              **(_DWORD **)(v24 + 24) = v14->AlignmentRequirement;
              *(_QWORD *)(v24 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileIoCompletionNotificationInformation )
            {
              v76 = *(int **)(v24 + 24);
              *v76 = 0;
              v77 = 0;
              if ( (*p_Flags & 0x4000000) != 0 )
              {
                v77 = 2;
                *v76 = 2;
              }
              if ( (*p_Flags & 0x8000000) != 0 )
              {
                v77 |= 4u;
                *v76 = v77;
              }
              if ( (*p_Flags & 0x2000000) != 0 )
              {
                *v76 = v77 | 1;
              }
              *(_QWORD *)(v24 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileIoPriorityHintInformation )
            {
              v72 = *(_DWORD **)(v24 + 24);
              FileObjectExtension = FileObject->FileObjectExtension;
              if ( FileObjectExtension && (v75 = FileObjectExtension[22]) != 0 )
              {
                *v72 = v75 - 1;
                *(_QWORD *)(v24 + 56) = 4LL;
                *(_DWORD *)(v24 + 48) = 0;
              }
              else
              {
                *v72 = 2;
                *(_QWORD *)(v24 + 56) = 4LL;
                *(_DWORD *)(v24 + 48) = 0;
              }
              goto LABEL_61;
            }
            if ( v8 == FileProcessIdsUsingFileInformation )
            {
              v74 = *(_DWORD **)(v24 + 24);
              LODWORD(v93) = 0;
              NumaNodeInformation = IopQueryProcessIdsUsingFile((__int64)FileObject, v74, NumberOfBytes[0], &v93);
              v31 = 1;
              if ( NumaNodeInformation != STATUS_INFO_LENGTH_MISMATCH )
              {
                *(_QWORD *)(v24 + 56) = (unsigned int)v93;
LABEL_42:
                v38 = (unsigned int *)v90;
                goto LABEL_43;
              }
              *(_QWORD *)(*(_QWORD *)&NumberOfBytes[1] + 8LL) = (unsigned int)v93;
              v38 = (unsigned int *)v90;
            }
            else
            {
              if ( v8 != FileNumaNodeInformation )
              {
                if ( v8 == FileAllInformation )
                {
                  v33 = *(_DWORD **)(v24 + 24);
                  v33[19] = v96.GrantedAccess;
                  v34 = *p_Flags;
                  v35 = (*p_Flags >> 3) & 2 | 4;
                  if ( (*p_Flags & 0x20) == 0 )
                  {
                    v35 = (*p_Flags >> 3) & 2;
                  }
                  v36 = v35 | 8;
                  if ( (v34 & 8) == 0 )
                  {
                    v36 = v35;
                  }
                  if ( (v34 & 2) != 0 )
                  {
                    if ( (v34 & 4) != 0 )
                    {
                      v36 |= 0x10u;
                    }
                    else
                    {
                      v36 |= 0x20u;
                    }
                  }
                  v37 = v36 | 0x1000;
                  if ( (v34 & 0x10000) == 0 )
                  {
                    v37 = v36;
                  }
                  v33[22] = v37;
                  v33[23] = v14->AlignmentRequirement;
                  *(_QWORD *)(v24 + 56) = 12LL;
                }
                goto LABEL_42;
              }
              NumaNodeInformation = IopGetNumaNodeInformation((__int64)FileObject, *(USHORT **)(v24 + 24));
              v31 = 1;
              v38 = (unsigned int *)v90;
              if ( NumaNodeInformation >= 0 )
              {
                *(_QWORD *)(v24 + 56) = 2LL;
              }
            }
LABEL_43:
            if ( !v31 )
            {
              v39 = FileObject;
              if ( !v21 )
              {
                PsReferenceSiloContext(FileObject);
              }
              v40 = v39->FileObjectExtension;
              if ( v40 && (v63 = v40[22]) != 0 )
              {
                v45 = v63 << 17;
              }
              else
              {
                v41 = KeGetCurrentThread();
                v42 = (*((_DWORD *)&v41[1].SwapListEntry + 2) >> 9) & 7;
                v43 = v41->Process[1].Padding[3];
                if ( v43 )
                {
                  v44 = *(_DWORD *)(v43 + 1084);
                  if ( v42 >= v44 )
                  {
                    v42 = v44;
                  }
                }
                if ( v42 < 2 && v41 == KeGetCurrentThread() && LODWORD(v41[1].Timer.TimerListEntry.Flink) )
                {
                  v42 = 2;
                }
                v45 = (v42 << 17) + 0x20000;
              }
              v46 = *v38 & 0xFFF1FFFF;
              v47 = v46 | v45;
              *v38 = v46;
              *v98 = v47;
              if ( IoGetIoPriorityHint((PIRP)v24) < IoPriorityNormal && !LOBYTE(v97->Next) )
              {
                v66 = *(_QWORD *)Entry;
                if ( !*(_QWORD *)Entry
                  || (*(_DWORD *)(v66 + 116) & 0x400) == 0 && (*(_DWORD *)(v66 + 1444) & 0x80u) == 0 )
                {
                  ++IoKernelIssuedIoBoostedCount;
                  *v38 = v47 & 0xFFF1FFFF | 0x60000;
                }
              }
              if ( *(char *)(v24 + 71) >= 0 && (v48 = *(_BYTE **)(v24 + 200)) != 0LL && (*v48 & 2) != 0 )
              {
                v49 = 1;
              }
              else
              {
                v49 = 0;
                v89 = v106;
              }
              if ( v49 )
              {
                ActivityId = 0LL;
                ActivityId = *(GUID *)(*((_QWORD *)&v89[12].Next + 1) + 24LL);
                v71 = IoSetActivityIdThread(&ActivityId);
                LODWORD(v89) = IofCallDriver(v14, (PIRP)v24);
                IoSetActivityIdThread(v71);
              }
              else
              {
                LODWORD(v89) = IofCallDriver(v14, (PIRP)v24);
              }
              if ( !v21 )
              {
                ObDereferenceObjectDeferDelete(v39);
              }
              NumaNodeInformation = (int)v89;
LABEL_61:
              if ( NumaNodeInformation == STATUS_PENDING )
              {
                if ( !v21 )
                {
                  v61 = KeWaitForSingleObject(&Event, Executive, v80, 0, 0LL);
                  if ( v61 == STATUS_ALERTED || v61 == STATUS_USER_APC )
                  {
                    IopCancelAlertedRequest(&Event, (PIRP)v24);
                  }
                  NumaNodeInformation = v107;
                  **(_OWORD **)&NumberOfBytes[1] = v107;
                  goto LABEL_68;
                }
                v50 = FileObject;
                v51 = FileObject->Flags & 4;
                while ( (v50->Event.Header.Type & 0x7F) != 0 || !v50->Event.Header.SignalState )
                {
                  v55 = 0;
                  if ( v51 )
                  {
                    v55 = v80;
                  }
                  v56 = KeWaitForSingleObject(&v50->Event, Executive, v55, 1u, 0LL);
                  if ( v56 != STATUS_USER_APC && v56 != STATUS_ALERTED )
                  {
                    break;
                  }
                  if ( !v51 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
                  {
                    v57 = 0;
                    CurrentIrql = KeGetCurrentIrql();
                    __writecr8(1uLL);
                    if ( KiIrqlFlags )
                    {
                      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
                    }
                    if ( !v50->Event.Header.SignalState )
                    {
                      v57 = *(_BYTE *)(v24 + 68) == 1;
                    }
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                    }
                    __writecr8(CurrentIrql);
                    if ( !v57 )
                    {
                      continue;
                    }
                  }
                  IopCancelAlertedRequest(&v50->Event.Header.LockNV, (PIRP)v24);
                  break;
                }
                v52 = FileObject;
                NumaNodeInformation = FileObject->FinalStatus;
              }
              else
              {
                v93 = 0LL;
                if ( !v21 )
                {
                  *(_QWORD *)(v24 + 80) = 0LL;
                }
                *(_QWORD *)(v24 + 72) = *(_QWORD *)&NumberOfBytes[1];
                v60 = KeGetCurrentIrql();
                __writecr8(1uLL);
                if ( KiIrqlFlags )
                {
                  KiRaiseIrqlProcessIrqlFlags(v60, 1);
                }
                IopCompleteRequest(v24 + 120, (__int64)&ActivityId, &v93, (ULONG_PTR *)&FileObject, &v93);
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v60);
                }
                __writecr8(v60);
                if ( !v21 )
                {
                  goto LABEL_68;
                }
                v52 = FileObject;
              }
              IopReleaseFileObjectLock((ULONG_PTR)v52);
LABEL_68:
              if ( v81 )
              {
                KeSetKernelStackSwapEnable(1u);
              }
              return NumaNodeInformation;
            }
LABEL_135:
            *(_DWORD *)(v24 + 48) = NumaNodeInformation;
            goto LABEL_61;
          }
          IopExceptionCleanupEx((ULONG_PTR)v11, (PIRP)v24, 0LL, 0LL, (*p_Flags & 2) != 0);
          if ( v81 )
          {
            KeSetKernelStackSwapEnable(1u);
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        else
        {
          if ( (*p_Flags & 2) != 0 )
          {
            IopReleaseFileObjectLock((ULONG_PTR)v11);
          }
          ObfDereferenceObject(v11);
          return STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  return result;
}
