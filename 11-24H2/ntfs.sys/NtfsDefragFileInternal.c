/*
 * XREFs of NtfsDefragFileInternal
 * Callers:
 *     NtfsDefragFile
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     LfsSetDefragLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     NtfsAcquireAllFiles
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachRepairInfoPriv
 *     NtfsCallStorageDriver
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCleanupAttributeContext
 *     NtfsCreateMdlAndBuffer
 *     NtfsDeleteMdlAndBuffer
 *     NtfsDeviceIoControl
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeIoContext
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPersistDelayedAllocation
 *     NtfsPreAllocateClusters
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsPurgeFileRecordCache
 *     NtfsPushIndexRoot
 *     NtfsRaiseStatusInternal
 *     NtfsReallocateRange
 *     NtfsReleaseAllFiles
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseRangeInternal
 *     NtfsReleaseVcb
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateScbFromAttribute
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v9; // r13
  __int64 v10; // r14
  char v11; // r12
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  _KEVENT *PoolWithTag; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v23; // rax
  char v24; // r12
  int v25; // eax
  char v26; // si
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // eax
  unsigned __int16 v34; // cx
  int v35; // eax
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  ULONG v38; // edi
  PVOID v39; // rax
  PVOID v40; // r13
  _MDL *v41; // rax
  _MDL *v42; // rdi
  unsigned int v43; // ecx
  __int64 v44; // rcx
  char v45; // r12
  char v46; // r13
  char v47; // si
  int v48; // ecx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // r8d
  __int64 v54; // rcx
  BOOLEAN v55; // r8
  int v56; // eax
  int v57; // r13d
  __int64 v58; // rdi
  __int64 v59; // rdx
  unsigned int v60; // eax
  unsigned __int16 v61; // cx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rdx
  char v65; // cl
  ULONG v66; // edi
  LONGLONG v67; // r13
  __int64 v68; // rdi
  signed int Clusters; // edi
  int v70; // ecx
  unsigned int v71; // r14d
  __int64 v72; // r8
  __int64 v73; // r14
  __int64 v74; // rax
  LONGLONG v75; // r14
  __int64 v76; // rdx
  char v77; // al
  __int16 v78; // r8
  _IRP *v79; // rdi
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rcx
  unsigned int j; // ecx
  __int64 v84; // rdx
  __int64 v85; // rax
  _QWORD *v86; // rcx
  _QWORD *v87; // rax
  __int64 v88; // rdx
  unsigned int k; // ecx
  __int64 v90; // rdx
  bool v91; // zf
  __int64 v92; // r12
  __int64 v93; // rcx
  PVOID v94; // r13
  NTSTATUS Status; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2D8h]
  ULONG64 BytesRead; // [rsp+30h] [rbp-2C8h]
  ULONG64 BytesReada; // [rsp+30h] [rbp-2C8h]
  char v100; // [rsp+80h] [rbp-278h]
  char v101; // [rsp+81h] [rbp-277h]
  int i; // [rsp+84h] [rbp-274h]
  bool v103; // [rsp+88h] [rbp-270h] BYREF
  char v104; // [rsp+89h] [rbp-26Fh]
  PVOID P; // [rsp+90h] [rbp-268h] BYREF
  ULONG v106; // [rsp+98h] [rbp-260h] BYREF
  unsigned int v107; // [rsp+9Ch] [rbp-25Ch]
  unsigned int v108; // [rsp+A0h] [rbp-258h]
  PMDL Mdl; // [rsp+A8h] [rbp-250h] BYREF
  NTSTATUS v110; // [rsp+B0h] [rbp-248h] BYREF
  __int64 v111; // [rsp+B8h] [rbp-240h]
  int v112; // [rsp+C0h] [rbp-238h]
  int v113; // [rsp+C4h] [rbp-234h]
  __int64 v114; // [rsp+C8h] [rbp-230h]
  _QWORD v115[2]; // [rsp+D0h] [rbp-228h] BYREF
  LONGLONG v116[2]; // [rsp+E0h] [rbp-218h] BYREF
  __int128 v117; // [rsp+F0h] [rbp-208h]
  int v118[4]; // [rsp+100h] [rbp-1F8h]
  __int64 v119; // [rsp+110h] [rbp-1E8h]
  _IRP *MasterIrp; // [rsp+118h] [rbp-1E0h]
  __int64 v121; // [rsp+120h] [rbp-1D8h]
  int v122; // [rsp+128h] [rbp-1D0h]
  _IRP *v123; // [rsp+130h] [rbp-1C8h]
  __int64 v124; // [rsp+138h] [rbp-1C0h]
  PVOID v125; // [rsp+140h] [rbp-1B8h]
  __int128 v126; // [rsp+150h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+160h] [rbp-198h] BYREF
  __int128 v128; // [rsp+170h] [rbp-188h] BYREF
  PVOID Bcb[2]; // [rsp+180h] [rbp-178h]
  PVOID v130[2]; // [rsp+190h] [rbp-168h]
  __int128 v131; // [rsp+1A0h] [rbp-158h]
  PVOID v132[2]; // [rsp+1B0h] [rbp-148h]
  __int64 v133; // [rsp+1C0h] [rbp-138h]
  __int128 v134; // [rsp+1D0h] [rbp-128h] BYREF
  __int128 v135; // [rsp+1E0h] [rbp-118h]
  _OWORD v136[5]; // [rsp+1F0h] [rbp-108h] BYREF
  __int64 v137; // [rsp+240h] [rbp-B8h]
  int v138; // [rsp+248h] [rbp-B0h]
  __int128 v139; // [rsp+250h] [rbp-A8h]
  __int128 v140; // [rsp+260h] [rbp-98h] BYREF
  __int64 v141; // [rsp+270h] [rbp-88h]
  __int128 v142; // [rsp+278h] [rbp-80h] BYREF
  __int128 v143; // [rsp+288h] [rbp-70h]
  __int128 v144; // [rsp+298h] [rbp-60h]
  __int64 v145; // [rsp+2A8h] [rbp-50h]

  v5 = a4;
  *(_QWORD *)&v117 = a4;
  v114 = (__int64)a2;
  v124 = a1;
  v123 = a2;
  v115[1] = a3;
  v9 = a5;
  v111 = a5;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  *(_QWORD *)v118 = v10;
  v121 = v10;
  Mdl = 0LL;
  IoStatus = 0LL;
  P = 0LL;
  memset(v136, 0, sizeof(v136));
  v137 = 0LL;
  v138 = 0;
  v134 = 0LL;
  v135 = 0LL;
  MasterIrp = 0LL;
  v125 = 0LL;
  v11 = 9;
  if ( !a4 )
  {
    v11 = 1;
  }
  v101 = v11;
  v128 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v130 = 0LL;
  v131 = 0LL;
  *(_OWORD *)v132 = 0LL;
  v133 = 0LL;
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    v13 = 0;
LABEL_280:
    v29 = 0;
    goto LABEL_281;
  }
  v14 = *(unsigned int *)(a5 + 24);
  v119 = v14;
  v15 = *(_QWORD *)(a5 + 16);
  v16 = *(_QWORD *)(v10 + 296);
  if ( v15 + v12 > v16 )
  {
    v14 = v16 - v15;
    v119 = v16 - v15;
  }
  if ( !*(_BYTE *)(a3 + 460) || *(_DWORD *)(a3 + 256) != 128 )
  {
    v17 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488);
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v119 = 0LL;
      v14 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v14 >= v19 )
      {
        v14 = v19;
      }
      v119 = v14;
    }
  }
  if ( v14 > 0 )
  {
    v110 = 0;
    v141 = 0LL;
    v140 = 0x100000002uLL;
    v20 = *(_QWORD *)(a3 + 192);
    *((_QWORD *)&v140 + 1) = v15 << *(_BYTE *)(v20 + 488);
    v141 = v14 << *(_BYTE *)(v20 + 488);
    PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 'DFtN');
    v125 = PoolWithTag;
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
    v23 = a2->Tail.Overlay.CurrentStackLocation;
    v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
    v23[-1].Context = PoolWithTag;
    v23[-1].Control = 0;
    v23[-1].Control = 64;
    v23[-1].Control = -64;
    v23[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    a2->AssociatedIrp.MasterIrp = (_IRP *)&v140;
    v24 = v11 | 4;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = 24;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685324;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v25 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 192) + 224LL),
            a2,
            *(_QWORD *)(a3 + 192),
            a3,
            0LL,
            &v110);
    if ( v25 >= 0 )
    {
      v25 = v110;
    }
    if ( v25 == 259 )
    {
      KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    v11 = v24 & 0xFB;
    v101 = v11;
    v5 = v117;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
  {
    v11 &= ~8u;
    v101 = v11;
    NtfsAcquireExclusiveVcb(a1, v10, 1);
    v26 = 32;
    v100 = 32;
    v27 = *(_DWORD *)(v10 + 4);
    if ( (v27 & 1) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_25:
        v29 = -1073741202;
        v11 = v101;
        v13 = v100;
        goto LABEL_281;
      }
      v28 = 806328;
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v28);
      goto LABEL_25;
    }
    if ( (v27 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4DC2u);
      }
      v29 = -1073741431;
      v13 = 32;
      goto LABEL_281;
    }
  }
  else
  {
    v26 = 0;
  }
  v30 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(a3 + 256) != 160 && v30 || (v11 &= ~8u, v101 = v11, v30) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v5 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v26 |= 0x10u;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v26 |= 8u;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
  v13 = v26 | 4;
  v100 = v13;
  v110 = *(_DWORD *)(a3 + 512);
  if ( (v110 & 2) != 0 && v5 )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v34 = 0;
          v113 = 0;
        }
        else
        {
          v34 = *(_WORD *)(v32 + 6);
          v113 = v34;
        }
        *(_QWORD *)&v117 = v34;
        *((_QWORD *)&v117 + 1) = v32 + 32;
        *(_OWORD *)v118 = v117;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(a3 + 264) >> 1,
          &deviosup_c19957,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4E07u);
      }
      v29 = -1073741790;
      v11 = v101;
      goto LABEL_281;
    }
    v9 = v111;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    v11 &= ~8u;
    v101 = v11;
  }
  if ( (v13 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v5 + 8) & 0x100) == 0) )
  {
    NtfsReleasePagingResourcePriv(v31, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v13 = v13 & 0xE3 | 0xC;
    v100 = v13;
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v11 &= ~8u;
      v101 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v5 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v5 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 448);
    }
    if ( (v13 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      v13 = v13 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v13 &= ~4u;
    v100 = v13;
  }
  v35 = *(_DWORD *)(a3 + 512);
  if ( (v35 & 0x10000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_25;
    }
    v28 = 806504;
    goto LABEL_24;
  }
  if ( (v35 & 0x4000000) == 0 )
  {
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(unsigned int *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)&v128) )
      {
        goto LABEL_280;
      }
      NtfsUpdateScbFromAttribute(a1, a3, v128);
    }
    if ( *(_DWORD *)(a3 + 256) == 160 )
    {
      if ( !*(_DWORD *)(a3 + 736) )
      {
        NtfsCleanupAttributeContext(v31, &v128);
        v128 = 0LL;
        *(_OWORD *)Bcb = 0LL;
        *(_OWORD *)v130 = 0LL;
        v131 = 0LL;
        *(_OWORD *)v132 = 0LL;
        v133 = 0LL;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                144LL,
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)&v128) )
        {
          NtfsAttachCorruption_IndexAttribute(
            a1,
            *(_QWORD *)(a3 + 184) + 8LL,
            0x77000C4EB6LL,
            0,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            *(_DWORD *)(a3 + 256),
            *(_WORD *)(a3 + 264) >> 1,
            *(void **)(a3 + 272));
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C4EB6LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC4EB6u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            806582LL);
        }
        NtfsUpdateIndexScbFromAttribute((_LIST_ENTRY *)a1, a3, v128, 0);
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x2000) != 0 )
      {
        NtfsPushIndexRoot(a1, a3);
      }
      *(_DWORD *)(a1 + 4) |= 0x8000u;
      v11 = v101;
      v13 = v100;
    }
    NtfsCleanupAttributeContext(v31, &v128);
    if ( (*(_DWORD *)(a3 + 200) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(v9 + 8) << *(_BYTE *)(v10 + 488) )
    {
      goto LABEL_280;
    }
    v36 = (unsigned __int64)*(unsigned int *)(v9 + 24) << *(_BYTE *)(v10 + 488);
    v37 = v36;
    if ( v36 > 0x100000 )
    {
      v37 = 0x100000LL;
    }
    if ( v37 <= *(unsigned int *)(v10 + 356) )
    {
      LODWORD(v36) = *(_DWORD *)(v10 + 356);
    }
    else if ( v36 > 0x100000 )
    {
      LODWORD(v36) = 0x100000;
    }
    v38 = v36;
    v106 = v36;
    v39 = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v36, 'DFtN');
    v40 = v39;
    P = v39;
    if ( v39 )
    {
      v41 = IoAllocateMdl(v39, v38, 0, 0, 0LL);
      v42 = v41;
      Mdl = v41;
      if ( v41 )
      {
        MmBuildMdlForNonPagedPool(v41);
        MmMdlPageContentsState(v42, MmMdlPageContentsInvariant);
      }
      else
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v40 = 0LL;
      }
    }
    if ( !v40 )
    {
      v11 |= 2u;
      v101 = v11;
      if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v13 & 1) != 0 )
      {
        v43 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
      }
      else
      {
        v43 = dword_140099C88;
      }
      v106 = v43;
      if ( v43 < *(_DWORD *)(v10 + 356) )
      {
        v43 = *(_DWORD *)(v10 + 356);
      }
      v106 = v43;
    }
    NtfsInitializeIoContext(a1, v136, 0);
    v112 = 10;
    if ( (v13 & 0x18) != 0 )
    {
      NtfsReleasePagingResourcePriv(v44, a3);
      v13 &= 0xE7u;
      v100 = v13;
    }
    if ( (v13 & 4) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v13 &= ~4u;
      v100 = v13;
    }
    if ( (v13 & 0x20) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v13 &= ~0x20u;
      v100 = v13;
    }
    if ( *(_DWORD *)(a1 + 24) )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v11 = v101;
      v13 = v100;
    }
    v29 = 0;
    for ( i = 0; ; v29 = i )
    {
      if ( v29 || !*(_DWORD *)(v111 + 24) )
      {
        goto LABEL_281;
      }
      v116[0] = 0LL;
      v115[0] = 0LL;
      NtfsPurgeFileRecordCache(a1);
      if ( v13 < 0 )
      {
        v142 = 0LL;
        v143 = 0LL;
        v144 = 0LL;
        v145 = 0LL;
        v103 = 0;
        v45 = v11 & 0xDF;
        NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)a1, v10, 18);
        v46 = 0;
        NtfsAcquireSharedVcb(a1, v10, 1);
        v47 = v13 & 0x5F | 0x20;
        v48 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL);
        if ( (v48 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xC4F99u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 806809LL);
        }
        if ( (v48 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xC4FA2u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 806818LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 1;
        if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
        {
          KeClearEvent((PRKEVENT)(v10 + 1400));
          v46 = 1;
        }
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        if ( v46 )
        {
          KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        }
        NtfsCheckpointVolume(a1, 0, 0, *(_QWORD *)(a1 + 192));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v49, &deviosup_c20418, v10);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 96), &NtfsLargeMax, 1u);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)&v142);
        v11 = v45 | 0x20;
        v101 = v11;
        if ( !_bittest((const signed __int32 *)(a1 + 16), 0x14u)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v50, &deviosup_c20433, v10);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
        *(_BYTE *)(v10 + 1281) = 0;
        ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
        NtfsReleaseCheckpointSynchronization(v51, v10, 18);
        v103 = (v47 & 0x20) != 0;
        NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)&v142, &v103);
        if ( v103 )
        {
          NtfsReleaseVcb(a1, v10);
        }
        v13 = v47 & 0xDF;
        v100 = v13;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
      {
        v11 &= ~8u;
        v101 = v11;
        NtfsAcquireExclusiveVcb(a1, v10, 1);
        v13 |= 0x20u;
        v100 = v13;
        v52 = *(_DWORD *)(v10 + 4);
        if ( (v52 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 806922;
            goto LABEL_135;
          }
          goto LABEL_136;
        }
        if ( (v52 & 0x20) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC5014u);
          }
          i = -1073741431;
          goto LABEL_239;
        }
      }
      v54 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
      if ( (unsigned int)v54 <= 1 || (_DWORD)v54 == 6 )
      {
        v11 &= ~8u;
        v101 = v11;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
        NtfsAcquireAllFiles(a1, v10, 7);
        v13 |= 3u;
        v100 = v13;
      }
      else
      {
        while ( 1 )
        {
          if ( (*(_DWORD *)(a3 + 512) & 0x400000) != 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 2328), 1u);
            v13 |= 2u;
            v100 = v13;
            v11 &= ~8u;
            v101 = v11;
          }
          if ( *(_QWORD *)(a3 + 16) )
          {
            v55 = *(_BYTE *)(a1 + 12) & 1;
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquirePagingShared(a1, a3, v55, 0LL);
              v13 |= 0x10u;
            }
            else
            {
              NtfsAcquirePagingResourceExclusive(a1, a3, v55);
              v13 |= 8u;
            }
            v100 = v13;
          }
          else
          {
            v11 &= ~8u;
            v101 = v11;
          }
          if ( (v11 & 8) == 0 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
            v13 |= 4u;
            v100 = v13;
          }
          v56 = *(_DWORD *)(a3 + 512);
          if ( (v56 & 0x400000) == 0 || (v13 & 2) != 0 )
          {
            break;
          }
          if ( (v13 & 4) != 0 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
            v13 &= ~4u;
            v100 = v13;
          }
          if ( (v13 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv(v54, a3);
            v13 &= 0xE7u;
            v100 = v13;
          }
        }
        if ( (v56 & 0x10000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v53 = 807071;
LABEL_135:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v53);
          }
LABEL_136:
          i = -1073741202;
          v11 = v101;
          v13 = v100;
          goto LABEL_239;
        }
        if ( (v56 & 0x4000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC50A9u);
          }
          i = -1073741431;
          v11 = v101;
          v13 = v100;
          goto LABEL_239;
        }
      }
      v57 = *(_DWORD *)(a3 + 512);
      if ( (v57 & 0x40) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC50DDu);
        }
        i = -1073741533;
        v11 = v101;
        v13 = v100;
      }
      else
      {
        v58 = v111;
        if ( *(_QWORD *)(v111 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
        {
          *(_DWORD *)(v111 + 24) = 0;
          goto LABEL_239;
        }
        if ( (v57 & 2) == 0 || !(_QWORD)v117 || (v113 = *(_DWORD *)(v117 + 4), (v113 & 0x8000000) != 0) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 256) != 128 )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = IoStatus.Status;
              if ( NtfsStatusDebugFlags
                && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                && IoStatus.Status < 0xFFFFFFED
                && IoStatus.Status != STATUS_MORE_PROCESSING_REQUIRED
                && (unsigned int)(IoStatus.Status + 2147483643) > 1
                && IoStatus.Status != STATUS_END_OF_FILE
                && IoStatus.Status != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, IoStatus.Status, 0xC5113u);
                Status = IoStatus.Status;
              }
              NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 807187LL);
            }
          }
          if ( (v11 & 8) != 0 )
          {
            NtfsAcquireRange(
              a1,
              a3,
              *(_QWORD *)(v58 + 8) << *(_BYTE *)(v10 + 488),
              (unsigned __int64)*(unsigned int *)(v58 + 24) << *(_BYTE *)(v10 + 488),
              0,
              (__int64)&v134);
            v11 |= 0x10u;
            v101 = v11;
          }
          if ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, *(_QWORD *)(v58 + 8), v116, v115) )
          {
            v80 = v115[0];
            *(_QWORD *)(v58 + 8) += v115[0];
            v81 = *(unsigned int *)(v58 + 24);
            if ( v80 <= v81 )
            {
              *(_DWORD *)(v58 + 24) = v81 - v80;
            }
            else
            {
              *(_DWORD *)(v58 + 24) = 0;
            }
            goto LABEL_239;
          }
          v62 = v115[0];
          while ( 2 )
          {
            v63 = *(unsigned int *)(v58 + 24);
            if ( !(_DWORD)v63 || v62 <= 0 )
            {
              goto LABEL_239;
            }
            v64 = v62;
            if ( v63 < v62 )
            {
              v64 = *(unsigned int *)(v58 + 24);
            }
            v65 = *(_BYTE *)(v10 + 488);
            v66 = v106;
            if ( v106 >= (unsigned __int64)(v64 << v65) )
            {
              if ( v63 < v62 )
              {
                v62 = v63;
              }
              v66 = v62 << v65;
            }
            v67 = (__int64)v66 >> v65;
            v119 = v67;
            v68 = v111;
            if ( *(_QWORD *)(v111 + 16) + v67 > *(_QWORD *)(v10 + 296)
              || *(_QWORD *)(v111 + 16) + v67 > *(_QWORD *)(v10 + 5368) )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000021, 0xC5146u);
              }
              NtfsRaiseStatusInternal(a1, 0xC0000021, 0LL, 0LL, 807238LL);
            }
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 72), 0);
            Clusters = NtfsPreAllocateClusters(
                         a1,
                         v10,
                         *(_QWORD *)(v68 + 16),
                         v67,
                         0LL,
                         (v11 & 8) != 0,
                         *(_QWORD *)(v68 + 8),
                         a3);
            i = Clusters;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v13 &= ~0x40u;
            v100 = v13;
            if ( Clusters < 0 )
            {
              if ( Clusters != -1073741267 || !v112 )
              {
                if ( Clusters == -1073741267 )
                {
                  Clusters = -1073741791;
                }
                if ( NtfsStatusDebugFlags
                  && (unsigned int)(Clusters - 298) > 1
                  && (unsigned int)Clusters < 0xFFFFFFED
                  && Clusters != -1073741802
                  && (unsigned int)(Clusters + 2147483643) > 1
                  && Clusters != -1073741807
                  && Clusters != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Clusters, 0xC5171u);
                }
                NtfsRaiseStatusInternal(a1, Clusters, 0LL, 0LL, 807281LL);
              }
              --v112;
              v13 |= 0x80u;
              v100 = v13;
              i = 0;
              goto LABEL_239;
            }
            if ( *(_BYTE *)(a3 + 460) && *(_DWORD *)(a3 + 256) == 128 )
            {
              v70 = *(_DWORD *)(v10 + 488);
              v71 = (_DWORD)v67 << v70;
              v72 = v111;
              goto LABEL_217;
            }
            LOBYTE(v70) = *(_BYTE *)(v10 + 488);
            v73 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v10 + 480)) >> v70;
            v72 = v111;
            v74 = *(_QWORD *)(v111 + 8);
            if ( v74 >= v73 )
            {
              v71 = 0;
LABEL_217:
              v76 = *(_QWORD *)v118;
            }
            else
            {
              v75 = v73 - v74;
              if ( v67 < v75 )
              {
                LODWORD(v75) = v67;
              }
              v76 = *(_QWORD *)v118;
              v70 = *(_DWORD *)(*(_QWORD *)v118 + 488LL);
              v71 = (_DWORD)v75 << v70;
            }
            if ( !v71 )
            {
              goto LABEL_231;
            }
            v77 = v11 & 1;
            v104 = v11 & 1;
            if ( (v11 & 1) != 0 )
            {
              v143 = 0LL;
              v142 = (unsigned __int64)(v116[0] << v70);
              *((_QWORD *)&v142 + 1) = *(_QWORD *)(v72 + 16) << v70;
              v143 = v71;
              Clusters = NtfsDeviceIoControl(
                           a1,
                           *(_DEVICE_OBJECT **)(v76 + 224),
                           0x7C064u,
                           0,
                           &v142,
                           0x20u,
                           0LL,
                           0,
                           0LL);
              i = Clusters;
              v77 = v104;
            }
            if ( v77 && Clusters >= 0 )
            {
LABEL_231:
              v10 = *(_QWORD *)v118;
            }
            else
            {
              i = 0;
              v11 &= ~1u;
              v101 = v11;
              v104 = v11 & 2;
              if ( (v11 & 2) != 0 )
              {
                if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v78 = 2, (v13 & 1) != 0) )
                {
                  v78 = 1;
                }
                NtfsCreateMdlAndBuffer(a1, v76, v78, NonPagedPoolNxCacheAligned, &v106, &Mdl, &P);
              }
              v79 = (_IRP *)v114;
              *(_QWORD *)(v114 + 8) = Mdl;
              LODWORD(BytesRead) = v71;
              NtfsSingleAsync(
                a1,
                *(_DEVICE_OBJECT **)(*(_QWORD *)v118 + 224LL),
                *(__int64 *)v118,
                a3,
                0LL,
                v116[0] << *(_BYTE *)(*(_QWORD *)v118 + 488LL),
                BytesRead,
                v79,
                3,
                0,
                4);
              NtfsWaitOnIo(a1, v79, a3);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v79->IoStatus.0);
              v79->IoStatus.Information = 0LL;
              LODWORD(BytesReada) = v71;
              v10 = *(_QWORD *)v118;
              NtfsSingleAsync(
                a1,
                *(_DEVICE_OBJECT **)(*(_QWORD *)v118 + 224LL),
                *(__int64 *)v118,
                a3,
                0LL,
                *(_QWORD *)(v111 + 16) << *(_BYTE *)(*(_QWORD *)v118 + 488LL),
                BytesReada,
                v79,
                4,
                0,
                4);
              NtfsWaitOnIo(a1, v79, a3);
              NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v79->IoStatus.0);
              v79->IoStatus.Information = 0LL;
              if ( v104 )
              {
                NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
                P = 0LL;
                Mdl = 0LL;
              }
              v79->MdlAddress = 0LL;
            }
            LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
            if ( (v11 & 8) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsPersistDelayedAllocation((_LIST_ENTRY *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
              v58 = v111;
            }
            else
            {
              v58 = v111;
              NtfsReallocateRange(
                (_LIST_ENTRY *)a1,
                a3,
                *(_QWORD *)(v111 + 8),
                v67,
                *(_QWORD *)(v111 + 8),
                v67,
                (LONGLONG *)(v111 + 16),
                1u,
                0);
              NtfsCheckpointCurrentTransaction(a1);
            }
            ++NtfsTrackDefragActivity;
            *(_QWORD *)(v58 + 16) += v67;
            *(_QWORD *)(v58 + 8) += v67;
            *(_DWORD *)(v58 + 24) -= v67;
            v62 = v115[0] - v67;
            v115[0] -= v67;
            v116[0] += v67;
            continue;
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v59 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
          v60 = *(unsigned __int16 *)(v59 + 6);
          if ( v60 > 0x40 || (v60 & 1) != 0 )
          {
            v61 = 0;
            v122 = 0;
          }
          else
          {
            v61 = *(_WORD *)(v59 + 6);
            v122 = v61;
          }
          *(_QWORD *)&v126 = v61;
          *((_QWORD *)&v126 + 1) = v59 + 32;
          v139 = v126;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(a3 + 264) >> 1,
            &deviosup_c20724,
            KeGetCurrentThread());
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC5106u);
        }
        i = -1073741790;
        v11 = v101;
        v13 = v100;
      }
LABEL_239:
      NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
      if ( (v13 & 0x40) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
      }
      if ( P && (v11 & 2) != 0 )
      {
        NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
        *(_QWORD *)(v114 + 8) = 0LL;
        P = 0LL;
        Mdl = 0LL;
      }
      if ( (v11 & 0x10) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          *(_OWORD *)(a1 + 64) = v134;
          *(_OWORD *)(a1 + 80) = v135;
        }
        else
        {
          NtfsReleaseRangeInternal((int *)&v134);
          if ( a1 )
          {
            *(_QWORD *)(a1 + 72) = 0LL;
          }
        }
        v11 &= ~0x10u;
        v101 = v11;
      }
      if ( (v13 & 0x18) != 0 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v107 = 0;
          for ( j = 0; ; ++j )
          {
            v107 = j;
            if ( j >= 2 )
            {
              break;
            }
            v84 = a1 + 8LL * j;
            v85 = *(_QWORD *)(v84 + 40);
            if ( !v85 || v85 == *(_QWORD *)(a3 + 184) )
            {
              *(_QWORD *)(v84 + 40) = *(_QWORD *)(a3 + 184);
              break;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv(v82, *(_QWORD *)(a3 + 184));
          if ( a1 )
          {
            v108 = 0;
            for ( k = 0; ; ++k )
            {
              v108 = k;
              if ( k >= 2 )
              {
                break;
              }
              v90 = a1 + 8LL * k;
              if ( *(_QWORD *)(v90 + 40) == *(_QWORD *)(a3 + 184) )
              {
                *(_QWORD *)(v90 + 40) = 0LL;
              }
            }
          }
        }
        v13 &= 0xE7u;
        v100 = v13;
      }
      if ( (v13 & 4) != 0 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
        v13 &= ~4u;
        v100 = v13;
      }
      if ( (v13 & 1) != 0 )
      {
        v86 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 80LL);
        if ( !*v86 )
        {
          v87 = (_QWORD *)(a1 + 144);
          v88 = *(_QWORD *)(a1 + 144);
          if ( *(_QWORD *)(v88 + 8) != a1 + 144 )
          {
            __fastfail(3u);
          }
          *v86 = v88;
          v86[1] = v87;
          *(_QWORD *)(v88 + 8) = v86;
          *v87 = v86;
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 184LL) + 104LL) + 64LL));
        }
        NtfsReleaseAllFiles(a1, v10, 6);
        v13 = v100 & 0xFE;
        v100 &= ~1u;
        v11 = v101;
      }
      if ( (v13 & 2) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(v10 + 2328));
        v13 &= ~2u;
        v100 = v13;
      }
      if ( (v13 & 0x20) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v13 &= ~0x20u;
        v100 = v13;
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4E72u);
  }
  v29 = -1073741431;
  v11 = v101;
  v13 = v100;
LABEL_281:
  v91 = (v11 & 4) == 0;
  v92 = v114;
  if ( !v91 )
  {
    *(_QWORD *)(v114 + 24) = MasterIrp;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v130[1] )
  {
    CcUnpinData(v130[1]);
    v130[1] = 0LL;
  }
  if ( v132[1] )
  {
    CcUnpinData(v132[1]);
    v132[1] = 0LL;
  }
  NtfsFreeIoContext(a1);
  v94 = P;
  if ( P )
  {
    *(_QWORD *)(v92 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v94, 0);
  }
  if ( (v13 & 0x18) != 0 )
  {
    NtfsReleasePagingResourcePriv(v93, a3);
  }
  if ( (v13 & 4) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  }
  if ( (v13 & 0x20) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
  }
  if ( v125 )
  {
    ExFreePoolWithTag(v125, 0);
  }
  return v29;
}
