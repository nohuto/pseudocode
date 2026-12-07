/*
 * XREFs of NtfsPagingFileIoWithNoAllocation
 * Callers:
 *     NtfsPagingFileIo
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     memset
 *     NtfsCallStorageDriver
 *     NtfsDecryptPagingFileBuffer
 *     NtfsEncryptPagingFileBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPostHotFix
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(PIRP Irp, __int64 a2, __int64 a3, __int64 a4, SIZE_T NumberOfBytes)
{
  __int64 v6; // r13
  ULONG v7; // r12d
  __int64 v8; // r15
  __int64 v10; // rax
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  ULONG_PTR v14; // r10
  PVOID PoolWithTag; // rax
  char v16; // di
  __int64 v17; // rcx
  __int64 v18; // rdx
  ULONG_PTR v19; // r10
  __int64 v20; // rcx
  unsigned int v21; // r12d
  _MDL *v22; // r10
  __int64 v23; // rbx
  __int64 v24; // rdi
  ULONG v25; // ebx
  unsigned int v26; // r13d
  char *v27; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  UCHAR MajorFunction; // al
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  const EVENT_DESCRIPTOR *v33; // rdx
  _IO_STACK_LOCATION *v34; // rax
  UCHAR v35; // bl
  unsigned int v36; // ecx
  unsigned int v37; // eax
  NTSTATUS v38; // ebx
  NTSTATUS v39; // eax
  bool v40; // di
  unsigned __int32 v41; // edx
  unsigned int v42; // r8d
  PMDL v43; // rcx
  char v44; // [rsp+50h] [rbp-B0h]
  unsigned int v45; // [rsp+54h] [rbp-ACh]
  int v46[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-98h]
  ULONG v49; // [rsp+70h] [rbp-90h]
  int v50[2]; // [rsp+78h] [rbp-88h]
  __int64 v51; // [rsp+80h] [rbp-80h]
  int v52[2]; // [rsp+88h] [rbp-78h] BYREF
  PMDL SourceMdl; // [rsp+90h] [rbp-70h]
  int v54[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h]
  signed __int64 v56; // [rsp+A8h] [rbp-58h]
  _KEVENT Event; // [rsp+B0h] [rbp-50h] BYREF
  _MDL MemoryDescriptorList[4]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = *(_QWORD *)(a2 + 192);
  v7 = NumberOfBytes;
  v8 = 0LL;
  SourceMdl = Irp->MdlAddress;
  *(_QWORD *)v52 = 0LL;
  *(_QWORD *)v54 = 0LL;
  *(_QWORD *)v46 = a4;
  memset(&Event, 0, sizeof(Event));
  v10 = *(unsigned int *)(v6 + 480);
  v11 = *(_DWORD *)(v6 + 480);
  Status = 0;
  v44 = 0;
  v45 = 0;
  v12 = a4 & v11;
  v13 = (a4 + (unsigned int)NumberOfBytes + v10) >> *(_BYTE *)(v6 + 488);
  v55 = a3;
  v56 = v13;
  v49 = NumberOfBytes;
  *(_QWORD *)v50 = v6;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v14 = *(__int64 *)v46 >> *(_BYTE *)(v6 + 488);
  BugCheckParameter2 = v14;
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 && Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)NumberOfBytes, 'DFtN');
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      NtfsEncryptPagingFileBuffer(v6, a2, (__int64)Irp, *(__int64 *)v46, 0, NumberOfBytes, 0, (__int64)PoolWithTag);
      v14 = BugCheckParameter2;
      v16 = 0;
    }
    else
    {
      v14 = BugCheckParameter2;
      v16 = 1;
      v44 = 1;
    }
  }
  else
  {
    v16 = 0;
  }
  if ( (_DWORD)NumberOfBytes )
  {
    while ( 1 )
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v14, (LONGLONG *)v54, (LONGLONG *)v52, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v17, &deviosup_c2076);
        }
        KeBugCheckEx(0x24u, 0xAE000C0823uLL, BugCheckParameter2, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v18 = *(_QWORD *)v52;
      v19 = BugCheckParameter2;
      v20 = v45;
      v21 = (v52[0] << *(_DWORD *)(v6 + 488)) - v12;
      v51 = v12 + (*(_QWORD *)v54 << *(_BYTE *)(v6 + 488));
      if ( (__int64)(BugCheckParameter2 + *(_QWORD *)v52) >= v56 )
      {
        v21 = v49 - v45;
      }
      if ( v21 )
      {
        break;
      }
LABEL_56:
      v7 = v49;
      v14 = v18 + v19;
      BugCheckParameter2 = v14;
      v12 = 0;
      if ( v49 == (_DWORD)v20 )
      {
        goto LABEL_72;
      }
      v16 = v44;
    }
    while ( 1 )
    {
      v22 = SourceMdl;
      Irp->MdlAddress = SourceMdl;
      v23 = v21;
      if ( v21 > 0x10000 )
      {
        v23 = 0x10000LL;
      }
      if ( v16 )
      {
        v24 = *(_QWORD *)v50;
        v25 = v21;
        if ( v21 > 0x1000 )
        {
          v25 = 4096;
        }
        v26 = v25;
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v50 + 5688LL));
        v8 = *(_QWORD *)(v24 + 5672);
        NtfsEncryptPagingFileBuffer(v24, a2, (__int64)Irp, *(__int64 *)v46, v45, v25, 1, v8);
        MemoryDescriptorList[0].ByteCount = v25;
        MemoryDescriptorList[0].Next = 0LL;
        MemoryDescriptorList[0].MdlFlags = 0;
        MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
        MemoryDescriptorList[0].Size = 8 * (((v25 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
        MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
        MmBuildMdlForNonPagedPool(MemoryDescriptorList);
      }
      else
      {
        if ( v8 )
        {
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteCount = v23;
          MemoryDescriptorList[0].StartVa = (PVOID)((v8 + v20) & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].ByteOffset = ((_WORD)v8 + (_WORD)v20) & 0xFFF;
          MemoryDescriptorList[0].Size = 8 * (((v23 + (((int)v8 + (int)v20) & 0xFFFuLL) + 4095) >> 12) + 6);
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          v27 = (char *)Irp->UserBuffer + v20;
          MemoryDescriptorList[0].Size = 184;
          IoBuildPartialMdl(v22, MemoryDescriptorList, v27, v23);
        }
        v26 = v23;
      }
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->MdlAddress = MemoryDescriptorList;
      MajorFunction = CurrentStackLocation->MajorFunction;
      CurrentStackLocation[-1].Flags |= 2u;
      CurrentStackLocation[-1].MajorFunction = MajorFunction;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = v51;
      CurrentStackLocation[-1].Parameters.Read.Length = v26;
      if ( *(int *)(a2 + 200) < 0 && *(_DWORD *)(a2 + 256) == 128 )
      {
        v30 = *(_QWORD *)(a2 + 504);
        if ( v30 )
        {
          if ( qword_140099A60 )
          {
            qword_140099A60(v46, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v30, Irp);
            if ( CurrentStackLocation[-1].MajorFunction == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_33;
              }
              v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
              {
                goto LABEL_33;
              }
              v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v31,
              v33,
              v32,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
          }
        }
      }
LABEL_33:
      v34 = Irp->Tail.Overlay.CurrentStackLocation;
      v34[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
      v34[-1].Context = &Event;
      v34[-1].Control = -32;
      v35 = CurrentStackLocation[-1].MajorFunction;
      NtfsCallStorageDriver(
        0LL,
        *(_DEVICE_OBJECT **)(*(_QWORD *)v50 + 224LL),
        Irp,
        *(__int64 *)v50,
        a2,
        (PVOID)NtfsReserveStackStorage,
        &Status);
      v36 = 0;
      if ( NtfsDiskAccountingEnabled )
      {
        if ( v35 == 4 )
        {
          v37 = v26;
        }
        else
        {
          v37 = 0;
          v36 = v26;
        }
        FsRtlUpdateDiskCounters(v36, v37);
      }
      v38 = Status;
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v38 = Irp->IoStatus.Status;
        Status = v38;
      }
      if ( v38 == STATUS_INSUFFICIENT_RESOURCES )
      {
        ++NtfsFailedHandedOffPagingFileOps;
      }
      if ( v44 )
      {
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v50 + 5688LL));
        v8 = 0LL;
      }
      v39 = Irp->IoStatus.Status;
      if ( v39 <= -1 || (unsigned int)(v39 - 1073741834) <= 1 )
      {
        if ( !FsRtlIsTotalDeviceFailure(v38) && v38 != STATUS_VERIFY_REQUIRED && v38 != STATUS_CANT_WAIT )
        {
          NtfsIoFailurePostFileObjectError(*(__int64 *)v50, Irp, v55, *(LARGE_INTEGER *)v46, v26, v38);
        }
        if ( FsRtlIsTotalDeviceFailure(v38)
          || (*(_DWORD *)(a2 + 512) & 2) != 0
          || CurrentStackLocation[-1].MajorFunction == 3
          || (v40 = (unsigned int)(Irp->IoStatus.Status - 1073741834) > 1,
              *(_QWORD *)v46 += v45,
              NtfsPostHotFix(Irp, v55, v46, v51, v26),
              *(_QWORD *)v46 -= v45,
              v40) )
        {
          Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
          v41 = Irp->IoStatus.Status;
          Irp->MdlAddress = SourceMdl;
          if ( NtfsStatusDebugFlags
            && v41
            && v41 != 294
            && v41 - 298 > 1
            && v41 < 0xFFFFFFED
            && v41 != -1073741802
            && v41 + 2147483643 > 1
            && v41 != -1073741807
            && v41 != 259
            && v41 != -1073741608 )
          {
            v42 = 788760;
            goto LABEL_89;
          }
          goto LABEL_90;
        }
      }
      v16 = v44;
      v20 = v26 + v45;
      v51 += v26;
      v45 += v26;
      v21 -= v26;
      if ( !v21 )
      {
        v18 = *(_QWORD *)v52;
        v6 = *(_QWORD *)v50;
        v19 = BugCheckParameter2;
        goto LABEL_56;
      }
    }
  }
LABEL_72:
  v43 = SourceMdl;
  Irp->MdlAddress = SourceMdl;
  if ( !Irp->IoStatus.Status )
  {
    if ( *(_QWORD *)(a2 + 504) && Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 3 && *(int *)(a2 + 200) >= 0 )
    {
      NtfsDecryptPagingFileBuffer(v6, a2, (__int64)v43, *(__int64 *)v46, v7);
    }
    Irp->IoStatus.Information = v7;
  }
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v41 = Irp->IoStatus.Status;
  if ( NtfsStatusDebugFlags
    && v41
    && v41 != 294
    && v41 - 298 > 1
    && v41 < 0xFFFFFFED
    && v41 != -1073741802
    && v41 + 2147483643 > 1
    && v41 != -1073741807
    && v41 != 259
    && v41 != -1073741608 )
  {
    v42 = 788819;
LABEL_89:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
  }
LABEL_90:
  NtfsExtendedCompleteRequestInternal(0LL, Irp, Irp->IoStatus.Status, Irp != 0LL, Irp->IoStatus.Status >= 0);
  if ( v8 )
  {
    ExFreePoolWithTag((PVOID)v8, 0);
  }
}
