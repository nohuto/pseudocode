/*
 * XREFs of NtfsPerformHotFix @ 0x1400CFAC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x140026DC0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140044CE4 (McTemplateU0dd_EtwWriteTransfer.c)
 *     NtfsSwapMcbs @ 0x14004C640 (NtfsSwapMcbs.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAddBadCluster @ 0x1400C20D4 (NtfsAddBadCluster.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D2158 (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBB40 (NtfsAcquirePagingResourceExclusive.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r15d
  struct _MDL *v3; // r13
  void *v4; // rsi
  _OWORD *v5; // rax
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r14
  char v12; // cl
  __int64 v13; // r12
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r13
  unsigned int v20; // eax
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  __int64 Scb; // r13
  __int64 v24; // r12
  struct _MDL *v25; // r13
  unsigned int j; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // r9d
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // r13
  char v41; // r12
  __int64 v42; // rcx
  __int64 v43; // r9
  PIRP Irp; // [rsp+88h] [rbp-268h]
  int Irpa; // [rsp+88h] [rbp-268h]
  PIRP Irpb; // [rsp+88h] [rbp-268h]
  char v47; // [rsp+D9h] [rbp-217h]
  char v48; // [rsp+DAh] [rbp-216h]
  char v49; // [rsp+DBh] [rbp-215h]
  char v51[4]; // [rsp+ECh] [rbp-204h] BYREF
  PMDL Mdl; // [rsp+F0h] [rbp-200h]
  unsigned int v53; // [rsp+F8h] [rbp-1F8h]
  PVOID Bcb; // [rsp+100h] [rbp-1F0h] BYREF
  unsigned int v55; // [rsp+108h] [rbp-1E8h]
  LONGLONG v56; // [rsp+110h] [rbp-1E0h]
  char v57; // [rsp+118h] [rbp-1D8h]
  __int64 v58; // [rsp+120h] [rbp-1D0h] BYREF
  __int64 v59; // [rsp+128h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+130h] [rbp-1C0h] BYREF
  __int64 v61; // [rsp+138h] [rbp-1B8h] BYREF
  __int64 v62; // [rsp+140h] [rbp-1B0h] BYREF
  unsigned int v63; // [rsp+148h] [rbp-1A8h]
  int v64; // [rsp+14Ch] [rbp-1A4h]
  unsigned int v65; // [rsp+150h] [rbp-1A0h]
  int v66; // [rsp+154h] [rbp-19Ch]
  int v67[2]; // [rsp+158h] [rbp-198h] BYREF
  __int64 v68; // [rsp+160h] [rbp-190h]
  unsigned __int64 v69; // [rsp+168h] [rbp-188h]
  __int64 v70; // [rsp+170h] [rbp-180h]
  PVOID Object; // [rsp+178h] [rbp-178h]
  __int64 v72; // [rsp+180h] [rbp-170h]
  int v73; // [rsp+188h] [rbp-168h]
  int v74; // [rsp+18Ch] [rbp-164h]
  signed int v75; // [rsp+190h] [rbp-160h]
  __int64 v76; // [rsp+198h] [rbp-158h] BYREF
  __int64 v77; // [rsp+1A0h] [rbp-150h]
  __int64 v78; // [rsp+1A8h] [rbp-148h]
  unsigned __int64 v79; // [rsp+1B0h] [rbp-140h]
  void *v80; // [rsp+1B8h] [rbp-138h]
  int v81[2]; // [rsp+1C0h] [rbp-130h] BYREF
  __int64 i; // [rsp+1C8h] [rbp-128h]
  __int64 v83; // [rsp+1D0h] [rbp-120h]
  __int64 v84; // [rsp+1D8h] [rbp-118h]
  __int64 v85; // [rsp+1E0h] [rbp-110h]
  unsigned __int64 v86; // [rsp+1E8h] [rbp-108h] BYREF
  _QWORD v87[5]; // [rsp+1F0h] [rbp-100h] BYREF
  __int128 v88; // [rsp+218h] [rbp-D8h] BYREF
  __int128 v89; // [rsp+228h] [rbp-C8h]
  __int64 v90; // [rsp+238h] [rbp-B8h]
  __int64 v91[15]; // [rsp+248h] [rbp-A8h] BYREF

  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v62 = 0LL;
  v58 = 0LL;
  v61 = 0LL;
  v76 = 0LL;
  *(_QWORD *)v67 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v47 = 0;
  v49 = 0;
  v2 = 0;
  v53 = 0;
  v78 = 0LL;
  v70 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v48 = 0;
  v4 = *(void **)(a1 + 104);
  Object = v4;
  v80 = v4;
  memset(&v91[12], 0, 24);
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 112);
  if ( v5 )
  {
    *(_OWORD *)&v91[13] = *v5;
    v6 = &v91[13];
    v91[12] = (__int64)&v91[13];
  }
  else
  {
    v6 = 0LL;
    v91[12] = 0LL;
  }
  v85 = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v7, (__int64)&WORKITEM_START, v91[12], v8, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  v9 = NtfsInitializeTopLevelIrp((__int64)&v88, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  NtfsDecodeFileObject(a1, (__int64)v4, &v62, &v58, &v61, &v86, 0);
  v10 = v62;
  v59 = *(_QWORD *)(v62 + 88);
  v87[2] = v59;
  v11 = *(_QWORD *)(a1 + 568);
  v68 = v11;
  v83 = v11;
  v87[4] = v11;
  v12 = *(_BYTE *)(v62 + 488);
  v13 = v11 >> v12;
  v72 = v11 >> v12;
  v77 = v11 >> v12;
  v84 = *(__int64 *)(a1 + 576) >> v12;
  v56 = v84;
  v87[3] = v84;
  v55 = (unsigned int)(*(_DWORD *)(v62 + 480) + *(_DWORD *)(a1 + 584)) >> *(_DWORD *)(v62 + 488);
  v65 = v55;
  v74 = v55;
  v66 = *(_DWORD *)(a1 + 632);
  v73 = v66;
  *(_DWORD *)(a1 + 632) = 0;
  v14 = *(_QWORD *)(a1 + 32);
  v69 = v14;
  v79 = v14;
  v86 = v14;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v14 )
  {
    v2 = *(_DWORD *)(v14 + 48);
    v53 = v2;
  }
  v75 = v2;
  memset(v91, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 104) = 0LL;
  *((_QWORD *)&v88 + 1) = v11;
  v15 = v61;
  *(_QWORD *)&v89 = v61;
  LOBYTE(v16) = 1;
  NtfsAcquireExclusiveVcb(a1, v10, v16);
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    goto LABEL_89;
  v19 = v58;
  if ( *(_QWORD *)(v15 + 16) )
  {
    LOBYTE(v18) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v58, v18) )
    {
      v20 = 0;
      v63 = 0;
      while ( v20 < 2 )
      {
        v21 = *(_QWORD *)(a1 + 8LL * v20 + 40);
        if ( !v21 || v21 == v19 )
        {
          *(_QWORD *)(a1 + 8LL * v20 + 40) = v19;
          break;
        }
        v63 = ++v20;
      }
    }
  }
  NtfsAcquireAllFiles(a1, v10, 7LL);
  v47 = 1;
  if ( (*(_DWORD *)(v15 + 512) & 0x42) != 0 )
  {
    v3 = Mdl;
LABEL_89:
    v41 = v47;
    goto LABEL_90;
  }
  if ( v15 == *(_QWORD *)(v10 + 72) || v15 == *(_QWORD *)(v10 + 48) )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 184), v15, 8);
    if ( *(_WORD *)v19 == 1794 )
      v22 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
    else
      v22 = *(struct _ERESOURCE **)(v19 + 8);
    ExReleaseResourceLite(v22);
  }
  if ( (*(_DWORD *)(v19 + 4) & 4) != 0 && (*(_DWORD *)(v15 + 200) & 0x10) != 0 )
  {
    v87[0] = 917516LL;
    v87[1] = L"Mirror";
    v51[0] = 0;
    i = 0LL;
    *(_QWORD *)v81 = 0LL;
    Scb = NtfsCreateScb(a1, *(_QWORD *)(v15 + 184), 128, (unsigned int)v87, 0, 0LL, (__int64)v51);
    v70 = Scb;
    *(_WORD *)(Scb + 264) = 0;
    NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
    NtfsSnapshotScb(a1, Scb);
    v24 = 0LL;
    for ( i = 0LL; ; i = v24 )
    {
      LOBYTE(v17) = *(_BYTE *)(v10 + 488);
      if ( v24 >= (__int64)(*(_QWORD *)(v15 + 24) + *(unsigned int *)(v10 + 480)) >> v17
        || !NtfsLookupNtfsMcbEntryWithSyncFlag(v15 + 400, v24, (LONGLONG *)v81, (LONGLONG *)v67, 0LL, 0LL, 0LL, 0LL) )
      {
        break;
      }
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(Scb + 400, v24, *(LONGLONG *)v81, *(unsigned __int64 *)v67, 0, 1u) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC4863u);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 804963LL);
      }
      v24 += *(_QWORD *)v67;
    }
    v78 = v15;
    v15 = Scb;
    v61 = Scb;
    v13 = v72;
  }
  v25 = Mdl;
  for ( j = v55; j; v65 = j )
  {
    if ( !(unsigned __int8)NtfsLookupAllocation(a1, v59, v56, &v76, v67)
      && (unsigned __int8)NtfsLookupAllocation(a1, v15, v13, &v76, v67)
      && v76 == v56 )
    {
      v27 = *(_QWORD *)(v15 + 184);
      *(_DWORD *)(v27 + 16) |= 1u;
      if ( !v69 )
      {
        v64 = 100;
        NtfsCreateInternalAttributeStream(a1, v15, 0, 0, (__int64)&unk_1400650B0, 0LL);
        NtfsPinStream(a1, v15, v68, *(unsigned int *)(v10 + 356), &Bcb, &VirtualAddress);
        Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v10 + 356), 0, 0, 0LL);
        MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
        v48 = 1;
        v64 = 99;
        v13 = v72;
        v25 = Mdl;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v27, &deviosup_c18660, v13, SHIDWORD(v77));
      }
      NtfsSnapshotScb(a1, v15);
      v28 = *(_QWORD *)(v15 + 496);
      if ( v13 < *(_QWORD *)(v28 + 64) )
        *(_QWORD *)(v28 + 64) = v13;
      v29 = *(_QWORD *)(v15 + 496);
      if ( v13 > *(_QWORD *)(v29 + 72) )
        *(_QWORD *)(v29 + 72) = v13;
      NtfsDeallocateClusters(a1, v10, v15, v13, v13, v15 + 472);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v59 + 184),
                               (PCUNICODE_STRING)(v59 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v91) )
      {
        v30 = v59;
        if ( (*(_DWORD *)(v59 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            805128,
            v31,
            *(_QWORD *)(v59 + 184) + 8LL,
            *(_QWORD *)(v59 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C4908LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC4908u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v59 + 184) + 8, *(_QWORD *)(v59 + 184), 805128LL);
        }
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v30, &deviosup_c18702, v56, SHIDWORD(v56));
      }
      NtfsAddBadCluster(a1, v10, v56);
      v49 = 1;
      v57 = 1;
      NtfsSnapshotScb(a1, v59);
      v32 = v59;
      v33 = *(_QWORD *)(v59 + 496);
      if ( v33 )
      {
        if ( v56 < *(_QWORD *)(v33 + 64) )
          *(_QWORD *)(v33 + 64) = v56;
        *(_QWORD *)(*(_QWORD *)(v32 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      }
      NtfsAddAttributeAllocation(a1, (__int64)&NtfsLarge1, 0);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v34, (__int64)&deviosup_c18755);
      }
      NtfsAddAllocation(a1, 1LL, 0, 0LL);
      NtfsCleanupAttributeContext(v35, v91);
      if ( !v69 )
      {
        v58 = v68;
        MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v10 + 356));
        MmUnlockPages(v25);
        v48 = 0;
        IoFreeMdl(v25);
        v25 = 0LL;
        Mdl = 0LL;
        CcSetDirtyPinnedData(Bcb, 0LL);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        VirtualAddress = 0LL;
        if ( (*(_DWORD *)(v15 + 512) & 1) != 0 )
          v58 -= *(_QWORD *)(*(_QWORD *)(v15 + 192) + 1952LL);
        if ( v15 != *(_QWORD *)(v10 + 64) )
        {
          LOBYTE(Irpa) = 0;
          if ( (int)NtfsFlushUserStream(a1, v15, &v58, *(unsigned int *)(v10 + 356), Irpa) < 0 )
          {
            v36 = *(_QWORD *)(a1 + 136);
            if ( a1 != v36 && *(_BYTE *)(a1 + 28) == 3 )
              v36 = a1;
            if ( *(int *)(v36 + 20) < 0 )
            {
              v37 = *(_DWORD *)(v36 + 16);
              if ( (v37 & 0x20000) != 0 )
              {
                *(_DWORD *)(v36 + 20) = 0;
                *(_DWORD *)(v36 + 16) = v37 & 0xFFFDFFFF;
              }
            }
          }
        }
      }
      NtfsCommitCurrentTransaction(a1);
      if ( v15 == *(_QWORD *)(v10 + 64) )
      {
        v38 = *(_QWORD *)(v10 + 48);
        if ( *(_QWORD *)(v38 + 280) )
          CcFlushCache(
            (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v38 + 288) + 16LL),
            &NtfsLarge0,
            4 * *(_DWORD *)(v10 + 360),
            0LL);
      }
      else
      {
        NtfsWriteLog(a1, v15, 0, 23, 0LL, 0, 0, 0LL, 0, v13 << *(_BYTE *)(v10 + 488), 0, 0, *(_DWORD *)(v10 + 356));
        NtfsCommitCurrentTransaction(a1);
      }
      LfsFlushToLsn(*(_QWORD *)(v10 + 232), NtfsLargeMax);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x400000) != 0 )
      {
        McTemplateU0_EtwWriteTransfer(v39, (__int64)&deviosup_c18890);
      }
    }
    v72 = ++v13;
    v77 = v13;
    ++v56;
    v17 = *(unsigned int *)(v10 + 356) + v68;
    v68 = v17;
    v83 = v17;
    j = v55 - 1;
    v55 = j;
  }
  if ( v70 )
  {
    v40 = v78;
    NtfsSwapMcbs(v70 + 400, v78 + 400);
    NtfsTeardownStructures(a1, 0LL);
    v61 = v40;
  }
  if ( v49 )
    NtfsWriteBadClusterHotFixEvent(a1, v74, v66);
  v3 = Mdl;
  v41 = 1;
LABEL_90:
  NtfsCleanupAttributeContext(v17, v91);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v48 )
    MmUnlockPages(v3);
  if ( v3 )
    IoFreeMdl(v3);
  if ( v41 )
    NtfsReleaseAllFiles(a1, v10, 6LL);
  NtfsReleaseVcb(a1, v10);
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741802
    && v2 + 2147483643 > 1
    && v2 != -1073741807
    && v2 != 259
    && v2 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v2, 0xC4A80u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v69, v2, v86 != 0, v75 >= 0);
  ObfDereferenceObject(Object);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Irpb) = 4;
    McTemplateK0pq_EtwWriteTransfer(v42, (__int64)&WORKITEM_COMPLETE, v91[12], v43, (__int64)Irpb);
  }
  IoClearActivityIdThread(v85);
  KeLeaveCriticalRegion();
}
