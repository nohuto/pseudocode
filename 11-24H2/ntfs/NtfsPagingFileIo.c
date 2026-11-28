/*
 * XREFs of NtfsPagingFileIo @ 0x14002BD30
 * Callers:
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsPagingFileIoCallout @ 0x14002BD10 (NtfsPagingFileIoCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x140035710 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003D5FC (NtfsIoFailurePostFileObjectError.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x140042370 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 */

void __fastcall NtfsPagingFileIo(unsigned __int64 Irp, unsigned __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r13
  __int64 v6; // rcx
  SIZE_T v7; // r12
  unsigned __int64 CurrentProcessId; // rax
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 v10; // cl
  unsigned int v11; // r14d
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // edi
  PEPROCESS ThreadProcess; // rax
  __int64 v16; // rdx
  unsigned int v17; // esi
  char v18; // cl
  __int64 v19; // r14
  __int64 v20; // rcx
  _BYTE *v21; // rsi
  PIRP TopLevelIrp; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  PVOID PoolWithTag; // r10
  __int64 v26; // rdx
  __int64 v27; // rcx
  PVOID v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  struct _MDL *v31; // rax
  struct _MDL *v32; // rdi
  ULONG v33; // esi
  struct _FAST_MUTEX *v34; // rax
  unsigned int v35; // r14d
  int v36; // edi
  PVOID v37; // rax
  __int64 v38; // r14
  int *v39; // rsi
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rdx
  char v45; // cl
  __int64 v46; // rdi
  char v47; // r14
  int v48; // eax
  __int64 v49; // r8
  int v50; // ecx
  int v51; // r8d
  void *v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rcx
  PVOID v55; // rdi
  __int64 v56; // rdi
  struct _MDL *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  ULONG v60; // esi
  __int64 AssociatedIrp; // rax
  __int64 v62; // r14
  _QWORD *v63; // rax
  _QWORD *v64; // rcx
  struct _MDL *v65; // rax
  struct _MDL *v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  char v69; // r8
  __int64 v70; // rcx
  char v71; // al
  char v72; // al
  __int64 v73; // rdx
  int v74; // ecx
  __int64 v75; // r8
  int v76; // ecx
  int v77; // r8d
  void *v78; // rdx
  char v79; // di
  __int64 *v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  NTSTATUS v83; // ecx
  int v84; // ecx
  _IRP *v85; // r8
  __int64 v86; // rcx
  _IRP *v87; // rbx
  __int64 v88; // rcx
  struct _MDL *v89; // rcx
  __int64 v90; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-168h]
  __int64 v92; // [rsp+50h] [rbp-138h] BYREF
  __int128 v93; // [rsp+58h] [rbp-130h] BYREF
  __int64 v94; // [rsp+68h] [rbp-120h]
  unsigned int v95; // [rsp+70h] [rbp-118h]
  int v96; // [rsp+74h] [rbp-114h]
  PVOID VirtualAddress; // [rsp+78h] [rbp-110h]
  __int64 v98; // [rsp+80h] [rbp-108h] BYREF
  int v99[2]; // [rsp+88h] [rbp-100h] BYREF
  _BYTE *v100; // [rsp+90h] [rbp-F8h]
  __int64 v101; // [rsp+98h] [rbp-F0h]
  int v102[2]; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v103; // [rsp+A8h] [rbp-E0h]
  int v104; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v105; // [rsp+B8h] [rbp-D0h] BYREF
  __int64 v106; // [rsp+C0h] [rbp-C8h]
  struct _KEVENT Event; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v108; // [rsp+E0h] [rbp-A8h]
  unsigned __int64 v109; // [rsp+E8h] [rbp-A0h]
  __int64 v110; // [rsp+F0h] [rbp-98h]
  __int64 v111; // [rsp+F8h] [rbp-90h]
  struct _MDL TargetMdl; // [rsp+100h] [rbp-88h] BYREF
  __int64 v113; // [rsp+130h] [rbp-58h]
  struct _MDL *v114; // [rsp+138h] [rbp-50h]
  __int64 v115; // [rsp+140h] [rbp-48h]
  _BYTE *v116; // [rsp+190h] [rbp+8h] BYREF
  PMDL Mdl; // [rsp+198h] [rbp+10h]
  int v118; // [rsp+1A0h] [rbp+18h]
  unsigned int v119; // [rsp+1A8h] [rbp+20h]

  v4 = 0;
  v105 = 0LL;
  *(_QWORD *)v99 = 0LL;
  *(_QWORD *)v102 = 0LL;
  v5 = *(_QWORD *)(a2 + 192);
  v114 = 0LL;
  v106 = *(_QWORD *)(Irp + 8);
  v93 = 0LL;
  Mdl = 0LL;
  memset(&Event, 0, sizeof(Event));
  v108 = 0LL;
  VirtualAddress = 0LL;
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 248) + 16LL) + 48LL) &= ~2u;
  v6 = *(_QWORD *)(Irp + 184);
  v116 = (_BYTE *)v6;
  v92 = *(_QWORD *)(v6 + 24);
  v7 = *(unsigned int *)(v6 + 8);
  if ( !(_DWORD)v7 )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
    NtfsExtendedCompleteRequestInternal(0LL, Irp, 0, Irp != 0, 1);
    return;
  }
  if ( *(_BYTE *)(Irp + 67) > *(_BYTE *)(Irp + 66)
    || (*(_BYTE *)(v6 + 3) & 1) != 0
    || (LODWORD(CurrentProcessId) = IoGetRequestorProcessId((PIRP)Irp), !(_DWORD)CurrentProcessId) )
  {
    CurrentProcessId = (unsigned __int64)PsGetCurrentProcessId();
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
    if ( *v116 == 4 )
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
      v12 = v7;
    v13 = v7;
    if ( v10 )
      v13 = 0;
    v14 = v13;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v14, v12, v11, (_DWORD)v116, 0);
    v4 = 0;
  }
  v119 = 0;
  v16 = *(unsigned int *)(v5 + 480);
  v17 = v92 & *(_DWORD *)(v5 + 480);
  LODWORD(v116) = v17;
  v18 = *(_BYTE *)(v5 + 488);
  v111 = (__int64)(v92 + v7 + v16) >> v18;
  v19 = v92 >> v18;
  v101 = v92 >> v18;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v92 >> v18, (LONGLONG *)v102, (LONGLONG *)v99, 0LL, 0LL, 0LL, 0LL) )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
      McTemplateU0_EtwWriteTransfer(v20, &deviosup_c2543);
    KeBugCheckEx(0x24u, 0xAF000C09F6uLL, v19, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
  }
  v103 = v17 + (*(_QWORD *)v102 << *(_BYTE *)(v5 + 488));
  *(_DWORD *)(Irp + 48) = 0;
  *(_QWORD *)(Irp + 56) = v7;
  v21 = *(_BYTE **)(Irp + 184);
  v100 = v21;
  if ( IoGetTopLevelIrp() )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v23 = (__int64)Mdl;
    if ( *((_QWORD *)TopLevelIrp + 2) )
      v23 = 2LL;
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
  if ( *v21 == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x4446744Eu);
    VirtualAddress = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_55;
    v118 = 0;
    v26 = v92;
    v98 = v92;
    memset(&TargetMdl, 0, sizeof(TargetMdl));
    v113 = 0LL;
    v27 = *(_QWORD *)(Irp + 8);
    if ( v27 )
    {
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
      {
        v28 = *(PVOID *)(v27 + 24);
      }
      else
      {
        v28 = MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000020u);
        v26 = v98;
        PoolWithTag = VirtualAddress;
      }
    }
    else
    {
      v28 = *(PVOID *)(Irp + 112);
    }
    if ( v28 )
    {
      ((void (__fastcall *)(PVOID, PVOID, __int64 *, _QWORD, _QWORD))qword_140099A48)(
        v28,
        PoolWithTag,
        &v98,
        (unsigned int)v7,
        *(_QWORD *)(a2 + 504));
    }
    else
    {
      v98 = v26;
      *(_DWORD *)&TargetMdl.Size = 56;
      TargetMdl.StartVa = 0LL;
      *(_QWORD *)&TargetMdl.ByteCount = 4096LL;
      v33 = 4096 - v26 % 4096;
      if ( (unsigned int)v7 < v33 )
        v33 = v7;
      v34 = (struct _FAST_MUTEX *)(v5 + 5688);
      v35 = 0;
      v36 = v118;
      do
      {
        KeAcquireGuardedMutex(v34);
        IoBuildPartialMdl(
          *(PMDL *)(Irp + 8),
          &TargetMdl,
          (PVOID)(*(_QWORD *)(*(_QWORD *)(Irp + 8) + 32LL)
                + (unsigned int)(v36 + *(_DWORD *)(*(_QWORD *)(Irp + 8) + 44LL))),
          v33);
        v37 = MmMapLockedPagesWithReservedMapping(*(PVOID *)(v5 + 5680), 0x6266744Eu, &TargetMdl, MmCached);
        ((void (__fastcall *)(PVOID, char *, __int64 *, _QWORD, _QWORD))qword_140099A48)(
          v37,
          (char *)VirtualAddress + v35,
          &v98,
          v33,
          *(_QWORD *)(a2 + 504));
        MmUnmapReservedMapping(*(PVOID *)(v5 + 5680), 0x6266744Eu, &TargetMdl);
        if ( (TargetMdl.MdlFlags & 0x20) != 0 )
          MmUnmapLockedPages(TargetMdl.MappedSystemVa, &TargetMdl);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 5688));
        v36 += v33;
        v35 += v33;
        v98 += v33;
        v33 = 4096;
        if ( (unsigned int)v7 < 0x1000 )
          v33 = v7;
        v34 = (struct _FAST_MUTEX *)(v5 + 5688);
      }
      while ( v35 < (unsigned int)v7 );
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
    if ( !*(_QWORD *)(a2 + 504) || *v21 != 4 || *(int *)(a2 + 200) < 0 )
    {
      Mdl = v114;
      goto LABEL_57;
    }
    v31 = IoAllocateMdl(VirtualAddress, v7, 0, 0, 0LL);
    v32 = v31;
    Mdl = v31;
    if ( v31 )
    {
      MmBuildMdlForNonPagedPool(v31);
      *(_QWORD *)(Irp + 8) = v32;
LABEL_57:
      v38 = v103;
      *((_QWORD *)v21 + 3) = v103;
      *((_DWORD *)v21 + 4) = v92;
      v39 = (int *)(a2 + 200);
      if ( *(_QWORD *)(a2 + 504) && *v39 >= 0 )
      {
        v40 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v40 - 16) = &NtfsSyncPagingFileCompletionRoutine;
        *(_QWORD *)(v40 - 8) = &Event;
        *(_BYTE *)(v40 - 69) = -32;
      }
      else
      {
        LODWORD(v116) = v109;
        v41 = IoSetGenericIrpExtension(Irp, &v116, 4LL, 0LL);
        v42 = v94 | 4;
        if ( v41 < 0 )
          v42 = v94;
        v43 = *(_DWORD *)(v5 + 4);
        v44 = *(_QWORD *)(Irp + 184);
        *(_QWORD *)(v44 - 16) = NtfsPagingFileCompletionRoutine;
        *(_QWORD *)(v44 - 8) = v42;
        v45 = 0;
        if ( (v43 & 0x40) == 0 )
        {
          v45 = 64;
          v39 = (int *)(a2 + 200);
        }
        *(_BYTE *)(v44 - 69) = v45 | 0xA0;
      }
      v46 = *(_QWORD *)(Irp + 184);
      *(_BYTE *)(v46 - 70) |= 2u;
      *(_BYTE *)(v46 - 72) = **(_BYTE **)(Irp + 184);
      *(_DWORD *)(v46 - 64) = v7;
      *(_QWORD *)(v46 - 48) = v38;
      v47 = *(_BYTE *)(v46 - 72);
      v48 = *v39;
      if ( *v39 >= 0 )
        goto LABEL_80;
      if ( *(_DWORD *)(a2 + 256) != 128 )
        goto LABEL_80;
      v49 = *(_QWORD *)(a2 + 504);
      if ( !v49 )
        goto LABEL_80;
      if ( (v48 & 0x6000000) != 0
        && ((v48 & 0x2000000) == 0 || *(_QWORD *)(a2 + 632) <= v92)
        && ((v48 & 0x4000000) == 0 || *(_QWORD *)(a2 + 632) > v92) )
      {
        goto LABEL_80;
      }
      if ( !qword_140099A60 )
        goto LABEL_80;
      qword_140099A60(&v92, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v49, Irp);
      if ( *(_BYTE *)(v46 - 72) == 4 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
        {
          v52 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_79:
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v50,
            (_DWORD)v52,
            v51,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        v52 = &EFS_OFFLOADING_READ_FILE;
        goto LABEL_79;
      }
LABEL_80:
      *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
      NtfsCallStorageDriver(
        0LL,
        *(_DEVICE_OBJECT **)(v5 + 224),
        (_IRP *)Irp,
        v5,
        a2,
        (PVOID)NtfsReserveStackStorage,
        0LL);
      if ( NtfsDiskAccountingEnabled )
      {
        v53 = 0LL;
        if ( v47 == 4 )
          v53 = (unsigned int)v7;
        v54 = (unsigned int)v7;
        if ( v47 == 4 )
          v54 = 0LL;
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
          v56 = v106;
        }
        else
        {
          v56 = v106;
          NtfsDecryptPagingFileBuffer(v5, a2, v106, v92, v7);
        }
        *(_QWORD *)(Irp + 8) = v56;
        IofCompleteRequest((PIRP)Irp, 1);
      }
      return;
    }
    ExFreePoolWithTag(VirtualAddress, 0);
