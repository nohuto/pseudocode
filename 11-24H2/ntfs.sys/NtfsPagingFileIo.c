/*
 * XREFs of NtfsPagingFileIo
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 *     NtfsPagingFileIoCallout
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     NtfsCallStorageDriver
 *     NtfsDecryptPagingFileBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPagingFileIoWithNoAllocation
 */

void __fastcall NtfsPagingFileIo(PIRP Irp, unsigned __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG_PTR Length; // r12
  __int64 CurrentProcessId; // rax
  _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v10; // cl
  ULONG v11; // r14d
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // edi
  _KPROCESS *ThreadProcess; // rax
  __int64 v16; // rdx
  ULONG v17; // esi
  char v18; // cl
  __int64 v19; // r14
  __int64 v20; // rcx
  _IO_STACK_LOCATION *v21; // rsi
  PIRP TopLevelIrp; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  PVOID PoolWithTag; // r10
  __int64 QuadPart; // rdx
  PMDL v27; // rcx
  PVOID MappedSystemVa; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  _MDL *v31; // rax
  _MDL *v32; // rdi
  ULONG v33; // esi
  _FAST_MUTEX *v34; // rax
  unsigned int v35; // r14d
  int v36; // edi
  PVOID v37; // rax
  LARGE_INTEGER v38; // r14
  int *v39; // rsi
  _IO_STACK_LOCATION *v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  _IO_STACK_LOCATION *v44; // rdx
  char v45; // cl
  _IO_STACK_LOCATION *v46; // rdi
  UCHAR MajorFunction; // r14
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // r8
  const EVENT_DESCRIPTOR *v52; // rdx
  ULONG64 v53; // rdx
  ULONG64 v54; // rcx
  PVOID v55; // rdi
  _MDL *v56; // rdi
  _MDL *v57; // rcx
  _IO_STACK_LOCATION *v58; // rax
  _IO_STACK_LOCATION *v59; // rax
  ULONG v60; // esi
  PIRP AssociatedIrp; // rax
  _IRP *v62; // r14
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rax
  $5F940F69EA830676E291F339BE65BA6D **v64; // rcx
  _MDL *v65; // rax
  _MDL *v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  char v69; // r8
  _IO_STACK_LOCATION *v70; // rcx
  char v71; // al
  UCHAR v72; // al
  __int64 v73; // rdx
  int v74; // ecx
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 v77; // r8
  const EVENT_DESCRIPTOR *v78; // rdx
  UCHAR v79; // di
  __int64 *v80; // rax
  ULONG64 v81; // rdx
  ULONG64 v82; // rcx
  int Status; // ecx
  NTSTATUS v84; // ecx
  _IRP *v85; // r8
  __int64 v86; // rcx
  _IRP *v87; // rbx
  __int64 v88; // rcx
  _MDL *v89; // rcx
  __int64 v90; // rcx
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-168h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-138h] BYREF
  __int128 v93; // [rsp+58h] [rbp-130h] BYREF
  __int64 v94; // [rsp+68h] [rbp-120h]
  unsigned int v95; // [rsp+70h] [rbp-118h]
  LONG v96; // [rsp+74h] [rbp-114h]
  PVOID VirtualAddress; // [rsp+78h] [rbp-110h]
  __int64 v98; // [rsp+80h] [rbp-108h] BYREF
  int v99[2]; // [rsp+88h] [rbp-100h] BYREF
  _IO_STACK_LOCATION *v100; // [rsp+90h] [rbp-F8h]
  __int64 v101; // [rsp+98h] [rbp-F0h]
  int v102[2]; // [rsp+A0h] [rbp-E8h] BYREF
  LARGE_INTEGER v103; // [rsp+A8h] [rbp-E0h]
  int v104; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v105; // [rsp+B8h] [rbp-D0h] BYREF
  PMDL MdlAddress; // [rsp+C0h] [rbp-C8h]
  _KEVENT Event; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-A8h]
  __int64 v109; // [rsp+E8h] [rbp-A0h]
  __int64 v110; // [rsp+F0h] [rbp-98h]
  __int64 v111; // [rsp+F8h] [rbp-90h]
  _MDL TargetMdl; // [rsp+100h] [rbp-88h] BYREF
  __int64 v113; // [rsp+130h] [rbp-58h]
  _MDL *v114; // [rsp+138h] [rbp-50h]
  __int64 v115; // [rsp+140h] [rbp-48h]
  _IO_STACK_LOCATION *v116; // [rsp+190h] [rbp+8h] BYREF
  PMDL Mdl; // [rsp+198h] [rbp+10h]
  int v118; // [rsp+1A0h] [rbp+18h]
  unsigned int v119; // [rsp+1A8h] [rbp+20h]

  v4 = 0;
  v105 = 0LL;
  *(_QWORD *)v99 = 0LL;
  *(_QWORD *)v102 = 0LL;
  v5 = *(_QWORD *)(a2 + 192);
  v114 = 0LL;
  MdlAddress = Irp->MdlAddress;
  v93 = 0LL;
  Mdl = 0LL;
  memset(&Event, 0, sizeof(Event));
  v108 = 0LL;
  VirtualAddress = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v116 = CurrentStackLocation;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !(_DWORD)Length )
  {
    CurrentStackLocation->Control |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, Irp, 0, Irp != 0LL, 1);
    return;
  }
  if ( Irp->CurrentLocation > Irp->StackCount
    || (CurrentStackLocation->Control & 1) != 0
    || (LODWORD(CurrentProcessId) = IoGetRequestorProcessId(Irp), !(_DWORD)CurrentProcessId) )
  {
    CurrentProcessId = (__int64)PsGetCurrentProcessId();
  }
  else
  {
    CurrentProcessId = (unsigned int)CurrentProcessId;
  }
  v109 = CurrentProcessId;
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v10 = 0;
    if ( v116->MajorFunction == 4 )
    {
      v10 = 1;
      LODWORD(v116) = 1;
    }
    else
    {
      LODWORD(v116) = 0;
    }
    v11 = v10 ^ 1;
    v12 = 0;
    if ( v10 )
    {
      v12 = Length;
    }
    v13 = Length;
    if ( v10 )
    {
      v13 = 0;
    }
    v14 = v13;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v14, v12, v11, (ULONG)v116, 0);
    v4 = 0;
  }
  v119 = 0;
  v16 = *(unsigned int *)(v5 + 480);
  v17 = ByteOffset.LowPart & *(_DWORD *)(v5 + 480);
  LODWORD(v116) = v17;
  v18 = *(_BYTE *)(v5 + 488);
  v111 = (__int64)(ByteOffset.QuadPart + Length + v16) >> v18;
  v19 = ByteOffset.QuadPart >> v18;
  v101 = ByteOffset.QuadPart >> v18;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
          a2 + 400,
          ByteOffset.QuadPart >> v18,
          (LONGLONG *)v102,
          (LONGLONG *)v99,
          0LL,
          0LL,
          0LL,
          0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v20, &deviosup_c2543);
    }
    KeBugCheckEx(0x24u, 0xAF000C09F6uLL, v19, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v103.QuadPart = v17 + (*(_QWORD *)v102 << *(_BYTE *)(v5 + 488));
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = Length;
  v21 = Irp->Tail.Overlay.CurrentStackLocation;
  v100 = v21;
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v23 = (__int64)Mdl;
    if ( *(_QWORD *)&TopLevelIrp->Flags )
    {
      v23 = 2LL;
    }
  }
  else
  {
    v23 = (__int64)Mdl;
  }
  v94 = v23;
  if ( !*(_QWORD *)(a2 + 504) || *(int *)(a2 + 200) < 0 )
  {
LABEL_38:
    v24 = v94;
    goto LABEL_39;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v24 = v94;
  LODWORD(v108) = v94;
  if ( v21->MajorFunction == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, Length, 'DFtN');
    VirtualAddress = PoolWithTag;
    if ( !PoolWithTag )
    {
      goto LABEL_55;
    }
    v118 = 0;
    QuadPart = ByteOffset.QuadPart;
    v98 = ByteOffset.QuadPart;
    memset(&TargetMdl, 0, sizeof(TargetMdl));
    v113 = 0LL;
    v27 = Irp->MdlAddress;
    if ( v27 )
    {
      if ( (v27->MdlFlags & 5) != 0 )
      {
        MappedSystemVa = v27->MappedSystemVa;
      }
      else
      {
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v27, 0, MmCached, 0LL, 0, 0x40000020u);
        QuadPart = v98;
        PoolWithTag = VirtualAddress;
      }
    }
    else
    {
      MappedSystemVa = Irp->UserBuffer;
    }
    if ( MappedSystemVa )
    {
      qword_140099A48(MappedSystemVa, PoolWithTag, &v98, (unsigned int)Length, *(_QWORD *)(a2 + 504));
    }
    else
    {
      v98 = QuadPart;
      *(_DWORD *)&TargetMdl.Size = 56;
      TargetMdl.StartVa = 0LL;
      *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
      v33 = 4096 - QuadPart % 4096;
      if ( (unsigned int)Length < v33 )
      {
        v33 = Length;
      }
      v34 = (_FAST_MUTEX *)(v5 + 5688);
      v35 = 0;
      v36 = v118;
      do
      {
        KeAcquireGuardedMutex(v34);
        IoBuildPartialMdl(
          Irp->MdlAddress,
          &TargetMdl,
          (char *)Irp->MdlAddress->StartVa + v36 + Irp->MdlAddress->ByteOffset,
          v33);
        v37 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(v5 + 5680), 'bftN', &TargetMdl, MmCached);
        qword_140099A48(v37, (char *)VirtualAddress + v35, &v98, v33, *(_QWORD *)(a2 + 504));
        MmUnmapReservedMapping(*(PVOID *)(v5 + 5680), 'bftN', &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        }
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 5688));
        v36 += v33;
        v35 += v33;
        v98 += v33;
        v33 = 4096;
        if ( (unsigned int)Length < 0x1000 )
        {
          v33 = Length;
        }
        v34 = (_FAST_MUTEX *)(v5 + 5688);
      }
      while ( v35 < (unsigned int)Length );
      v4 = v119;
      v21 = v100;
      v19 = v101;
    }
    goto LABEL_38;
  }
