/*
 * XREFs of NtfsPerformHotFix
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0dd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeallocateClusters
 *     NtfsDecodeFileObject
 *     NtfsDeleteScb
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushUserStream
 *     NtfsInitializeTopLevelIrp
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPinStream
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSwapMcbs
 *     NtfsTeardownStructures
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateScbFromAttribute
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteBadClusterHotFixEvent
 *     NtfsWriteLog
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int Status; // r15d
  _MDL *v3; // r13
  _FILE_OBJECT *v4; // rsi
  _OWORD *v5; // rax
  const GUID *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // rsi
  LARGE_INTEGER v11; // r14
  char v12; // cl
  __int64 v13; // r12
  _IRP *v14; // rax
  __int64 v15; // r14
  LONGLONG v16; // rcx
  LARGE_INTEGER v17; // r13
  unsigned int v18; // eax
  __int64 v19; // rcx
  _ERESOURCE *v20; // rcx
  __int16 *v21; // r13
  __int64 v22; // r12
  _MDL *v23; // r13
  unsigned int j; // eax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r14
  __int16 *v39; // r13
  char v40; // r12
  __int64 v41; // rcx
  __int64 v42; // r9
  PIRP Irp; // [rsp+88h] [rbp-268h]
  PIRP Irpa; // [rsp+88h] [rbp-268h]
  PLONGLONG v45; // [rsp+90h] [rbp-260h]
  char v46; // [rsp+D9h] [rbp-217h]
  char v47; // [rsp+DAh] [rbp-216h]
  char v48; // [rsp+DBh] [rbp-215h]
  char v50[4]; // [rsp+ECh] [rbp-204h] BYREF
  PMDL Mdl; // [rsp+F0h] [rbp-200h]
  unsigned int v52; // [rsp+F8h] [rbp-1F8h]
  PVOID Bcb; // [rsp+100h] [rbp-1F0h] BYREF
  unsigned int v54; // [rsp+108h] [rbp-1E8h]
  __int64 v55; // [rsp+110h] [rbp-1E0h] BYREF
  char v56; // [rsp+118h] [rbp-1D8h]
  LARGE_INTEGER v57; // [rsp+120h] [rbp-1D0h] BYREF
  __int64 v58; // [rsp+128h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+130h] [rbp-1C0h] BYREF
  __int16 *v60; // [rsp+138h] [rbp-1B8h] BYREF
  __int64 v61; // [rsp+140h] [rbp-1B0h] BYREF
  unsigned int v62; // [rsp+148h] [rbp-1A8h]
  int v63; // [rsp+14Ch] [rbp-1A4h]
  unsigned int v64; // [rsp+150h] [rbp-1A0h]
  int v65; // [rsp+154h] [rbp-19Ch]
  int v66[2]; // [rsp+158h] [rbp-198h] BYREF
  LARGE_INTEGER v67; // [rsp+160h] [rbp-190h]
  _IRP *v68; // [rsp+168h] [rbp-188h]
  __int16 *v69; // [rsp+170h] [rbp-180h]
  PVOID Object; // [rsp+178h] [rbp-178h]
  __int64 v71; // [rsp+180h] [rbp-170h]
  int v72; // [rsp+188h] [rbp-168h]
  int v73; // [rsp+18Ch] [rbp-164h]
  signed int v74; // [rsp+190h] [rbp-160h]
  LONGLONG v75; // [rsp+198h] [rbp-158h] BYREF
  __int64 v76; // [rsp+1A0h] [rbp-150h]
  __int64 v77; // [rsp+1A8h] [rbp-148h]
  _IRP *v78; // [rsp+1B0h] [rbp-140h]
  _FILE_OBJECT *v79; // [rsp+1B8h] [rbp-138h]
  int v80[2]; // [rsp+1C0h] [rbp-130h] BYREF
  __int64 i; // [rsp+1C8h] [rbp-128h]
  LONGLONG QuadPart; // [rsp+1D0h] [rbp-120h]
  __int64 v83; // [rsp+1D8h] [rbp-118h]
  LPCGUID OriginalId; // [rsp+1E0h] [rbp-110h]
  _IRP *v85; // [rsp+1E8h] [rbp-108h] BYREF
  UNICODE_STRING v86; // [rsp+1F0h] [rbp-100h] BYREF
  __int64 v87; // [rsp+200h] [rbp-F0h]
  __int64 v88; // [rsp+208h] [rbp-E8h]
  __int64 v89; // [rsp+210h] [rbp-E0h]
  __int128 v90; // [rsp+218h] [rbp-D8h] BYREF
  __int128 v91; // [rsp+228h] [rbp-C8h]
  __int64 v92; // [rsp+238h] [rbp-B8h]
  _QWORD v93[15]; // [rsp+248h] [rbp-A8h] BYREF

  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v61 = 0LL;
  v57.QuadPart = 0LL;
  v60 = 0LL;
  v75 = 0LL;
  *(_QWORD *)v66 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v46 = 0;
  v48 = 0;
  Status = 0;
  v52 = 0;
  v77 = 0LL;
  v69 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v47 = 0;
  v4 = *(_FILE_OBJECT **)(a1 + 104);
  Object = v4;
  v79 = v4;
  memset(&v93[12], 0, 24);
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 112);
  if ( v5 )
  {
    *(_OWORD *)&v93[13] = *v5;
    v6 = (const GUID *)&v93[13];
    v93[12] = &v93[13];
  }
  else
  {
    v6 = 0LL;
    v93[12] = 0LL;
  }
  OriginalId = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v7, &WORKITEM_START, (const GUID *)v93[12], v8, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v9 = NtfsInitializeTopLevelIrp((__int64)&v90, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  NtfsDecodeFileObject(a1, v4, &v61, &v57, &v60, &v85, 0);
  v10 = v61;
  v58 = *(_QWORD *)(v61 + 88);
  v87 = v58;
  v11 = *(LARGE_INTEGER *)(a1 + 568);
  v67 = v11;
  QuadPart = v11.QuadPart;
  v89 = v11.QuadPart;
  v12 = *(_BYTE *)(v61 + 488);
  v13 = v11.QuadPart >> v12;
  v71 = v11.QuadPart >> v12;
  v76 = v11.QuadPart >> v12;
  v83 = *(__int64 *)(a1 + 576) >> v12;
  v55 = v83;
  v88 = v83;
  v54 = (unsigned int)(*(_DWORD *)(v61 + 480) + *(_DWORD *)(a1 + 584)) >> *(_DWORD *)(v61 + 488);
  v64 = v54;
  v73 = v54;
  v65 = *(_DWORD *)(a1 + 632);
  v72 = v65;
  *(_DWORD *)(a1 + 632) = 0;
  v14 = *(_IRP **)(a1 + 32);
  v68 = v14;
  v78 = v14;
  v85 = v14;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v14 )
  {
    Status = v14->IoStatus.Status;
    v52 = Status;
  }
  v74 = Status;
  memset(v93, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((LARGE_INTEGER *)&v90 + 1) = v11;
  v15 = (__int64)v60;
  *(_QWORD *)&v91 = v60;
  NtfsAcquireExclusiveVcb(a1, v10, 1);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    goto LABEL_89;
  }
  v17 = v57;
  if ( *(_QWORD *)(v15 + 16) && NtfsAcquirePagingResourceExclusive(a1, v57.QuadPart, 1u) )
  {
    v18 = 0;
    v62 = 0;
    while ( v18 < 2 )
    {
      v19 = *(_QWORD *)(a1 + 8LL * v18 + 40);
      if ( !v19 || v19 == v17.QuadPart )
      {
        *(LARGE_INTEGER *)(a1 + 8LL * v18 + 40) = v17;
        break;
      }
      v62 = ++v18;
    }
  }
  NtfsAcquireAllFiles(a1, v10, 7);
  v46 = 1;
  if ( (*(_DWORD *)(v15 + 512) & 0x42) != 0 )
  {
    v3 = Mdl;
LABEL_89:
    v40 = v46;
    goto LABEL_90;
  }
  if ( v15 == *(_QWORD *)(v10 + 72) || v15 == *(_QWORD *)(v10 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 184), v15, 8);
    if ( *(_WORD *)v17.QuadPart == 1794 )
    {
      v20 = (_ERESOURCE *)(*(_QWORD *)(v17.QuadPart + 104) + 64LL);
    }
    else
    {
      v20 = *(_ERESOURCE **)(v17.QuadPart + 8);
    }
    ExReleaseResourceLite(v20);
  }
  if ( (*(_DWORD *)(v17.QuadPart + 4) & 4) != 0 && (*(_DWORD *)(v15 + 200) & 0x10) != 0 )
  {
    *(_QWORD *)&v86.Length = 917516LL;
    v86.Buffer = L"Mirror";
    v50[0] = 0;
    i = 0LL;
    *(_QWORD *)v80 = 0LL;
    v21 = NtfsCreateScb(a1, *(_QWORD *)(v15 + 184), 128, &v86, 0, 0LL, v50);
    v69 = v21;
    v21[132] = 0;
    NtfsUpdateScbFromAttribute(a1, (__int64)v21, 0LL);
    NtfsSnapshotScb((_QWORD *)a1, (__int64)v21);
    v22 = 0LL;
    for ( i = 0LL; ; i = v22 )
    {
      LOBYTE(v16) = *(_BYTE *)(v10 + 488);
      if ( v22 >= (__int64)(*(_QWORD *)(v15 + 24) + *(unsigned int *)(v10 + 480)) >> v16
        || !NtfsLookupNtfsMcbEntryWithSyncFlag(v15 + 400, v22, (LONGLONG *)v80, (LONGLONG *)v66, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               (__int64)(v21 + 200),
                               v22,
                               *(LONGLONG *)v80,
                               *(unsigned __int64 *)v66,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0xC4863u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 804963LL);
      }
      v22 += *(_QWORD *)v66;
    }
    v77 = v15;
    v15 = (__int64)v21;
    v60 = v21;
    v13 = v71;
  }
  v23 = Mdl;
  for ( j = v54; j; v64 = j )
  {
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v58, v55, &v75, v66)
      && (unsigned __int8)NtfsLookupAllocation(a1, v15, v13, &v75, v66)
      && v75 == v55 )
    {
      v25 = *(_QWORD *)(v15 + 184);
      *(_DWORD *)(v25 + 16) |= 1u;
      if ( !v68 )
      {
        v63 = 100;
        NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)&unk_1400650B0, 0LL);
        NtfsPinStream(a1, v15, v67, *(unsigned int *)(v10 + 356), &Bcb, &VirtualAddress);
        Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v10 + 356), 0, 0, 0LL);
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        v47 = 1;
        v63 = 99;
        v13 = v71;
        v23 = Mdl;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v25, &deviosup_c18660, v13, SHIDWORD(v76));
      }
      NtfsSnapshotScb((_QWORD *)a1, v15);
      v26 = *(_QWORD *)(v15 + 496);
      if ( v13 < *(_QWORD *)(v26 + 64) )
      {
        *(_QWORD *)(v26 + 64) = v13;
      }
      v27 = *(_QWORD *)(v15 + 496);
      if ( v13 > *(_QWORD *)(v27 + 72) )
      {
        *(_QWORD *)(v27 + 72) = v13;
      }
      NtfsDeallocateClusters(a1, v10, v15, v13, v13, (__int64 *)(v15 + 472));
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v58 + 184),
              (_DWORD *)(*(_QWORD *)(v58 + 184) + 8LL),
              *(unsigned int *)(v58 + 256),
              (PCUNICODE_STRING)(v58 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v93) )
      {
        v28 = v58;
        if ( (*(_DWORD *)(v58 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA9000C4908LL,
            v29,
            (_DWORD *)(*(_QWORD *)(v58 + 184) + 8LL),
            *(_QWORD *)(v58 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C4908LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xC4908u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(v58 + 184) + 8LL),
            *(_QWORD *)(v58 + 184),
            805128LL);
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v28, &deviosup_c18702, v55, SHIDWORD(v55));
      }
      NtfsAddBadCluster((_LIST_ENTRY *)a1, v10, v55);
      v48 = 1;
      v56 = 1;
      NtfsSnapshotScb((_QWORD *)a1, v58);
      v30 = v58;
      v31 = *(_QWORD *)(v58 + 496);
      if ( v31 )
      {
        if ( v55 < *(_QWORD *)(v31 + 64) )
        {
          *(_QWORD *)(v31 + 64) = v55;
        }
        *(_QWORD *)(*(_QWORD *)(v30 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      }
      NtfsAddAttributeAllocation(a1, v30, (__int64)v93, &v55, &NtfsLarge1, 0);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v32, &deviosup_c18755);
      }
      LODWORD(v45) = 0;
      NtfsAddAllocation(a1, 0LL, v15, v13, 1LL, v45, 0LL);
      NtfsCleanupAttributeContext(v33, v93);
      if ( !v68 )
      {
        v57 = v67;
        MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v10 + 356));
        MmUnlockPages(v23);
        v47 = 0;
        IoFreeMdl(v23);
        v23 = 0LL;
        Mdl = 0LL;
        CcSetDirtyPinnedData(Bcb, 0LL);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        VirtualAddress = 0LL;
        if ( (*(_DWORD *)(v15 + 512) & 1) != 0 )
        {
          v57.QuadPart -= *(_QWORD *)(*(_QWORD *)(v15 + 192) + 1952LL);
        }
        if ( v15 != *(_QWORD *)(v10 + 64) && (int)NtfsFlushUserStream(a1, v15, &v57, *(_DWORD *)(v10 + 356), 0) < 0 )
        {
          v34 = *(_QWORD *)(a1 + 136);
          if ( a1 != v34 && *(_BYTE *)(a1 + 28) == 3 )
          {
            v34 = a1;
          }
          if ( *(int *)(v34 + 20) < 0 )
          {
            v35 = *(_DWORD *)(v34 + 16);
            if ( (v35 & 0x20000) != 0 )
            {
              *(_DWORD *)(v34 + 20) = 0;
              *(_DWORD *)(v34 + 16) = v35 & 0xFFFDFFFF;
            }
          }
        }
      }
      NtfsCommitCurrentTransaction(a1);
      if ( v15 == *(_QWORD *)(v10 + 64) )
      {
        v36 = *(_QWORD *)(v10 + 48);
        if ( *(_QWORD *)(v36 + 280) )
        {
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v36 + 288) + 16LL),
            &NtfsLarge0,
            4 * *(_DWORD *)(v10 + 360),
            0LL);
        }
      }
      else
      {
        NtfsWriteLog(a1, v15, 0LL, 23, 0LL, 0, 0, 0LL, 0, v13 << *(_BYTE *)(v10 + 488), 0, 0, *(_DWORD *)(v10 + 356));
        NtfsCommitCurrentTransaction(a1);
      }
      LfsFlushToLsn(*(_QWORD *)(v10 + 232), NtfsLargeMax);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v37, &deviosup_c18890);
      }
    }
    v71 = ++v13;
    v76 = v13;
    ++v55;
    v16 = *(unsigned int *)(v10 + 356) + v67.QuadPart;
    v67.QuadPart = v16;
    QuadPart = v16;
    j = v54 - 1;
    v54 = j;
  }
  v38 = (__int64)v69;
  if ( v69 )
  {
    v39 = (__int16 *)v77;
    NtfsSwapMcbs((__int64)(v69 + 200), v77 + 400);
    NtfsTeardownStructures(a1, v38, 0LL, 0, 0LL);
    v60 = v39;
  }
  if ( v48 )
  {
    NtfsWriteBadClusterHotFixEvent(a1, (__int64)Object, v89, v83, v73, v65);
  }
  v3 = Mdl;
  v40 = 1;
LABEL_90:
  NtfsCleanupAttributeContext(v16, v93);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v47 )
  {
    MmUnlockPages(v3);
  }
  if ( v3 )
  {
    IoFreeMdl(v3);
  }
  if ( v40 )
  {
    NtfsReleaseAllFiles(a1, v10, 6);
  }
  NtfsReleaseVcb(a1, v10);
  if ( NtfsStatusDebugFlags
    && Status
    && Status != 294
    && Status - 298 > 1
    && Status < 0xFFFFFFED
    && Status != -1073741802
    && Status + 2147483643 > 1
    && Status != -1073741807
    && Status != 259
    && Status != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xC4A80u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v68, Status, v85 != 0LL, v74 >= 0);
  ObfDereferenceObject(Object);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irpa) = 4;
    McTemplateK0pq_EtwWriteTransfer(v41, &WORKITEM_COMPLETE, (const GUID *)v93[12], v42, (__int64)Irpa);
  }
  IoClearActivityIdThread(OriginalId);
  KeLeaveCriticalRegion();
}