LABEL_55:
    LODWORD(BugCheckParameter4) = v7;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, BugCheckParameter4);
    return;
  }
  v104 = v109;
  *((_QWORD *)&v93 + 1) = &v93;
  *(_QWORD *)&v93 = &v93;
  v96 = 0;
  v57 = (struct _MDL *)(v24 | 1);
  v94 = (__int64)v57;
  Mdl = v57;
  if ( !*(_QWORD *)(a2 + 504) || *(int *)(a2 + 200) < 0 )
    goto LABEL_96;
  *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
  v58 = *(_QWORD *)(Irp + 184);
  *(_OWORD *)(v58 - 72) = *(_OWORD *)v58;
  *(_OWORD *)(v58 - 56) = *(_OWORD *)(v58 + 16);
  *(_OWORD *)(v58 - 40) = *(_OWORD *)(v58 + 32);
  *(_QWORD *)(v58 - 24) = *(_QWORD *)(v58 + 48);
  *(_BYTE *)(v58 - 69) = 0;
  v59 = *(_QWORD *)(Irp + 184);
  *(_QWORD *)(v59 - 16) = &NtfsSimpleCompletionRoutine;
  *(_QWORD *)(v59 - 8) = &Event;
  *(_BYTE *)(v59 - 69) = 0;
  *(_BYTE *)(v59 - 69) = 64;
  *(_BYTE *)(v59 - 69) = -64;
  *(_BYTE *)(v59 - 69) = -32;
  --*(_BYTE *)(Irp + 67);
  *(_QWORD *)(Irp + 184) -= 72LL;
  while ( 1 )
  {
    v29 = *(_QWORD *)v99;
LABEL_96:
    v110 = (__int64)v57;
    v60 = ((_DWORD)v29 << *(_DWORD *)(v5 + 488)) - (_DWORD)v116;
    if ( v19 + v29 >= v30 )
      v60 = v7 - v4;
    AssociatedIrp = IoMakeAssociatedIrpEx(
                      Irp,
                      *(_QWORD *)(*(_QWORD *)(Irp + 184) + 40LL),
                      (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v5 + 224) + 76LL) + 1));
    v62 = AssociatedIrp;
    if ( !AssociatedIrp )
    {
      v4 = 0;
      v95 = 0;
      goto LABEL_135;
    }
    v63 = (_QWORD *)(AssociatedIrp + 168);
    v64 = (_QWORD *)*((_QWORD *)&v93 + 1);
    if ( **((__int128 ***)&v93 + 1) != &v93 )
      __fastfail(3u);
    *v63 = &v93;
    v63[1] = v64;
    *v64 = v63;
    *((_QWORD *)&v93 + 1) = v63;
    if ( !*(_QWORD *)(a2 + 504) || *v100 != 4 || *(int *)(a2 + 200) < 0 )
      break;
    v65 = IoAllocateMdl((char *)VirtualAddress + v4, v60, 0, 0, (PIRP)v62);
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
    --*(_BYTE *)(v62 + 67);
    v67 = *(_QWORD *)(v62 + 184) - 72LL;
    *(_QWORD *)(v62 + 184) = v67;
    *(_BYTE *)v67 = **(_BYTE **)(Irp + 184);
    *(_QWORD *)(v67 + 48) = *(_QWORD *)(*(_QWORD *)(Irp + 184) + 48LL);
    *(_QWORD *)(v67 + 40) = *(_QWORD *)(*(_QWORD *)(Irp + 184) + 40LL);
    *(_DWORD *)(v67 + 8) = v60;
    *(_QWORD *)(v67 + 24) = v103;
    *(_DWORD *)(v67 + 16) = v105;
    if ( (int)IoSetGenericIrpExtension(v62, &v104, 4LL, 0LL) < 0 )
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
    v70 = *(_QWORD *)(v62 + 184);
    *(_QWORD *)(v70 - 16) = NtfsPagingFileCompletionRoutine;
    *(_QWORD *)(v70 - 8) = v68;
    *(_BYTE *)(v70 - 69) = 0;
    v71 = 0;
    if ( v69 )
    {
      *(_BYTE *)(v70 - 69) = 64;
      v71 = 64;
    }
    v72 = v71 | 0x80;
    *(_BYTE *)(v70 - 69) = v72;
    *(_BYTE *)(v70 - 69) = v72 | 0x20;
    v73 = *(_QWORD *)(v62 + 184) - 72LL;
    v100 = (_BYTE *)v73;
    *(_BYTE *)v73 = **(_BYTE **)(Irp + 184);
    *(_DWORD *)(v73 + 8) = v60;
    *(_QWORD *)(v73 + 24) = v103;
    *(_BYTE *)(v73 + 2) |= 2u;
    v74 = *(_DWORD *)(a2 + 200);
    if ( v74 < 0 && *(_DWORD *)(a2 + 256) == 128 )
    {
      v75 = *(_QWORD *)(a2 + 504);
      if ( v75 )
      {
        if ( (v74 & 0x6000000) == 0
          || (v74 & 0x2000000) != 0 && *(_QWORD *)(a2 + 632) > v92
          || (v74 & 0x4000000) != 0 && *(_QWORD *)(a2 + 632) <= v92 )
        {
          if ( qword_140099A60 )
          {
            qword_140099A60(&v105, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 96LL) + 364LL), v75, v62);
            if ( *v100 == 4 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_134;
              v78 = &EFS_OFFLOADING_WRITE_FILE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                goto LABEL_134;
              v78 = &EFS_OFFLOADING_READ_FILE;
            }
            McTemplateK0ixqzr2_EtwWriteTransfer(
              v76,
              (_DWORD)v78,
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
    if ( v4 == (_DWORD)v7 )
      goto LABEL_135;
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, v19, (LONGLONG *)v102, (LONGLONG *)v99, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v90, &deviosup_c3099);
      KeBugCheckEx(0x24u, 0xB0000C0C22uLL, v19, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v103 = *(_QWORD *)v102 << *(_BYTE *)(v5 + 488);
    v57 = (struct _MDL *)v94;
    v30 = v111;
  }
  v66 = IoAllocateMdl((PVOID)(*(_QWORD *)(Irp + 112) + v4), v60, 0, 0, (PIRP)v62);
  if ( v66 )
  {
    IoBuildPartialMdl(*(PMDL *)(Irp + 8), v66, (PVOID)(*(_QWORD *)(Irp + 112) + v4), v60);
    goto LABEL_111;
  }
  v4 = 0;
  v95 = 0;
LABEL_135:
  if ( v4 != (_DWORD)v7 )
  {
    LODWORD(BugCheckParameter4) = v7;
    NtfsPagingFileIoWithNoAllocation(Irp, a2, BugCheckParameter4);
    goto LABEL_162;
  }
  *(_BYTE *)(*(_QWORD *)(Irp + 184) + 3LL) |= 1u;
  *(_DWORD *)(Irp + 24) = v96;
  v79 = **(_BYTE **)(Irp + 184);
  while ( 1 )
  {
    v80 = (__int64 *)v93;
    if ( (__int128 *)v93 == &v93 )
      break;
    v85 = (_IRP *)(v93 - 168);
    v86 = *(_QWORD *)v93;
    if ( *(__int128 **)(v93 + 8) != &v93 || *(_QWORD *)(v86 + 8) != (_QWORD)v93 )
      __fastfail(3u);
    *(_QWORD *)&v93 = *(_QWORD *)v93;
    *(_QWORD *)(v86 + 8) = &v93;
    NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v5 + 224), v85, v5, a2, (PVOID)NtfsReserveStackStorage, 0LL);
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v81 = 0LL;
    if ( v79 == 4 )
      v81 = (unsigned int)v7;
    v82 = (unsigned int)v7;
    if ( v79 == 4 )
      v82 = 0LL;
    FsRtlUpdateDiskCounters(v82, v81);
    v80 = (__int64 *)v93;
  }
  if ( *(_QWORD *)(a2 + 504) && *(int *)(a2 + 200) >= 0 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    if ( VirtualAddress )
      ExFreePoolWithTag(VirtualAddress, 0);
    else
      NtfsDecryptPagingFileBuffer(v5, a2, v106, v92, v7);
    v83 = *(_DWORD *)(Irp + 48);
    if ( (v83 <= -1 || (unsigned int)(v83 - 1073741834) <= 1) && !FsRtlIsTotalDeviceFailure(v83) )
    {
      v84 = *(_DWORD *)(Irp + 48);
      if ( v84 != -2147483626 && v84 != -1073741608 && *(_BYTE *)(Irp + 67) <= *(_BYTE *)(Irp + 66) )
        NtfsIoFailurePostFileObjectError(v5, Irp, v109, 0, v7, v84);
    }
    IofCompleteRequest((PIRP)Irp, 1);
LABEL_162:
    v80 = (__int64 *)v93;
  }
  while ( v80 != (__int64 *)&v93 )
  {
    v87 = (_IRP *)(v80 - 21);
    v88 = *v80;
    if ( (__int128 *)v80[1] != &v93 || *(__int64 **)(v88 + 8) != v80 )
      __fastfail(3u);
    *(_QWORD *)&v93 = *v80;
    *(_QWORD *)(v88 + 8) = &v93;
    v89 = (struct _MDL *)*((_QWORD *)v87 + 1);
    if ( v89 )
    {
      IoFreeMdl(v89);
      *((_QWORD *)v87 + 1) = 0LL;
    }
    IoFreeIrp(v87);
    v80 = (__int64 *)v93;
  }
}