LABEL_39:
  v29 = *(_QWORD *)v99;
  v30 = v111;
  if ( v19 + *(_QWORD *)v99 >= v111 )
  {
    if ( !*(_QWORD *)(a2 + 504) || v21->MajorFunction != 4 || *(int *)(a2 + 200) < 0 )
    {
      Mdl = v114;
      goto LABEL_57;
    }
    v31 = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
    v32 = v31;
    Mdl = v31;
    if ( v31 )
    {
      MmBuildMdlForNonPagedPool(v31);
      Irp->MdlAddress = v32;
LABEL_57:
      v38 = v103;
      v21->Parameters.Read.ByteOffset = v103;
      v21->Parameters.Create.Options = ByteOffset.LowPart;
      v39 = (int *)(a2 + 200);
      if ( *(_QWORD *)(a2 + 504) && *v39 >= 0 )
      {
        v40 = Irp->Tail.Overlay.CurrentStackLocation;
        v40[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSyncPagingFileCompletionRoutine;
        v40[-1].Context = &Event;
        v40[-1].Control = -32;
      }
      else
      {
        LODWORD(v116) = v109;
        v41 = IoSetGenericIrpExtension((__int64)Irp, (__int64)&v116, 4LL, 0LL);
        v42 = v94 | 4;
        if ( v41 < 0 )
        {
          v42 = v94;
        }
        v43 = *(_DWORD *)(v5 + 4);
        v44 = Irp->Tail.Overlay.CurrentStackLocation;
        v44[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsPagingFileCompletionRoutine;
        v44[-1].Context = (PVOID)v42;
        v45 = 0;
        if ( (v43 & 0x40) == 0 )
        {
          v45 = 64;
          v39 = (int *)(a2 + 200);
        }
        v44[-1].Control = v45 | 0xA0;
      }
      v46 = Irp->Tail.Overlay.CurrentStackLocation;
      v46[-1].Flags |= 2u;
      v46[-1].MajorFunction = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
      v46[-1].Parameters.Read.Length = Length;
      v46[-1].Parameters.Read.ByteOffset = v38;
      MajorFunction = v46[-1].MajorFunction;
      v48 = *v39;
      if ( *v39 >= 0 )
      {
        goto LABEL_80;
      }
      if ( *(_DWORD *)(a2 + 256) != 128 )
      {
        goto LABEL_80;
      }
      v49 = *(_QWORD *)(a2 + 504);
      if ( !v49 )
      {
        goto LABEL_80;
      }
      if ( (v48 & 0x6000000) != 0
        && ((v48 & 0x2000000) == 0 || *(_QWORD *)(a2 + 632) <= ByteOffset.QuadPart)
        && ((v48 & 0x4000000) == 0 || *(_QWORD *)(a2 + 632) > ByteOffset.QuadPart) )
      {
        goto LABEL_80;
      }
      if ( !qword_140099A60 )
      {
        goto LABEL_80;
      }
      qword_140099A60(&ByteOffset, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v49, Irp);
      if ( v46[-1].MajorFunction == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
        {
          v52 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
LABEL_79:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v50,
            v52,
            v51,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        v52 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
        goto LABEL_79;
      }
LABEL_80:
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), Irp, v5, a2, (PVOID)NtfsReserveStackStorage, 0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v53 = 0LL;
        if ( MajorFunction == 4 )
        {
          v53 = (unsigned int)Length;
        }
        v54 = (unsigned int)Length;
        if ( MajorFunction == 4 )
        {
          v54 = 0LL;
        }
        FsRtlUpdateDiskCounters(v54, v53);
      }
      if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v55 = VirtualAddress;
        if ( VirtualAddress )
        {
          IoFreeMdl(Mdl);
          ExFreePoolWithTag(v55, 0);
          v56 = MdlAddress;
        }
        else
        {
          v56 = MdlAddress;
          NtfsDecryptPagingFileBuffer(v5, a2, (__int64)MdlAddress, ByteOffset.QuadPart, Length);
        }
        Irp->MdlAddress = v56;
        IofCompleteRequest(Irp, 1);
      }
      return;
    }
    ExFreePoolWithTag(VirtualAddress, 0);
LABEL_55:
    WriteOperationCount[0] = Length;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, v109, ByteOffset.QuadPart, *(SIZE_T *)WriteOperationCount);
    return;
  }
  v104 = v109;
  *((_QWORD *)&v93 + 1) = &v93;
  *(_QWORD *)&v93 = &v93;
  v96 = 0;
  v57 = (_MDL *)(v24 | 1);
  v94 = (__int64)v57;
  Mdl = v57;
  if ( !*(_QWORD *)(a2 + 504) || *(int *)(a2 + 200) < 0 )
  {
    goto LABEL_96;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v58 = Irp->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v58[-1].MajorFunction = *(_OWORD *)&v58->MajorFunction;
  *(_OWORD *)&v58[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v58->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v58[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v58->Parameters.SetQuota + 6);
  v58[-1].FileObject = v58->FileObject;
  v58[-1].Control = 0;
  v59 = Irp->Tail.Overlay.CurrentStackLocation;
  v59[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
  v59[-1].Context = &Event;
  v59[-1].Control = 0;
  v59[-1].Control = 64;
  v59[-1].Control = -64;
  v59[-1].Control = -32;
  --Irp->CurrentLocation;
  --Irp->Tail.Overlay.CurrentStackLocation;
  while ( 1 )
  {
    v29 = *(_QWORD *)v99;
LABEL_96:
    v110 = (__int64)v57;
    v60 = ((_DWORD)v29 << *(_DWORD *)(v5 + 488)) - (_DWORD)v116;
    if ( v19 + v29 >= v30 )
    {
      v60 = Length - v4;
    }
    AssociatedIrp = IoMakeAssociatedIrpEx(
                      Irp,
                      Irp->Tail.Overlay.CurrentStackLocation->DeviceObject,
                      *(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1);
    v62 = AssociatedIrp;
    if ( !AssociatedIrp )
    {
      v4 = 0;
      v95 = 0;
      goto LABEL_135;
    }
    p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&AssociatedIrp->Tail.Overlay.ListEntry;
    v64 = ($5F940F69EA830676E291F339BE65BA6D **)*((_QWORD *)&v93 + 1);
    if ( **((__int128 ***)&v93 + 1) != &v93 )
    {
      __fastfail(3u);
    }
    p_ListEntry->ListEntry.Flink = (_LIST_ENTRY *)&v93;
    p_ListEntry->ListEntry.Blink = (_LIST_ENTRY *)v64;
    *v64 = p_ListEntry;
    *((_QWORD *)&v93 + 1) = p_ListEntry;
    if ( !*(_QWORD *)(a2 + 504) || v100->MajorFunction != 4 || *(int *)(a2 + 200) < 0 )
    {
      break;
    }
    v65 = IoAllocateMdl((char *)VirtualAddress + v4, v60, 0, 0, v62);
    if ( !v65 )
    {
      v4 = 0;
      v95 = 0;
      goto LABEL_135;
    }
    MmBuildMdlForNonPagedPool(v65);
LABEL_111:
    v105 = v101 << *(_BYTE *)(v5 + 488);
    ++v96;
    --v62->CurrentLocation;
    v67 = (__int64)&v62->Tail.Overlay.CurrentStackLocation[-1];
    v62->Tail.Overlay.CurrentStackLocation = (_IO_STACK_LOCATION *)v67;
    *(_BYTE *)v67 = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
    *(_QWORD *)(v67 + 48) = Irp->Tail.Overlay.CurrentStackLocation->FileObject;
    *(_QWORD *)(v67 + 40) = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
    *(_DWORD *)(v67 + 8) = v60;
    *(LARGE_INTEGER *)(v67 + 24) = v103;
    *(_DWORD *)(v67 + 16) = v105;
    if ( (int)IoSetGenericIrpExtension((__int64)v62, (__int64)&v104, 4LL, 0LL) < 0 )
    {
      v68 = v110;
    }
    else
    {
      v68 = v94 | 4;
      v110 = v94 | 4;
    }
    if ( (*(_DWORD *)(v5 + 4) & 0x40) != 0 )
    {
      LODWORD(v116) = 0;
      v69 = 0;
    }
    else
    {
      LODWORD(v116) = 1;
      v69 = 1;
    }
    v70 = v62->Tail.Overlay.CurrentStackLocation;
    v70[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsPagingFileCompletionRoutine;
    v70[-1].Context = (PVOID)v68;
    v70[-1].Control = 0;
    v71 = 0;
    if ( v69 )
    {
      v70[-1].Control = 64;
      v71 = 64;
    }
    v72 = v71 | 0x80;
    v70[-1].Control = v72;
    v70[-1].Control = v72 | 0x20;
    v73 = (__int64)&v62->Tail.Overlay.CurrentStackLocation[-1];
    v100 = (_IO_STACK_LOCATION *)v73;
    *(_BYTE *)v73 = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
    *(_DWORD *)(v73 + 8) = v60;
    *(LARGE_INTEGER *)(v73 + 24) = v103;
    *(_BYTE *)(v73 + 2) |= 2u;
    v74 = *(_DWORD *)(a2 + 200);
    if ( v74 < 0 && *(_DWORD *)(a2 + 256) == 128 )
    {
      v75 = *(_QWORD *)(a2 + 504);
      if ( v75 )
      {
        if ( (v74 & 0x6000000) == 0
          || (v74 & 0x2000000) != 0 && *(_QWORD *)(a2 + 632) > ByteOffset.QuadPart
          || (v74 & 0x4000000) != 0 && *(_QWORD *)(a2 + 632) <= ByteOffset.QuadPart )
        {
          if ( qword_140099A60 )
          {
            qword_140099A60(&v105, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v75, v62);
            if ( v100->MajorFunction == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_134;
              }
              v78 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_134;
              }
              v78 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v76,
              v78,
              v77,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
          }
        }
      }
    }
LABEL_134:
    v4 += v60;
    v95 = v4;
    LODWORD(v116) = 0;
    v19 = *(_QWORD *)v99 + v101;
    v101 = v19;
    v115 = v19;
    if ( v4 == (_DWORD)Length )
    {
      goto LABEL_135;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v19, (LONGLONG *)v102, (LONGLONG *)v99, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v90, &deviosup_c3099);
      }
      KeBugCheckEx(0x24u, 0xB0000C0C22uLL, v19, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v103.QuadPart = *(_QWORD *)v102 << *(_BYTE *)(v5 + 488);
    v57 = (_MDL *)v94;
    v30 = v111;
  }
  v66 = IoAllocateMdl((char *)Irp->UserBuffer + v4, v60, 0, 0, v62);
  if ( v66 )
  {
    IoBuildPartialMdl(Irp->MdlAddress, v66, (char *)Irp->UserBuffer + v4, v60);
    goto LABEL_111;
  }
  v4 = 0;
  v95 = 0;
LABEL_135:
  if ( v4 != (_DWORD)Length )
  {
    WriteOperationCount[0] = Length;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, v109, ByteOffset.QuadPart, *(SIZE_T *)WriteOperationCount);
    goto LABEL_162;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  Irp->AssociatedIrp.IrpCount = v96;
  v79 = Irp->Tail.Overlay.CurrentStackLocation->MajorFunction;
  while ( 1 )
  {
    v80 = (__int64 *)v93;
    if ( (__int128 *)v93 == &v93 )
    {
      break;
    }
    v85 = (_IRP *)(v93 - 168);
    v86 = *(_QWORD *)v93;
    if ( *(__int128 **)(v93 + 8) != &v93 || *(_QWORD *)(v86 + 8) != (_QWORD)v93 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v93 = *(_QWORD *)v93;
    *(_QWORD *)(v86 + 8) = &v93;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), v85, v5, a2, (PVOID)NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v81 = 0LL;
    if ( v79 == 4 )
    {
      v81 = (unsigned int)Length;
    }
    v82 = (unsigned int)Length;
    if ( v79 == 4 )
    {
      v82 = 0LL;
    }
    FsRtlUpdateDiskCounters(v82, v81);
    v80 = (__int64 *)v93;
  }
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( VirtualAddress )
    {
      ExFreePoolWithTag(VirtualAddress, 0);
    }
    else
    {
      NtfsDecryptPagingFileBuffer(v5, a2, (__int64)MdlAddress, ByteOffset.QuadPart, Length);
    }
    Status = Irp->IoStatus.Status;
    if ( (Status <= -1 || (unsigned int)(Status - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(Status) )
    {
      v84 = Irp->IoStatus.Status;
      if ( v84 != STATUS_VERIFY_REQUIRED && v84 != STATUS_CANT_WAIT && Irp->CurrentLocation <= Irp->StackCount )
      {
        NtfsIoFailurePostFileObjectError(v5, Irp, v109, 0LL, Length, v84);
      }
    }
    IofCompleteRequest(Irp, 1);
LABEL_162:
    v80 = (__int64 *)v93;
  }
  while ( v80 != (__int64 *)&v93 )
  {
    v87 = (_IRP *)(v80 - 21);
    v88 = *v80;
    if ( (__int128 *)v80[1] != &v93 || *(__int64 **)(v88 + 8) != v80 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v93 = *v80;
    *(_QWORD *)(v88 + 8) = &v93;
    v89 = v87->MdlAddress;
    if ( v89 )
    {
      IoFreeMdl(v89);
      v87->MdlAddress = 0LL;
    }
    IoFreeIrp(v87);
    v80 = (__int64 *)v93;
  }
}
