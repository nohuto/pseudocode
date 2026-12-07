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
  __int64 v19; // rdx
  ULONG_PTR v20; // rsi
  _SLIST_ENTRY *v21; // rax
  char v22; // r15
  _SLIST_ENTRY *Irp; // rax
  __int64 v24; // rcx
  __int64 v25; // rsi
  _KEVENT *p_Event; // rdx
  _SLIST_ENTRY *v27; // rax
  struct _KTHREAD *v28; // rax
  PVOID Pool2; // rax
  struct _KTHREAD *v30; // rax
  struct _KTHREAD *v31; // rax
  char v32; // r10
  NTSTATUS NumaNodeInformation; // edi
  _DWORD *v34; // r9
  ULONG v35; // r8d
  int v36; // edx
  int v37; // ecx
  int v38; // eax
  unsigned int *v39; // r14
  PFILE_OBJECT v40; // rdi
  _DWORD *v41; // rbx
  struct _KTHREAD *v42; // rcx
  int v43; // ebx
  unsigned __int64 v44; // rax
  int v45; // eax
  int v46; // ebx
  unsigned int v47; // eax
  int v48; // ebx
  _BYTE *v49; // rax
  char v50; // cl
  PFILE_OBJECT v51; // rdi
  ULONG v52; // r14d
  PFILE_OBJECT v53; // rcx
  _DWORD *v54; // rax
  char v55; // al
  KPROCESSOR_MODE v56; // r8
  NTSTATUS v57; // eax
  bool v58; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v60; // rax
  unsigned __int8 v61; // bl
  NTSTATUS v62; // eax
  NTSTATUS FileVolumeNameInformation; // ebx
  int v64; // ebx
  int ModeInformation; // eax
  int *v66; // r9
  __int64 v67; // rcx
  __int64 v68; // rax
  struct _KTHREAD *v69; // rax
  __int64 v70; // rax
  NTSTATUS v71; // r15d
  const GUID *v72; // rbx
  _DWORD *v73; // rcx
  _DWORD *FileObjectExtension; // rax
  _DWORD *v75; // rdx
  int v76; // eax
  int *v77; // rcx
  int v78; // edx
  char v79; // [rsp+30h] [rbp-138h]
  char v80; // [rsp+32h] [rbp-136h]
  unsigned __int8 v81; // [rsp+33h] [rbp-135h]
  BOOLEAN v82; // [rsp+34h] [rbp-134h]
  char v83; // [rsp+37h] [rbp-131h] BYREF
  char v84; // [rsp+38h] [rbp-130h]
  char v85; // [rsp+39h] [rbp-12Fh]
  char PreviousMode; // [rsp+3Ah] [rbp-12Eh]
  PFILE_OBJECT FileObject; // [rsp+40h] [rbp-128h] BYREF
  NTSTATUS v88; // [rsp+48h] [rbp-120h]
  int NumberOfBytes[3]; // [rsp+4Ch] [rbp-11Ch]
  _SLIST_ENTRY *v90; // [rsp+58h] [rbp-110h]
  _SLIST_ENTRY *v91; // [rsp+60h] [rbp-108h]
  PVOID Entry; // [rsp+68h] [rbp-100h]
  _DWORD *v93; // [rsp+70h] [rbp-F8h]
  __int64 v94; // [rsp+78h] [rbp-F0h] BYREF
  PIO_STATUS_BLOCK v95; // [rsp+80h] [rbp-E8h]
  PDEVICE_OBJECT v96; // [rsp+88h] [rbp-E0h]
  struct _OBJECT_HANDLE_INFORMATION v97; // [rsp+90h] [rbp-D8h] BYREF
  _SLIST_ENTRY *v98; // [rsp+98h] [rbp-D0h]
  _DWORD *v99; // [rsp+A0h] [rbp-C8h]
  ULONG *v100; // [rsp+A8h] [rbp-C0h]
  PVOID v101; // [rsp+B0h] [rbp-B8h]
  PIO_STATUS_BLOCK v102; // [rsp+B8h] [rbp-B0h]
  struct _KTHREAD *CurrentThread; // [rsp+C0h] [rbp-A8h]
  PIO_STATUS_BLOCK v104; // [rsp+C8h] [rbp-A0h]
  __int128 v105; // [rsp+D0h] [rbp-98h] BYREF
  _DWORD *v106; // [rsp+E0h] [rbp-88h]
  _SLIST_ENTRY *v107; // [rsp+E8h] [rbp-80h]
  __int128 v108; // [rsp+F0h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+100h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+118h] [rbp-50h] BYREF

  NumberOfBytes[0] = Length;
  v93 = FileInformation;
  *(_QWORD *)&NumberOfBytes[1] = IoStatusBlock;
  v104 = IoStatusBlock;
  v95 = IoStatusBlock;
  v102 = IoStatusBlock;
  v101 = FileInformation;
  LODWORD(v91) = Length;
  v8 = FileInformationClass;
  LODWORD(v90) = FileInformationClass;
  FileObject = 0LL;
  memset(&Event, 0, sizeof(Event));
  v108 = 0LL;
  v97 = 0LL;
  v82 = 0;
  v80 = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v81 = PreviousMode;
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
      LODWORD(v90) = 71;
      v80 = 1;
    }
    result = IopReferenceFileObject(FileHandle, IopQueryOperationAccess[v8], PreviousMode, (PVOID *)&FileObject, &v97);
    v10 = result;
    v88 = result;
    if ( result >= 0 )
    {
      if ( v8 == FileAccessInformation )
      {
        v69 = KeGetCurrentThread();
        ++v69->OtherOperationCount;
        __incgsdword(0x2EE4u);
        if ( Length < 4 )
        {
          ObfDereferenceObject(FileObject);
          return STATUS_INFO_LENGTH_MISMATCH;
        }
        else
        {
          *(_DWORD *)FileInformation = v97.GrantedAccess;
          v70 = *(_QWORD *)&NumberOfBytes[1];
          **(_DWORD **)&NumberOfBytes[1] = 0;
          *(_QWORD *)(v70 + 8) = 4LL;
          v71 = v88;
          ObfDereferenceObject(FileObject);
          return v71;
        }
      }
      v11 = FileObject;
      p_Flags = &FileObject->Flags;
      v100 = &FileObject->Flags;
      if ( (FileObject->Flags & 0x800) != 0 )
      {
        AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
      }
      else
      {
        AttachedDevice = IoGetRelatedDeviceObject(FileObject);
      }
      v14 = AttachedDevice;
      v96 = AttachedDevice;
      Entry = AttachedDevice->DriverObject->FastIoDispatch;
      if ( v8 == FileIsRemoteDeviceInformation )
      {
        if ( NumberOfBytes[0] )
        {
          *(_BYTE *)v93 = (v11->DeviceObject->Characteristics & 0x10) != 0;
          v68 = *(_QWORD *)&NumberOfBytes[1];
          **(_DWORD **)&NumberOfBytes[1] = 0;
          *(_QWORD *)(v68 + 8) = 1LL;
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
                                        v93,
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
          v83 = 0;
          if ( _InterlockedExchange((volatile __int32 *)&v17->Busy, 1) )
          {
            v11 = FileObject;
            v10 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, v81, v15, v18, &v83);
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
          v88 = v10;
          if ( v83 )
          {
            goto LABEL_86;
          }
          if ( v8 == FilePositionInformation )
          {
            v84 = 1;
            if ( NumberOfBytes[0] < 8u )
            {
              v10 = STATUS_INFO_LENGTH_MISMATCH;
            }
            else
            {
              *(_QWORD *)v93 = v11->CurrentByteOffset.QuadPart;
              v84 = 0;
              v60 = *(_QWORD *)&NumberOfBytes[1];
              **(_DWORD **)&NumberOfBytes[1] = 0;
              *(_QWORD *)(v60 + 8) = 8LL;
            }
LABEL_85:
            IopReleaseFileObjectLock((ULONG_PTR)v11);
LABEL_86:
            ObfDereferenceObject(v11);
            return v10;
          }
          if ( Entry )
          {
            if ( (v20 = *((_QWORD *)Entry + 4),
                  v99 = (_DWORD *)v20,
                  v21 = (_SLIST_ENTRY *)*((_QWORD *)Entry + 5),
                  v98 = v21,
                  v8 == FileBasicInformation)
              && v20
              || v8 == FileStandardInformation && v21 )
            {
              v105 = 0LL;
              v85 = 0;
              if ( (MmVerifierData & 0x10) != 0
                && (Entry = v14->DriverObject, MmIsDriverVerifying((struct _DRIVER_OBJECT *)Entry)) )
              {
                v54 = VfFastIoSnapState((__int64)Entry);
              }
              else
              {
                v54 = 0LL;
              }
              Entry = v54;
              v106 = v54;
              LOBYTE(v19) = 1;
              v55 = guard_dispatch_icall_no_overrides((__int64)v11, v19, v93, &v105, v14);
              v79 = v55;
              if ( Entry )
              {
                VfFastIoCheckState((unsigned int *)Entry, v20);
                v55 = v79;
              }
              if ( v55 )
              {
                v10 = v105;
                v88 = v105;
                v85 = 1;
                **(_OWORD **)&NumberOfBytes[1] = v105;
                v55 = v79;
              }
              if ( v55 )
              {
                goto LABEL_85;
              }
            }
          }
          v22 = 1;
        }
        else
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v22 = 0;
        }
        IopResetEvent((__int64)v11);
        Irp = IopAllocateIrpExReturn((__int64)v14, v14->StackSize, 0);
        v24 = (__int64)Irp;
        v90 = Irp;
        v25 = (__int64)Irp;
        v102 = (PIO_STATUS_BLOCK)Irp;
        v107 = Irp;
        if ( Irp )
        {
          Irp[12].Next = (_SLIST_ENTRY *)v11;
          Entry = &Irp[9].Next + 1;
          *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
          v98 = Irp + 4;
          LOBYTE(Irp[4].Next) = v81;
          if ( v22 )
          {
            HIBYTE(Irp[4].Next) |= 2u;
            p_Event = 0LL;
            v27 = Irp + 1;
          }
          else
          {
            if ( v81 == 1 )
            {
              v82 = KeSetKernelStackSwapEnable(0);
              v24 = v25;
            }
            v27 = (_SLIST_ENTRY *)(v25 + 16);
            *(_DWORD *)(v25 + 16) = 4;
            v95 = (PIO_STATUS_BLOCK)&v108;
            p_Event = &Event;
          }
          v91 = v27;
          v101 = v27;
          *(_QWORD *)(v24 + 80) = p_Event;
          *(_QWORD *)(v24 + 72) = v95;
          *(_QWORD *)(v25 + 88) = 0LL;
          v28 = (struct _KTHREAD *)(*(_QWORD *)(v25 + 184) - 72LL);
          CurrentThread = v28;
          v28->Header.Type = 5;
          v28->StackLimit = v11;
          *(_QWORD *)(v25 + 112) = v93;
          *(_QWORD *)(v25 + 24) = 0LL;
          *(_QWORD *)(v25 + 8) = 0LL;
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes[0], 'BSoI');
          *(_QWORD *)(v25 + 24) = Pool2;
          if ( Pool2 )
          {
            v99 = v91;
            LODWORD(v91->Next) |= 0x870u;
            v30 = CurrentThread;
            LODWORD(CurrentThread->Header.WaitListHead.Flink) = NumberOfBytes[0];
            LODWORD(v30->Header.WaitListHead.Blink) = v8;
            if ( v80 )
            {
              v30->Header.Size |= 1u;
            }
            IopQueueThreadIrp(v25);
            v31 = KeGetCurrentThread();
            ++v31->OtherOperationCount;
            __incgsdword(0x2EE4u);
            v32 = 0;
            NumaNodeInformation = 0;
            if ( v8 == FileModeInformation )
            {
              ModeInformation = IopGetModeInformation((__int64)FileObject);
              *v66 = ModeInformation;
              *(_QWORD *)(v25 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileAlignmentInformation )
            {
              **(_DWORD **)(v25 + 24) = v14->AlignmentRequirement;
              *(_QWORD *)(v25 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileIoCompletionNotificationInformation )
            {
              v77 = *(int **)(v25 + 24);
              *v77 = 0;
              v78 = 0;
              if ( (*p_Flags & 0x4000000) != 0 )
              {
                v78 = 2;
                *v77 = 2;
              }
              if ( (*p_Flags & 0x8000000) != 0 )
              {
                v78 |= 4u;
                *v77 = v78;
              }
              if ( (*p_Flags & 0x2000000) != 0 )
              {
                *v77 = v78 | 1;
              }
              *(_QWORD *)(v25 + 56) = 4LL;
              goto LABEL_135;
            }
            if ( v8 == FileIoPriorityHintInformation )
            {
              v73 = *(_DWORD **)(v25 + 24);
              FileObjectExtension = FileObject->FileObjectExtension;
              if ( FileObjectExtension && (v76 = FileObjectExtension[22]) != 0 )
              {
                *v73 = v76 - 1;
                *(_QWORD *)(v25 + 56) = 4LL;
                *(_DWORD *)(v25 + 48) = 0;
              }
              else
              {
                *v73 = 2;
                *(_QWORD *)(v25 + 56) = 4LL;
                *(_DWORD *)(v25 + 48) = 0;
              }
              goto LABEL_61;
            }
            if ( v8 == FileProcessIdsUsingFileInformation )
            {
              v75 = *(_DWORD **)(v25 + 24);
              LODWORD(v94) = 0;
              NumaNodeInformation = IopQueryProcessIdsUsingFile((__int64)FileObject, v75, NumberOfBytes[0], &v94);
              v32 = 1;
              if ( NumaNodeInformation != STATUS_INFO_LENGTH_MISMATCH )
              {
                *(_QWORD *)(v25 + 56) = (unsigned int)v94;
LABEL_42:
                v39 = (unsigned int *)v91;
                goto LABEL_43;
              }
              *(_QWORD *)(*(_QWORD *)&NumberOfBytes[1] + 8LL) = (unsigned int)v94;
              v39 = (unsigned int *)v91;
            }
            else
            {
              if ( v8 != FileNumaNodeInformation )
              {
                if ( v8 == FileAllInformation )
                {
                  v34 = *(_DWORD **)(v25 + 24);
                  v34[19] = v97.GrantedAccess;
                  v35 = *p_Flags;
                  v36 = (*p_Flags >> 3) & 2 | 4;
                  if ( (*p_Flags & 0x20) == 0 )
                  {
                    v36 = (*p_Flags >> 3) & 2;
                  }
                  v37 = v36 | 8;
                  if ( (v35 & 8) == 0 )
                  {
                    v37 = v36;
                  }
                  if ( (v35 & 2) != 0 )
                  {
                    if ( (v35 & 4) != 0 )
                    {
                      v37 |= 0x10u;
                    }
                    else
                    {
                      v37 |= 0x20u;
                    }
                  }
                  v38 = v37 | 0x1000;
                  if ( (v35 & 0x10000) == 0 )
                  {
                    v38 = v37;
                  }
                  v34[22] = v38;
                  v34[23] = v14->AlignmentRequirement;
                  *(_QWORD *)(v25 + 56) = 12LL;
                }
                goto LABEL_42;
              }
              NumaNodeInformation = IopGetNumaNodeInformation((__int64)FileObject, *(USHORT **)(v25 + 24));
              v32 = 1;
              v39 = (unsigned int *)v91;
              if ( NumaNodeInformation >= 0 )
              {
                *(_QWORD *)(v25 + 56) = 2LL;
              }
            }
LABEL_43:
            if ( !v32 )
            {
              v40 = FileObject;
              if ( !v22 )
              {
                PsReferenceSiloContext(FileObject);
              }
              v41 = v40->FileObjectExtension;
              if ( v41 && (v64 = v41[22]) != 0 )
              {
                v46 = v64 << 17;
              }
              else
              {
                v42 = KeGetCurrentThread();
                v43 = (*((_DWORD *)&v42[1].SwapListEntry + 2) >> 9) & 7;
                v44 = v42->Process[1].Padding[3];
                if ( v44 )
                {
                  v45 = *(_DWORD *)(v44 + 1084);
                  if ( v43 >= v45 )
                  {
                    v43 = v45;
                  }
                }
                if ( v43 < 2 && v42 == KeGetCurrentThread() && LODWORD(v42[1].Timer.TimerListEntry.Flink) )
                {
                  v43 = 2;
                }
                v46 = (v43 << 17) + 0x20000;
              }
              v47 = *v39 & 0xFFF1FFFF;
              v48 = v47 | v46;
              *v39 = v47;
              *v99 = v48;
              if ( IoGetIoPriorityHint((PIRP)v25) < IoPriorityNormal && !LOBYTE(v98->Next) )
              {
                v67 = *(_QWORD *)Entry;
                if ( !*(_QWORD *)Entry
                  || (*(_DWORD *)(v67 + 116) & 0x400) == 0 && (*(_DWORD *)(v67 + 1444) & 0x80u) == 0 )
                {
                  ++IoKernelIssuedIoBoostedCount;
                  *v39 = v48 & 0xFFF1FFFF | 0x60000;
                }
              }
              if ( *(char *)(v25 + 71) >= 0 && (v49 = *(_BYTE **)(v25 + 200)) != 0LL && (*v49 & 2) != 0 )
              {
                v50 = 1;
              }
              else
              {
                v50 = 0;
                v90 = v107;
              }
              if ( v50 )
              {
                ActivityId = 0LL;
                ActivityId = *(GUID *)(*((_QWORD *)&v90[12].Next + 1) + 24LL);
                v72 = IoSetActivityIdThread(&ActivityId);
                LODWORD(v90) = IofCallDriver(v14, (PIRP)v25);
                IoSetActivityIdThread(v72);
              }
              else
              {
                LODWORD(v90) = IofCallDriver(v14, (PIRP)v25);
              }
              if ( !v22 )
              {
                ObDereferenceObjectDeferDelete(v40);
              }
              NumaNodeInformation = (int)v90;
LABEL_61:
              if ( NumaNodeInformation == STATUS_PENDING )
              {
                if ( !v22 )
                {
                  v62 = KeWaitForSingleObject(&Event, Executive, v81, 0, 0LL);
                  if ( v62 == STATUS_ALERTED || v62 == STATUS_USER_APC )
                  {
                    IopCancelAlertedRequest(&Event, (PIRP)v25);
                  }
                  NumaNodeInformation = v108;
                  **(_OWORD **)&NumberOfBytes[1] = v108;
                  goto LABEL_68;
                }
                v51 = FileObject;
                v52 = FileObject->Flags & 4;
                while ( (v51->Event.Header.Type & 0x7F) != 0 || !v51->Event.Header.SignalState )
                {
                  v56 = 0;
                  if ( v52 )
                  {
                    v56 = v81;
                  }
                  v57 = KeWaitForSingleObject(&v51->Event, Executive, v56, 1u, 0LL);
                  if ( v57 != STATUS_USER_APC && v57 != STATUS_ALERTED )
                  {
                    break;
                  }
                  if ( !v52 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
                  {
                    v58 = 0;
                    CurrentIrql = KeGetCurrentIrql();
                    __writecr8(1uLL);
                    if ( KiIrqlFlags )
                    {
                      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
                    }
                    if ( !v51->Event.Header.SignalState )
                    {
                      v58 = *(_BYTE *)(v25 + 68) == 1;
                    }
                    if ( KiIrqlFlags )
                    {
                      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
                    }
                    __writecr8(CurrentIrql);
                    if ( !v58 )
                    {
                      continue;
                    }
                  }
                  IopCancelAlertedRequest(&v51->Event.Header.LockNV, (PIRP)v25);
                  break;
                }
                v53 = FileObject;
                NumaNodeInformation = FileObject->FinalStatus;
              }
              else
              {
                v94 = 0LL;
                if ( !v22 )
                {
                  *(_QWORD *)(v25 + 80) = 0LL;
                }
                *(_QWORD *)(v25 + 72) = *(_QWORD *)&NumberOfBytes[1];
                v61 = KeGetCurrentIrql();
                __writecr8(1uLL);
                if ( KiIrqlFlags )
                {
                  KiRaiseIrqlProcessIrqlFlags(v61, 1);
                }
                IopCompleteRequest(v25 + 120, (__int64)&ActivityId, &v94, (ULONG_PTR *)&FileObject, &v94);
                if ( KiIrqlFlags )
                {
                  KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v61);
                }
                __writecr8(v61);
                if ( !v22 )
                {
                  goto LABEL_68;
                }
                v53 = FileObject;
              }
              IopReleaseFileObjectLock((ULONG_PTR)v53);
LABEL_68:
              if ( v82 )
              {
                KeSetKernelStackSwapEnable(1u);
              }
              return NumaNodeInformation;
            }
LABEL_135:
            *(_DWORD *)(v25 + 48) = NumaNodeInformation;
            goto LABEL_61;
          }
          IopExceptionCleanupEx((ULONG_PTR)v11, (PIRP)v25, 0LL, 0LL, (*p_Flags & 2) != 0);
          if ( v82 )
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
