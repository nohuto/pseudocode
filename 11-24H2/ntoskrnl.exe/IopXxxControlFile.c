/*
 * XREFs of IopXxxControlFile
 * Callers:
 *     NtCopyFileChunk
 *     NtDeviceIoControlFile
 *     NtFsControlFile
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchEntireDirectory
 *     PfpVolumePrefetchMetadata
 *     PfSnGetSectionObject
 *     PfSnPrefetchFileMetadata
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     AstAddBloomFilter
 *     EtwTimLogProhibitFsctlSystemCalls
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseAccessViolation
 *     FsRtlGetSupportedFeatures
 *     IoAllocateMdl
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopDecrementCompletionContextUsageCount
 *     IopExceptionCleanupEx
 *     IopIncrementCompletionContextUsageCountAndReadData
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopSetFileObjectExtensionFlag
 *     IopSynchronousServiceTail
 *     IopValidateJunctionTarget
 *     IopWaitAndAcquireFileObjectLock
 *     IoSetIoCompletionEx
 *     IoThreadToProcess
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     memcpy_s
 *     memmove
 *     memset_0
 *     MmIsDriverVerifying
 *     MmProbeAndLockPages
 *     MmUpdateMdlTracker
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PiCMFastIoDeviceDispatch
 *     PsReferenceSiloContext
 *     RtlIsSandboxedToken
 *     RtlRaiseStatus
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopXxxControlFile(
        struct _DEVICE_OBJECT *a1,
        void *a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        unsigned int *a5,
        unsigned int a6,
        char *a7,
        int a8,
        void *a9,
        unsigned int a10,
        char a11,
        char a12)
{
  void *v12; // r13
  struct _DEVICE_OBJECT *v13; // r10
  char v14; // bl
  char *v15; // r8
  void *v16; // rdx
  LOCK_OPERATION v17; // r14d
  unsigned int v18; // r12d
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 PreviousMode; // si
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r9
  unsigned __int64 v24; // r9
  __int64 result; // rax
  PFILE_OBJECT v26; // rdi
  NTSTATUS v27; // r13d
  unsigned __int64 RelatedDeviceObject; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // r11
  __int64 v31; // r13
  unsigned __int64 v32; // r10
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  unsigned __int8 v35; // r10
  PDEVICE_OBJECT v36; // rcx
  PFAST_IO_DISPATCH FastIoDispatch; // r10
  char (__fastcall *FastIoDeviceControl)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64); // r10
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // r8
  char *v42; // r8
  unsigned int v43; // r13d
  char v44; // cl
  unsigned __int64 FsContext; // rax
  char (__fastcall *v46)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64); // r11
  PFILE_OBJECT v47; // rcx
  char v48; // al
  _SLIST_ENTRY *Irp; // rax
  IRP *v50; // r13
  _DWORD *v51; // rdx
  char v52; // r8
  SIZE_T v53; // rcx
  SIZE_T v54; // rdx
  POOL_FLAGS v55; // rcx
  struct _IRP *v56; // rcx
  _KPROCESS *v57; // rcx
  __int16 v58; // ax
  unsigned int *v59; // rcx
  void *v60; // rsi
  unsigned int *v61; // rcx
  NTSTATUS v62; // r9d
  HANDLE v63; // rbx
  PVOID v64; // rbx
  char v65; // r13
  struct _KTHREAD *v66; // rax
  PFILE_OBJECT v67; // rbx
  char *v68; // rax
  unsigned int v69; // ebx
  struct _DEVICE_OBJECT *AttachedDevice; // rax
  NTSTATUS v71; // eax
  bool v72; // zf
  SIZE_T v73; // rbx
  POOL_FLAGS v74; // rcx
  struct _IRP *Pool2; // rax
  struct _KTHREAD *Mdl; // rcx
  __int64 Process; // r9
  char v78; // di
  char v79; // al
  char v80; // di
  NTSTATUS v81; // eax
  int v82; // ecx
  rsize_t v83; // r9
  struct _IRP *MasterIrp; // rax
  struct _KPROCESS *v86; // rax
  int v87; // r8d
  int v88; // edx
  char v89; // [rsp+50h] [rbp-218h]
  BOOLEAN IsSandboxedToken; // [rsp+51h] [rbp-217h]
  char v91; // [rsp+52h] [rbp-216h]
  ULONG Length; // [rsp+54h] [rbp-214h]
  char v93; // [rsp+58h] [rbp-210h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-208h] BYREF
  unsigned int v95; // [rsp+68h] [rbp-200h]
  char v96; // [rsp+70h] [rbp-1F8h] BYREF
  char v97; // [rsp+71h] [rbp-1F7h] BYREF
  char v98; // [rsp+72h] [rbp-1F6h]
  PVOID Entry; // [rsp+78h] [rbp-1F0h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-1E8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-1E0h] BYREF
  PVOID v102; // [rsp+98h] [rbp-1D0h]
  char (__fastcall *v103)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64); // [rsp+A0h] [rbp-1C8h]
  void *Src; // [rsp+A8h] [rbp-1C0h]
  PVOID VirtualAddress; // [rsp+B0h] [rbp-1B8h]
  ULONG_PTR IoStatusInformation[2]; // [rsp+B8h] [rbp-1B0h] BYREF
  ULONG SupportedFeatures; // [rsp+C8h] [rbp-1A0h] BYREF
  int v108; // [rsp+CCh] [rbp-19Ch]
  unsigned int *v109; // [rsp+D0h] [rbp-198h]
  HANDLE Handle; // [rsp+D8h] [rbp-190h]
  PVOID P; // [rsp+E0h] [rbp-188h] BYREF
  PETHREAD Thread; // [rsp+E8h] [rbp-180h]
  _DWORD *p_Flags; // [rsp+F0h] [rbp-178h]
  unsigned int v114; // [rsp+F8h] [rbp-170h] BYREF
  int v115; // [rsp+FCh] [rbp-16Ch] BYREF
  void *v116; // [rsp+100h] [rbp-168h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v117; // [rsp+108h] [rbp-160h] BYREF
  PVOID Object; // [rsp+110h] [rbp-158h] BYREF
  PVOID KeyContext; // [rsp+118h] [rbp-150h] BYREF
  __int64 v120; // [rsp+120h] [rbp-148h] BYREF
  PDEVICE_OBJECT v121; // [rsp+128h] [rbp-140h] BYREF
  unsigned __int64 v122; // [rsp+130h] [rbp-138h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+138h] [rbp-130h] BYREF
  struct _KTHREAD *v124; // [rsp+158h] [rbp-110h]
  unsigned __int64 v125; // [rsp+160h] [rbp-108h]
  unsigned __int64 v126; // [rsp+170h] [rbp-F8h] BYREF
  unsigned __int64 v127; // [rsp+178h] [rbp-F0h]
  unsigned __int64 v128; // [rsp+180h] [rbp-E8h]
  unsigned __int64 v129; // [rsp+188h] [rbp-E0h]
  __int64 v130; // [rsp+190h] [rbp-D8h]
  __int64 v131; // [rsp+198h] [rbp-D0h]
  __int64 v132; // [rsp+1A0h] [rbp-C8h]
  __int64 v133; // [rsp+1A8h] [rbp-C0h]
  struct _EVENT_DATA_DESCRIPTOR v134; // [rsp+1B0h] [rbp-B8h] BYREF
  __int64 *v135; // [rsp+1D0h] [rbp-98h]
  __int64 v136; // [rsp+1D8h] [rbp-90h]
  PDEVICE_OBJECT *v137; // [rsp+1E0h] [rbp-88h]
  __int64 v138; // [rsp+1E8h] [rbp-80h]
  unsigned int *v139; // [rsp+1F0h] [rbp-78h]
  __int64 v140; // [rsp+1F8h] [rbp-70h]
  unsigned __int64 *v141; // [rsp+200h] [rbp-68h]
  __int64 v142; // [rsp+208h] [rbp-60h]
  int *v143; // [rsp+210h] [rbp-58h]
  __int64 v144; // [rsp+218h] [rbp-50h]

  v12 = a2;
  Handle = a2;
  v13 = a1;
  DeviceObject = a1;
  v14 = a11;
  v98 = a11;
  p_Flags = a2;
  v109 = a5;
  v15 = a7;
  Src = a7;
  LODWORD(NumberOfBytes) = a8;
  v16 = a9;
  VirtualAddress = a9;
  v95 = a10;
  v17 = IoReadAccess;
  FileObject = 0LL;
  v102 = 0LL;
  v117 = 0LL;
  *(_OWORD *)IoStatusInformation = 0LL;
  v18 = a6 & 3;
  LODWORD(v103) = v18;
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  if ( !PreviousMode )
  {
    Length = v95;
    goto LABEL_26;
  }
  if ( !a11 && a6 != 1126400 )
  {
    if ( a6 > 0x110028 )
    {
      if ( a6 == 1114160 || a6 == 1114168 || a6 == 1126396 || a6 == 1130508 )
      {
        goto LABEL_3;
      }
      v72 = a6 == 1163287;
    }
    else
    {
      if ( a6 == 1114152 || a6 == 589864 || a6 == 1114116 || a6 == 1114120 || a6 == 1114136 )
      {
        goto LABEL_3;
      }
      v72 = a6 == 1114140;
    }
    if ( !v72 )
    {
      Process = (__int64)CurrentThread->ApcState.Process;
      v78 = *(_DWORD *)(Process + 2008);
      v79 = v78 & 4;
      v80 = v78 & 2;
      if ( v80 || v79 )
      {
        EtwTimLogProhibitFsctlSystemCalls((v80 != 0) + 1, Process);
        if ( v80 )
        {
          return 3221225506LL;
        }
        v16 = VirtualAddress;
        v15 = (char *)Src;
        v13 = DeviceObject;
      }
    }
  }
LABEL_3:
  v21 = (__int64)v109;
  if ( (unsigned __int64)v109 >= 0x7FFFFFFF0000LL )
  {
    v21 = 0x7FFFFFFF0000LL;
  }
  *(_DWORD *)v21 = *(_DWORD *)v21;
  if ( (a6 & 3) == 0 )
  {
    if ( !v16 )
    {
      Length = 0;
      v95 = 0;
      goto LABEL_7;
    }
    Length = v95;
    if ( !v95 )
    {
      goto LABEL_7;
    }
    v22 = (unsigned __int64)v16;
    v23 = (unsigned __int64)v16 + v95 - 1;
    if ( (unsigned __int64)v16 > v23 || v23 >= 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v24 = (v23 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    do
    {
      *(_BYTE *)v22 = *(_BYTE *)v22;
      v22 = (v22 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    }
    while ( v22 != v24 );
  }
  Length = v95;
LABEL_7:
  if ( v18 != 3 )
  {
    if ( v15 )
    {
      if ( (a12 & 1) == 0
        && (_DWORD)NumberOfBytes
        && ((unsigned __int64)&v15[(unsigned int)NumberOfBytes] > 0x7FFFFFFF0000LL
         || &v15[(unsigned int)NumberOfBytes] < v15) )
      {
        Length = v95;
      }
    }
    else
    {
      LODWORD(NumberOfBytes) = 0;
    }
  }
  v12 = Handle;
LABEL_26:
  result = IopReferenceFileObject(v13, 0, PreviousMode, (PVOID *)&FileObject, &v117);
  LODWORD(Entry) = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v26 = FileObject;
  if ( FileObject->CompletionContext && (a3 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ObfDereferenceObject(FileObject);
    return 3221225485LL;
  }
  if ( PreviousMode
    && (unsigned __int16)a6 >> 14
    && (((unsigned __int16)a6 >> 14) & v117.GrantedAccess) != (unsigned __int16)a6 >> 14 )
  {
    ObfDereferenceObject(FileObject);
    return 3221225506LL;
  }
  if ( a6 == 606820 || a6 == 623208 )
  {
    SupportedFeatures = 0;
    if ( (FileObject->Flags & 0x800) != 0 )
    {
      AttachedDevice = IoGetAttachedDevice(FileObject->DeviceObject);
    }
    else
    {
      AttachedDevice = IoGetRelatedDeviceObject(FileObject);
    }
    v71 = FsRtlGetSupportedFeatures(AttachedDevice, &SupportedFeatures);
    LODWORD(DeviceObject) = v71;
    if ( v71 >= 0 )
    {
      if ( a6 == 606820 )
      {
        if ( (SupportedFeatures & 1) != 0 )
        {
          goto LABEL_163;
        }
        v71 = STATUS_OFFLOAD_READ_FLT_NOT_SUPPORTED;
      }
      else if ( (SupportedFeatures & 2) == 0 )
      {
        v71 = STATUS_OFFLOAD_WRITE_FLT_NOT_SUPPORTED;
      }
      LODWORD(DeviceObject) = v71;
    }
LABEL_163:
    LODWORD(Entry) = v71;
    if ( v71 < 0 )
    {
      ObfDereferenceObject(v26);
      return (unsigned int)DeviceObject;
    }
    goto LABEL_33;
  }
  if ( a6 == 590892 )
  {
    LODWORD(Entry) = IopSetFileObjectExtensionFlag(FileObject, 0x10u);
    if ( (int)Entry < 0 )
    {
      ObfDereferenceObject(v26);
      return (unsigned int)Entry;
    }
  }
LABEL_33:
  if ( v12 )
  {
    Object = 0LL;
    v27 = ObReferenceObjectByHandle(v12, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
    LODWORD(Entry) = v27;
    v102 = Object;
    if ( v27 < 0 )
    {
      ObfDereferenceObject(v26);
      return (unsigned int)v27;
    }
    KeResetEvent((PRKEVENT)Object);
  }
  P = 0LL;
  IsSandboxedToken = 0;
  v93 = 0;
  if ( PreviousMode
    && (a6 == 589988 && (unsigned int)NumberOfBytes >= 4 || a6 == 590860 && (unsigned int)NumberOfBytes >= 0x24) )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    v86 = IoThreadToProcess(Thread);
    SeCaptureSubjectContextEx(Thread, v86, &SubjectContext);
    IsSandboxedToken = RtlIsSandboxedToken(&SubjectContext, PreviousMode);
    SeReleaseSubjectContext(&SubjectContext);
    if ( IsSandboxedToken )
    {
      v108 = 0;
      v87 = a6 == 590860 ? *((_DWORD *)Src + 8) : *(_DWORD *)Src;
      v108 = v87;
      v88 = (int)Entry;
      if ( (int)Entry < 0 )
      {
        goto LABEL_247;
      }
      if ( v87 == -1610612733 )
      {
        v93 = 1;
        v88 = IopValidateJunctionTarget(a6, Src, NumberOfBytes, Length, &P, (unsigned int *)&NumberOfBytes);
        LODWORD(Entry) = v88;
      }
      if ( v88 < 0 )
      {
LABEL_247:
        if ( v102 )
        {
          ObfDereferenceObject(v102);
        }
        ObfDereferenceObject(v26);
        return (unsigned int)Entry;
      }
    }
  }
  if ( (v26->Flags & 2) != 0 )
  {
    v65 = (v26->Flags & 4) != 0;
    v66 = KeGetCurrentThread();
    --v66->KernelApcDisable;
    v67 = FileObject;
    v68 = (char *)KeAbPreAcquire((__int64)&FileObject->Lock, 0LL);
    v96 = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v67->Busy, 1) )
    {
      v26 = FileObject;
      v69 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&FileObject->Type, PreviousMode, v65, v68, &v96);
    }
    else
    {
      if ( v68 )
      {
        v68[10] = 1;
      }
      v26 = FileObject;
      PsReferenceSiloContext(FileObject);
      v69 = 0;
    }
    if ( v96 )
    {
      if ( v102 )
      {
        ObfDereferenceObject(v102);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      ObfDereferenceObject(v26);
      return v69;
    }
    v89 = 1;
    Length = v95;
    v14 = a11;
  }
  else
  {
    v89 = 0;
    if ( PreviousMode )
    {
      v124 = KeGetCurrentThread();
      v57 = v124->ApcState.Process;
      if ( v57[1].ReadyTime )
      {
        v58 = WORD2(v57[3].PerProcessorCycleTimes);
        if ( v58 == 332 || v58 == 452 )
        {
          v59 = (unsigned int *)*v109;
          *v59 = *v59;
          v109 = v59;
          a3 |= 1uLL;
        }
      }
      v26 = FileObject;
      Length = v95;
    }
  }
  if ( (v26->Flags & 0x800) != 0 )
  {
    RelatedDeviceObject = (unsigned __int64)IoGetAttachedDevice(v26->DeviceObject);
  }
  else
  {
    RelatedDeviceObject = (unsigned __int64)IoGetRelatedDeviceObject(v26);
  }
  v30 = RelatedDeviceObject;
  DeviceObject = (PDEVICE_OBJECT)RelatedDeviceObject;
  if ( !v14 )
  {
    goto LABEL_84;
  }
  if ( AstIsActive && dword_140E06F10 )
  {
    v31 = (*(_BYTE *)(RelatedDeviceObject - 48 + 26) & 2) != 0
        ? RelatedDeviceObject - 48 - ObpInfoMaskToOffset[*(_BYTE *)(RelatedDeviceObject - 48 + 26) & 3]
        : 0LL;
    if ( v31 )
    {
      v125 = (RelatedDeviceObject >> 4) ^ ((unsigned __int64)a6 << 32);
      LODWORD(v103) = ((HIBYTE(v125)
                      + 37
                      * (BYTE6(v125)
                       + 37
                       * (BYTE5(v125)
                        + 37
                        * (BYTE4(v125)
                         + 37
                         * (((unsigned int)(RelatedDeviceObject >> 4) >> 24)
                          + 37
                          * ((unsigned __int8)((unsigned int)(RelatedDeviceObject >> 4) >> 16)
                           + 37
                           * ((unsigned __int8)((unsigned __int16)(RelatedDeviceObject >> 4) >> 8)
                            + 37 * ((unsigned __int8)(RelatedDeviceObject >> 4) + 37 * dword_140F8D3D0)))))))) >> 16)
                    % AstIoctlBloomFilter;
      v32 = v125 % (unsigned int)AstIoctlBloomFilter;
      v29 = ((HIBYTE(v125)
            + 37
            * (BYTE6(v125)
             + 37
             * (BYTE5(v125)
              + 37
              * (BYTE4(v125)
               + 37
               * (((unsigned int)(RelatedDeviceObject >> 4) >> 24)
                + 37
                * ((unsigned __int8)((unsigned int)(RelatedDeviceObject >> 4) >> 16)
                 + 37
                 * ((unsigned __int8)((unsigned __int16)(RelatedDeviceObject >> 4) >> 8)
                  + 37 * ((unsigned __int8)(RelatedDeviceObject >> 4) + 37 * dword_140F8D3D0))))))))
           % AstIoctlBloomFilter) & 7;
      v33 = v29;
      if ( ((*(char *)((((HIBYTE(v125)
                        + 37
                        * (BYTE6(v125)
                         + 37
                         * (BYTE5(v125)
                          + 37
                          * (BYTE4(v125)
                           + 37
                           * (((unsigned int)(RelatedDeviceObject >> 4) >> 24)
                            + 37
                            * ((unsigned __int8)((unsigned int)(RelatedDeviceObject >> 4) >> 16)
                             + 37
                             * ((unsigned __int8)((unsigned __int16)(RelatedDeviceObject >> 4) >> 8)
                              + 37 * ((unsigned __int8)(RelatedDeviceObject >> 4) + 37 * dword_140F8D3D0))))))))
                       % AstIoctlBloomFilter) >> 3)
                     + qword_140F8D3C8) >> (((HIBYTE(v125)
                                            + 37
                                            * (BYTE6(v125)
                                             + 37
                                             * (BYTE5(v125)
                                              + 37
                                              * (BYTE4(v125)
                                               + 37
                                               * (((unsigned int)(RelatedDeviceObject >> 4) >> 24)
                                                + 37
                                                * ((unsigned __int8)((unsigned int)(RelatedDeviceObject >> 4) >> 16)
                                                 + 37
                                                 * ((unsigned __int8)((unsigned __int16)(RelatedDeviceObject >> 4) >> 8)
                                                  + 37
                                                  * ((unsigned __int8)(RelatedDeviceObject >> 4) + 37 * dword_140F8D3D0))))))))
                                           % AstIoctlBloomFilter) & 7)) & 1) == 0
        || (v33 = (unsigned __int8)v103 & 7,
            ((*(char *)(((unsigned __int64)(unsigned int)v103 >> 3) + qword_140F8D3C8) >> ((unsigned __int8)v103 & 7)) & 1) == 0)
        || (v34 = (unsigned __int64)(unsigned int)v32 >> 3,
            v35 = v32 & 7,
            v33 = v35,
            ((*(char *)(v34 + qword_140F8D3C8) >> v35) & 1) == 0) )
      {
        AstAddBloomFilter(v33, v30, a6);
        memset_0(&v126, 0, 0x40uLL);
        v83 = *(unsigned __int16 *)(v31 + 8);
        if ( *(unsigned __int16 *)(v31 + 8) >= 0x40u )
        {
          v83 = 64LL;
        }
        memcpy_s(&v126, 0x40uLL, *(const void **)(v31 + 16), v83);
        v126 ^= v130 << 8;
        v127 ^= v131 << 8;
        v128 ^= v132 << 8;
        v129 ^= v133 << 8;
        v29 = HIBYTE(v129)
            + 0x40B7CD9739B584A1LL * HIBYTE(v126)
            + 0xDC6C00E405D269C1uLL * HIBYTE(v127)
            + 0x407AFAF12AFB592DLL * (unsigned __int8)v126
            + 0xECFE0C79B5739BCDuLL * (unsigned __int8)v127
            + 0x288D4C21D6A4D26DLL * (unsigned __int8)v128
            + 0xBD90C36322378919uLL * BYTE5(v127)
            + 0x5A90B6DB573C2B45LL * BYTE6(v126)
            + 0xDB9C20F4D76948E5uLL * BYTE6(v127)
            + 0x16EA6DB39BB240F9LL * BYTE5(v126)
            + 0x65EC3D53F206D09DLL * BYTE4(v127)
            + 0xC8228AB72E6AE889uLL * BYTE1(v127)
            + 0xC378F206849F0269uLL * BYTE1(v126)
            + 0x8BA4A57B9C3D7391uLL * BYTE3(v126)
            + 0x8B7970C2A4EFB2A9uLL * BYTE1(v128)
            + 0xC53F5E946719795LL * BYTE2(v127)
            + 0x2ECBEADD94E1B3F5LL * BYTE2(v126)
            + 0xBB24DD21FAFC26B1uLL * BYTE3(v127)
            + 0x3433B6F080FF8F35LL * BYTE2(v128)
            + 0x4FE1DAF580C363FDLL * BYTE4(v126)
            + 37
            * (BYTE6(v129)
             + 37
             * (BYTE5(v129)
              + 37
              * (BYTE4(v129)
               + 37
               * (BYTE3(v129)
                + 37
                * (BYTE2(v129)
                 + 37
                 * (BYTE1(v129)
                  + 37
                  * ((unsigned __int8)v129
                   + 37
                   * (HIBYTE(v128) + 37 * (BYTE6(v128) + 37 * (BYTE5(v128) + 37 * (BYTE4(v128) + 37LL * BYTE3(v128))))))))))))
            + 0x4D9751421B9040BLL;
        if ( (unsigned int)dword_140E06F10 > 5
          && (qword_140E06F20 & 0x200000000000LL) != 0
          && (qword_140E06F28 & 0x200000000000LL) == qword_140E06F28 )
        {
          v120 = 0x80000000LL;
          v135 = &v120;
          v136 = 8LL;
          v121 = DeviceObject;
          v137 = &v121;
          v138 = 8LL;
          v114 = a6;
          v139 = &v114;
          v140 = 4LL;
          v122 = HIBYTE(v129)
               + 0x40B7CD9739B584A1LL * HIBYTE(v126)
               + 0xDC6C00E405D269C1uLL * HIBYTE(v127)
               + 0x407AFAF12AFB592DLL * (unsigned __int8)v126
               + 0xECFE0C79B5739BCDuLL * (unsigned __int8)v127
               + 0x288D4C21D6A4D26DLL * (unsigned __int8)v128
               + 0xBD90C36322378919uLL * BYTE5(v127)
               + 0x5A90B6DB573C2B45LL * BYTE6(v126)
               + 0xDB9C20F4D76948E5uLL * BYTE6(v127)
               + 0x16EA6DB39BB240F9LL * BYTE5(v126)
               + 0x65EC3D53F206D09DLL * BYTE4(v127)
               + 0xC8228AB72E6AE889uLL * BYTE1(v127)
               + 0xC378F206849F0269uLL * BYTE1(v126)
               + 0x8BA4A57B9C3D7391uLL * BYTE3(v126)
               + 0x8B7970C2A4EFB2A9uLL * BYTE1(v128)
               + 0xC53F5E946719795LL * BYTE2(v127)
               + 0x2ECBEADD94E1B3F5LL * BYTE2(v126)
               + 0xBB24DD21FAFC26B1uLL * BYTE3(v127)
               + 0x3433B6F080FF8F35LL * BYTE2(v128)
               + 0x4FE1DAF580C363FDLL * BYTE4(v126)
               + 37
               * (BYTE6(v129)
                + 37
                * (BYTE5(v129)
                 + 37
                 * (BYTE4(v129)
                  + 37
                  * (BYTE3(v129)
                   + 37
                   * (BYTE2(v129)
                    + 37
                    * (BYTE1(v129)
                     + 37
                     * ((unsigned __int8)v129
                      + 37
                      * (HIBYTE(v128) + 37
                                      * (BYTE6(v128) + 37 * (BYTE5(v128) + 37 * (BYTE4(v128) + 37LL * BYTE3(v128))))))))))))
               + 0x4D9751421B9040BLL;
          v141 = &v122;
          v142 = 8LL;
          v115 = *(unsigned __int16 *)(v31 + 8);
          v143 = &v115;
          v144 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E06F10,
            (unsigned __int8 *)&word_140046A9E,
            0LL,
            0LL,
            7u,
            &v134);
        }
      }
    }
  }
  if ( IsSandboxedToken )
  {
    goto LABEL_84;
  }
  v36 = DeviceObject;
  FastIoDispatch = DeviceObject->DriverObject->FastIoDispatch;
  if ( !FastIoDispatch )
  {
    goto LABEL_84;
  }
  FastIoDeviceControl = (char (__fastcall *)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64))FastIoDispatch->FastIoDeviceControl;
  v103 = FastIoDeviceControl;
  if ( !FastIoDeviceControl )
  {
    goto LABEL_84;
  }
  if ( PreviousMode )
  {
    v29 = (__int64)VirtualAddress;
    if ( VirtualAddress )
    {
      if ( v18 == 1 )
      {
        if ( Length )
        {
          v42 = (char *)VirtualAddress + Length;
          if ( v42 < VirtualAddress || (unsigned __int64)v42 > 0x7FFFFFFF0000LL )
          {
            v26 = FileObject;
            Length = v95;
          }
        }
      }
      else if ( v18 == 2 && Length )
      {
        v39 = (unsigned __int64)VirtualAddress;
        v40 = (unsigned __int64)VirtualAddress + Length - 1;
        if ( (unsigned __int64)VirtualAddress > v40 || v40 >= 0x7FFFFFFF0000LL )
        {
          ExRaiseAccessViolation();
        }
        v41 = (v40 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          *(_BYTE *)v39 = *(_BYTE *)v39;
          v39 = (v39 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v39 != v41 );
        v26 = FileObject;
        Length = v95;
        v36 = DeviceObject;
      }
    }
  }
  if ( a6 == 589856 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
    v26 = FileObject;
    v43 = v95;
    Length = v95;
  }
  else
  {
    v43 = Length;
  }
  if ( (MmVerifierData & 0x10) == 0 )
  {
    goto LABEL_74;
  }
  Entry = v36->DriverObject;
  if ( !MmIsDriverVerifying((struct _DRIVER_OBJECT *)Entry) )
  {
    FastIoDeviceControl = v103;
LABEL_74:
    Entry = 0LL;
    goto LABEL_75;
  }
  Entry = VfFastIoSnapState((struct _DRIVER_OBJECT *)Entry);
  FastIoDeviceControl = v103;
LABEL_75:
  if ( FastIoDeviceControl != PiDaFastIoDispatch )
  {
    v47 = v26;
LABEL_259:
    v48 = guard_dispatch_icall_no_overrides(v47);
    goto LABEL_80;
  }
  v44 = 0;
  v91 = 0;
  FsContext = (unsigned __int64)v26->FsContext;
  if ( FsContext >= 5 )
  {
    goto LABEL_81;
  }
  v46 = (char (__fastcall *)(__int64, __int64, _DWORD *, unsigned int, _QWORD *, unsigned int, int, __int64, __int64))qword_1400018B0[3 * FsContext];
  if ( !v46 )
  {
    goto LABEL_81;
  }
  LOBYTE(v29) = 1;
  v47 = v26;
  if ( v46 != PiCMFastIoDeviceDispatch )
  {
    goto LABEL_259;
  }
  v48 = PiCMFastIoDeviceDispatch(
          (__int64)v26,
          v29,
          Src,
          NumberOfBytes,
          VirtualAddress,
          v43,
          a6,
          (__int64)IoStatusInformation,
          (__int64)DeviceObject);
LABEL_80:
  v44 = v48;
  v91 = v48;
  FastIoDeviceControl = v103;
LABEL_81:
  if ( Entry )
  {
    VfFastIoCheckState((unsigned int *)Entry, (ULONG_PTR)FastIoDeviceControl);
    v44 = v91;
  }
  if ( !v44 )
  {
LABEL_84:
    p_Flags = &v26->Flags;
    if ( (v26->Flags & 0x4000000) == 0 )
    {
      KeResetEvent(&v26->Event);
    }
    Irp = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, v89 ^ 1u);
    v50 = (IRP *)Irp;
    Handle = Irp;
    if ( Irp )
    {
      Irp[12].Next = (_SLIST_ENTRY *)v26;
      *((_QWORD *)&Irp[9].Next + 1) = Thread;
      Irp[10].Next = 0LL;
      LOBYTE(Irp[4].Next) = PreviousMode;
      BYTE1(Irp[4].Next) = 0;
      BYTE4(Irp[4].Next) = 0;
      *((_QWORD *)&Irp[6].Next + 1) = 0LL;
      Irp[5].Next = (_SLIST_ENTRY *)v102;
      *((_QWORD *)&Irp[4].Next + 1) = v109;
      *((_QWORD *)&Irp[5].Next + 1) = a3;
      Irp[6].Next = a4;
      v51 = (_DWORD *)(*((_QWORD *)&Irp[11].Next + 1) - 72LL);
      Entry = v51;
      v52 = v98;
      *v51 = (v98 != 0) + 13;
      *((_QWORD *)v51 + 6) = v26;
      v51[2] = Length;
      v53 = (unsigned int)NumberOfBytes;
      v51[4] = NumberOfBytes;
      v51[6] = a6;
      *((_QWORD *)&Irp->Next + 1) = 0LL;
      *((_QWORD *)&Irp[1].Next + 1) = 0LL;
      if ( (DeviceObject->Flags & 0x80000) != 0 && !IsSandboxedToken )
      {
        v18 = 3;
      }
      if ( v18 )
      {
        if ( v18 == 1 || v18 == 2 )
        {
          LODWORD(Irp[1].Next) = 0;
          *((_QWORD *)v51 + 4) = 0LL;
          if ( (_DWORD)v53 && Src )
          {
            v73 = v53;
            v74 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
            if ( !v52 )
            {
              v74 = POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
            }
            Pool2 = (struct _IRP *)ExAllocatePool2(v74, v73, 'BSoI');
            v50->AssociatedIrp.MasterIrp = Pool2;
            memmove(Pool2, Src, v73);
            v50->Flags = 48;
            v14 = a11;
          }
          if ( Length )
          {
            Mdl = (struct _KTHREAD *)IoAllocateMdl(VirtualAddress, Length, 0, 1u, v50);
            Thread = Mdl;
            v50->MdlAddress = (PMDL)Mdl;
            if ( !Mdl )
            {
              RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
            }
            LODWORD(v103) = *(_DWORD *)Entry;
            LOBYTE(v17) = v18 != 1;
            MmProbeAndLockPages((PMDL)Mdl, PreviousMode, v17);
            if ( (MmTrackLockedPages & 1) != 0 )
            {
              MmUpdateMdlTracker(
                (unsigned __int64)Thread,
                (struct _LIST_ENTRY *)DeviceObject->DriverObject->MajorFunction[(unsigned int)v103],
                (struct _LIST_ENTRY *)DeviceObject);
            }
          }
          v51 = Entry;
        }
        else if ( v18 == 3 )
        {
          LODWORD(Irp[1].Next) = 0;
          Irp[7].Next = (_SLIST_ENTRY *)VirtualAddress;
          *((_QWORD *)v51 + 4) = Src;
        }
      }
      else
      {
        *((_QWORD *)v51 + 4) = 0LL;
        if ( (_DWORD)v53 || Length )
        {
          if ( P )
          {
            *((_QWORD *)&Irp[1].Next + 1) = P;
          }
          else
          {
            v54 = Length;
            if ( (unsigned int)v53 > Length )
            {
              v54 = (unsigned int)v53;
            }
            v55 = POOL_FLAG_USE_QUOTA|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
            if ( !v52 )
            {
              v55 = POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED;
            }
            v56 = (struct _IRP *)ExAllocatePool2(v55, v54, 'BSoI');
            v50->AssociatedIrp.MasterIrp = v56;
            if ( Src )
            {
              memmove(v56, Src, (unsigned int)NumberOfBytes);
            }
            v51 = Entry;
            v53 = (unsigned int)NumberOfBytes;
          }
          v50->Flags = 48;
          v50->UserBuffer = VirtualAddress;
          if ( Length )
          {
            v50->Flags = 112;
          }
        }
        else
        {
          LODWORD(Irp[1].Next) = 0;
          Irp[7].Next = 0LL;
        }
        if ( (unsigned int)v53 < Length )
        {
          memset_0((char *)v50->AssociatedIrp.MasterIrp + v53, 0, Length - (unsigned int)v53);
          v51 = Entry;
        }
      }
      *((_BYTE *)v51 + 2) |= v117.GrantedAccess & 1 | (unsigned __int8)(2 * (v117.GrantedAccess & 2));
      if ( !v14 )
      {
        v50->Flags |= 0x800u;
      }
      if ( a6 == 589856 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(MmWriteableSharedUserData + 732));
        v26 = FileObject;
      }
      if ( !IsSandboxedToken || v93 )
      {
        return IopSynchronousServiceTail(DeviceObject, v50, v26, v98 == 0, PreviousMode, v89, 2u);
      }
      MasterIrp = v50->AssociatedIrp.MasterIrp;
      if ( a6 == 590860 )
      {
        MasterIrp = (struct _IRP *)((char *)MasterIrp + 32);
      }
      if ( *(_DWORD *)&MasterIrp->Type == -1610612733 )
      {
        IopExceptionCleanupEx((ULONG_PTR)v26, v50, v102, 0LL, (*p_Flags & 2) != 0);
        return 3221225485LL;
      }
      else
      {
        return IopSynchronousServiceTail(DeviceObject, v50, v26, v98 == 0, PreviousMode, v89, 2u);
      }
    }
    else
    {
      if ( v102 )
      {
        ObfDereferenceObject(v102);
      }
      if ( (*p_Flags & 2) != 0 )
      {
        IopReleaseFileObjectLock((ULONG_PTR)v26);
      }
      ObfDereferenceObject(v26);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      return 3221225626LL;
    }
  }
  v60 = 0LL;
  v116 = 0LL;
  KeyContext = 0LL;
  v97 = 0;
  if ( (a3 & 1) != 0 )
  {
    v61 = v109;
    v109[1] = IoStatusInformation[1];
    *v61 = IoStatusInformation[0];
  }
  else
  {
    *(_OWORD *)v109 = *(_OWORD *)IoStatusInformation;
  }
  v62 = IoStatusInformation[0];
  v63 = Handle;
  if ( v26->CompletionContext
    && ((v26->Flags & 0x2000000) == 0 || (IoStatusInformation[0] & 0xC0000000) == 0x80000000)
    && (IoStatusInformation[0] & 0xC0000000) != 0xC0000000 )
  {
    IopIncrementCompletionContextUsageCountAndReadData((ULONG_PTR)v26, &v97, &v116, &KeyContext);
    v62 = IoStatusInformation[0];
    v60 = v116;
  }
  if ( v63 )
  {
    if ( (v26->Flags & 0x8000000) == 0 || v60 && (v62 & 0xC0000000) == 0x80000000 )
    {
      v64 = v102;
      KeSetEvent((PRKEVENT)v102, 0, 0);
    }
    else
    {
      v64 = v102;
    }
    ObfDereferenceObject(v64);
    v62 = IoStatusInformation[0];
  }
  if ( v89 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v26);
    v62 = IoStatusInformation[0];
  }
  if ( v60 && a4 )
  {
    v81 = IoSetIoCompletionEx(v60, KeyContext, a4, v62, IoStatusInformation[1], 1u, 0LL);
    v82 = IoStatusInformation[0];
    if ( v81 < 0 )
    {
      v82 = -1073741670;
    }
    if ( (v82 & 0xC0000000) == 0x80000000 )
    {
      v82 = 259;
    }
    LODWORD(IoStatusInformation[0]) = v82;
  }
  if ( v97 )
  {
    IopDecrementCompletionContextUsageCount((ULONG_PTR)v26);
  }
  ObfDereferenceObject(v26);
  return LODWORD(IoStatusInformation[0]);
}
