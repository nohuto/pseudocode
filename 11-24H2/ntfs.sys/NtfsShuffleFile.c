/*
 * XREFs of NtfsShuffleFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  char v4; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  unsigned __int16 *v6; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  _IRP *MasterIrp; // rsi
  __int64 MdlAddress; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  LONGLONG v14; // r8
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  unsigned int v20; // r8d
  __int64 v21; // rsi
  __int64 v22; // rdi
  __int64 v23; // rbx
  unsigned int i; // eax
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned int j; // eax
  __int64 v28; // rcx
  int v29; // r15d
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned __int16 v32; // cx
  __int64 *v33; // rbx
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  LONGLONG v37; // rax
  LONGLONG v38; // rbx
  __int64 v39; // rdx
  unsigned int v40; // r8d
  ULONG Length; // eax
  unsigned int v42; // eax
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r15
  __int64 v46; // rax
  char v47; // cl
  __int64 v48; // rsi
  __int64 v49; // r12
  __int64 v50; // r13
  __int64 v51; // rbx
  unsigned int v52; // r8d
  __int64 v53; // r11
  signed __int64 v54; // rcx
  int v55; // edx
  signed __int64 v56; // r8
  bool v57; // zf
  signed __int64 v58; // r9
  __int64 v59; // rcx
  signed __int64 v60; // rax
  int v61; // edx
  signed __int64 v62; // rcx
  int v63; // edx
  signed __int64 v64; // r8
  bool v65; // zf
  signed __int64 v66; // r9
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // r9
  __int64 v70; // rsi
  LONGLONG v71; // rax
  LONGLONG v72; // r8
  __int64 v73; // rbx
  __int64 v74; // rsi
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // r11
  signed __int64 v78; // rax
  int v79; // edx
  signed __int64 v80; // rcx
  int v81; // edx
  signed __int64 v82; // r8
  bool v83; // zf
  signed __int64 v84; // r9
  signed __int64 v85; // rcx
  int v86; // edx
  signed __int64 v87; // r9
  bool v88; // zf
  signed __int64 v89; // r8
  __int64 v90; // r9
  _QWORD *v91; // rbx
  unsigned int v92; // eax
  PLONGLONG v93; // [rsp+A0h] [rbp-1E0h]
  char v94; // [rsp+F8h] [rbp-188h]
  char v95; // [rsp+F9h] [rbp-187h]
  char v96; // [rsp+FAh] [rbp-186h]
  __int64 v97; // [rsp+100h] [rbp-180h] BYREF
  signed int v98; // [rsp+108h] [rbp-178h]
  char v99; // [rsp+10Ch] [rbp-174h]
  char v100; // [rsp+10Dh] [rbp-173h]
  __int64 v101; // [rsp+110h] [rbp-170h] BYREF
  __int64 v102; // [rsp+118h] [rbp-168h] BYREF
  LONGLONG v103; // [rsp+120h] [rbp-160h] BYREF
  __int128 v104; // [rsp+128h] [rbp-158h]
  int v105[2]; // [rsp+138h] [rbp-148h] BYREF
  _FILE_OBJECT *FileObject; // [rsp+140h] [rbp-140h]
  int v107[2]; // [rsp+148h] [rbp-138h] BYREF
  __int128 v108; // [rsp+158h] [rbp-128h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+168h] [rbp-118h] BYREF
  unsigned int v110; // [rsp+170h] [rbp-110h]
  unsigned int v111; // [rsp+174h] [rbp-10Ch]
  LONGLONG v112; // [rsp+178h] [rbp-108h]
  __int64 v113; // [rsp+180h] [rbp-100h] BYREF
  LONGLONG v114[2]; // [rsp+188h] [rbp-F8h] BYREF
  __int128 v115; // [rsp+198h] [rbp-E8h]
  __int128 v116; // [rsp+1A8h] [rbp-D8h]
  LONGLONG v117[2]; // [rsp+1B8h] [rbp-C8h] BYREF
  __int64 v118[12]; // [rsp+1C8h] [rbp-B8h] BYREF
  __int128 v119; // [rsp+228h] [rbp-58h]
  __int128 v120; // [rsp+238h] [rbp-48h]
  char v122; // [rsp+298h] [rbp+18h]
  unsigned __int16 v123; // [rsp+298h] [rbp+18h]
  int v124; // [rsp+2A0h] [rbp+20h]

  v2 = a2;
  memset(v118, 0, 0x58uLL);
  v4 = 0;
  v101 = 0LL;
  v102 = 0LL;
  v97 = 0LL;
  *(_QWORD *)&v108 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v105 = 0LL;
  v113 = 0LL;
  v103 = 0LL;
  *(_QWORD *)v107 = 0LL;
  v100 = 0;
  v95 = 0;
  v96 = 0;
  v94 = 0;
  v99 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v124 = NtfsDecodeFileObject(a1, (__int64)FileObject, &v101, &v102, &v97, &v108, 1);
  if ( v2->RequestorMode )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( (_QWORD)v108 )
      {
        v6 = (unsigned __int16 *)(v108 + 16);
      }
      else
      {
        v6 = 0LL;
      }
      *((_QWORD *)&v115 + 1) = *(_QWORD *)(v101 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v6 >> 1, &fsctrl_c41790, KeGetCurrentThread());
      v2 = a2;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A34Eu);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12A360u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A361u);
    }
    return 3221225506LL;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12A36Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1221484;
    goto LABEL_20;
  }
  MasterIrp = v2->AssociatedIrp.MasterIrp;
  MdlAddress = (__int64)MasterIrp->MdlAddress;
  *(_QWORD *)&v104 = MdlAddress;
  if ( !MdlAddress )
  {
    NtfsExtendedCompleteRequestInternal(a1, v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
  v12 = v101;
  if ( (*(_DWORD *)(v101 + 4) & 0x2000000) != 0 )
  {
    v8 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x12A381u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1221506;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( MdlAddress <= 0 )
  {
    MdlAddress = -MdlAddress;
    *(_QWORD *)&v104 = MdlAddress;
  }
  else
  {
    v4 = 1;
  }
  v122 = v4;
  v13 = *(_QWORD *)&MasterIrp->Type;
  v14 = MdlAddress + *(_QWORD *)&MasterIrp->Type;
  v114[0] = v14;
  if ( v13 < 0
    || (((unsigned int)v13 | (unsigned int)MdlAddress) & *(_DWORD *)(v101 + 480)) != 0
    || v14 < 0
    || v14 <= v13
    || v14 > *(_QWORD *)(v101 + 7776) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12A396u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12A397u);
    }
    return 3221225485LL;
  }
  if ( v4 && (MasterIrp->Flags & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x12A3B1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A3B2u);
    }
    return 3221225659LL;
  }
  NtfsAcquireSharedVcb(a1, v101, 1);
  v100 = 1;
  v16 = *(_DWORD *)(v12 + 4);
  if ( (v16 & 0x8000823) != 1 )
  {
    if ( (v16 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A3BEu);
      }
      v98 = -1073741431;
      goto LABEL_292;
    }
    if ( (v16 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A3DCu);
      }
      v98 = -1073741202;
      v21 = 2LL;
      goto LABEL_293;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( (_QWORD)v108 )
      {
        *(_QWORD *)&v108 = v108 + 16;
      }
      else
      {
        *(_QWORD *)&v108 = 0LL;
      }
      v17 = *(_QWORD *)(v101 + 248);
      v18 = *(unsigned __int16 *)(v17 + 6);
      if ( v18 > 0x40 || (v18 & 1) != 0 )
      {
        v19 = 0;
        v123 = 0;
      }
      else
      {
        v19 = *(_WORD *)(v17 + 6);
        v123 = v19;
      }
      *(_QWORD *)&v115 = v19;
      *((_QWORD *)&v115 + 1) = v17 + 32;
      v104 = v115;
      McTemplateU0pdpwwpiwd_EtwWriteTransfer(
        *(unsigned __int16 *)v108 >> 1,
        &fsctrl_c41924,
        (__int64)KeGetCurrentThread(),
        v124,
        v101,
        *(_WORD *)(v101 + 7872) >> 1,
        *(_QWORD *)(v101 + 7880),
        v123 >> 1,
        v17 + 32,
        *(_QWORD *)(v97 + 184),
        *(_QWORD *)(*(_QWORD *)(v97 + 184) + 8LL),
        *(_WORD *)v108 >> 1,
        *(_QWORD *)(v108 + 8),
        v16);
    }
    if ( !NtfsStatusDebugFlags )
    {
LABEL_63:
      v98 = -1073741790;
      goto LABEL_292;
    }
    v20 = 1221588;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
    goto LABEL_63;
  }
  v22 = v97;
  if ( *(_QWORD *)(v97 + 16) )
  {
    v23 = v102;
    if ( NtfsAcquirePagingResourceExclusive(a1, v102, 1u) )
    {
      v110 = 0;
      for ( i = 0; ; ++i )
      {
        v110 = i;
        if ( i >= 2 )
        {
          break;
        }
        v25 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v25 || v25 == v23 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v23;
          break;
        }
      }
    }
    v95 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
  v96 = 1;
  if ( !v95 && *(_QWORD *)(v22 + 16) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 184), 0);
    v26 = v102;
    if ( NtfsAcquirePagingResourceExclusive(a1, v102, 1u) )
    {
      v111 = 0;
      for ( j = 0; ; ++j )
      {
        v111 = j;
        if ( j >= 2 )
        {
          break;
        }
        v28 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v28 || v28 == v26 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v26;
          break;
        }
      }
    }
    v95 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
    v96 = 1;
  }
  v29 = *(_DWORD *)(v22 + 512);
  if ( (v29 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x12A3FDu);
    }
    v98 = -1073741533;
    goto LABEL_292;
  }
  if ( (v29 & 2) != 0 )
  {
    v15 = v108;
    if ( (_QWORD)v108 )
    {
      v15 = *(unsigned int *)(v108 + 4);
      if ( (v15 & 0x8000000) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v30 = *(_QWORD *)(v101 + 248);
          v31 = *(unsigned __int16 *)(v30 + 6);
          if ( v31 > 0x40 || (v31 & 1) != 0 )
          {
            v32 = 0;
          }
          else
          {
            v32 = *(_WORD *)(v30 + 6);
          }
          *(_QWORD *)&v116 = v32;
          *((_QWORD *)&v116 + 1) = v30 + 32;
          v119 = v116;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            *(unsigned __int16 *)(v97 + 264) >> 1,
            &fsctrl_c41989,
            KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_63;
        }
        v20 = 1221655;
        goto LABEL_62;
      }
    }
  }
  v33 = (__int64 *)v102;
  if ( (*(_DWORD *)(v102 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v102, 0LL, 0LL);
    v15 = *(unsigned int *)(v33[12] + 4504);
    if ( (v15 & 0x10) != 0 )
    {
      NtfsFixupQuota((_LIST_ENTRY *)a1, v33);
    }
  }
  if ( *(_DWORD *)(v22 + 256) != 128 || (v15 = *(unsigned int *)(*(_QWORD *)(v22 + 184) + 4LL), (v15 & 1) != 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v40 = 1221684;
      goto LABEL_290;
    }
LABEL_291:
    v98 = -1073741811;
    goto LABEL_292;
  }
  if ( (*(_DWORD *)(v102 + 176) & 1) != 0 && (CurrentStackLocation->Flags & 0x40) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(v101 + 248);
      v35 = *(unsigned __int16 *)(v34 + 6);
      if ( v35 > 0x40 || (v35 & 1) != 0 )
      {
        v36 = 0;
        LODWORD(FileObject) = 0;
      }
      else
      {
        v36 = *(_WORD *)(v34 + 6);
        LODWORD(FileObject) = v36;
      }
      *(_QWORD *)&v108 = v36;
      *((_QWORD *)&v108 + 1) = v34 + 32;
      v120 = v108;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v102 + 8), &fsctrl_c42042, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_63;
    }
    v20 = 1221705;
    goto LABEL_62;
  }
  if ( (*(_DWORD *)(v22 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v22, 0LL);
  }
  v37 = *(_QWORD *)(v22 + 32);
  if ( *(_QWORD *)(v22 + 40) != v37
    || *(_QWORD *)&MasterIrp->Type >= v37
    || (v38 = v114[0], !v4) && v114[0] >= v37
    || *(_WORD *)(v22 + 264)
    || (v15 = *(_QWORD *)(v22 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v15)
    || *(_QWORD *)(v22 + 528)
    || FsRtlCurrentOplock((POPLOCK)(v22 + 88))
    || (v15 = 49407LL, (*(_WORD *)(v22 + 460) & 0xC0FF) != 0)
    || (v15 = *(unsigned int *)(v101 + 4504), (v15 & 0x70) != 0)
    && (*(_DWORD *)(v22 + 512) & 0x80u) != 0
    && *(_QWORD *)(v102 + 120) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x12A46Cu);
    }
    v98 = -1073741637;
    goto LABEL_292;
  }
  v39 = (__int64)MasterIrp->MdlAddress + *(_QWORD *)(v22 + 32);
  NewFileSize.QuadPart = v39;
  if ( v4 && (v39 > *(_QWORD *)(v101 + 7776) || v39 <= 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v40 = 1221752;
LABEL_290:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v40);
      goto LABEL_291;
    }
    goto LABEL_291;
  }
  Length = CurrentStackLocation[-1].Parameters.Read.Length;
  if ( Length == -1 )
  {
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    Length = 0;
  }
  v42 = Length + 1;
  CurrentStackLocation[-1].Parameters.Read.Length = v42;
  if ( v42 > 0xA )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12A48Au);
    }
    v98 = -1073741740;
    goto LABEL_292;
  }
  if ( v4 && (*(_DWORD *)(v22 + 200) & 8) != 0 )
  {
    memset(v118, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(v22 + 184),
            (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
            *(unsigned int *)(v22 + 256),
            (PCUNICODE_STRING)(v22 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v118)
      && (*(_DWORD *)(v22 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90012A49ALL,
        v43,
        (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
        *(_QWORD *)(v22 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A49ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A49Au);
      }
      NtfsRaiseStatusInternal(
        a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v97 + 184) + 8LL),
        *(_QWORD *)(v97 + 184),
        1221786LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v22 + 184), v118[0], 1, v118);
    NtfsCleanupAttributeContext(v44, v118);
    v94 = 0;
  }
  v98 = NtfsCacheCoherencyFlush(
          a1,
          v39,
          v22,
          *(_QWORD *)&MasterIrp->Type,
          *(_QWORD *)(v22 + 32) - *(_QWORD *)&MasterIrp->Type,
          1,
          0);
  if ( v98 < 0 )
  {
LABEL_284:
    v21 = 2LL;
    goto LABEL_294;
  }
  if ( !v4 && !MmCanFileBeTruncated(FileObject->SectionObjectPointer, &NewFileSize) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000243, 0x12A4B7u);
    }
    v98 = -1073741245;
    goto LABEL_292;
  }
  v45 = v101;
  v103 = (__int64)(*(_QWORD *)&MasterIrp->Type + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488);
  v46 = *(unsigned int *)(v101 + 480);
  v47 = *(_BYTE *)(v101 + 488);
  v48 = (v46 + v38) >> v47;
  v49 = v48 - v103;
  *(_QWORD *)&v116 = v48 - v103;
  v50 = (v46 + *(_QWORD *)(v22 + 24)) >> v47;
  *(_QWORD *)&v115 = v50;
  v51 = v50 - 1;
  NtfsPreloadAllocationInternal(a1, v22, 0, v103, v50 - 1, 0LL);
  v99 = 1;
  if ( v122 )
  {
    while ( 1 )
    {
      v112 = v51;
      v70 = v103;
      if ( v51 < v103 )
      {
        break;
      }
      v114[0] = 0LL;
      v117[0] = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 400, v51, (LONGLONG *)v107, (LONGLONG *)v105, v114, v117, 0LL, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v52 = 1221977;
          goto LABEL_166;
        }
        goto LABEL_167;
      }
      v71 = v51 + v114[0] - *(_QWORD *)v107;
      if ( v71 >= v103 )
      {
        v73 = v51 + v114[0] - *(_QWORD *)v107;
        v112 = v71;
        *(_QWORD *)v107 = v114[0];
        v72 = v117[0];
        *(_QWORD *)v105 = v117[0];
      }
      else
      {
        *(_QWORD *)v107 += v103 - v51;
        v72 = v51 - v103 + *(_QWORD *)v105;
        *(_QWORD *)v105 = v72;
        v73 = v103;
        v112 = v103;
      }
      NtfsRemoveNtfsMcbEntry(v22 + 400, v73, v72);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v22 + 400,
                               v73 + v49,
                               *(LONGLONG *)v107,
                               *(unsigned __int64 *)v105,
                               0,
                               1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v52 = 1222001;
          goto LABEL_166;
        }
        goto LABEL_167;
      }
      v51 = v73 - 1;
    }
    if ( (*(_DWORD *)(v101 + 4) & 0x80000) != 0 )
    {
      v74 = v103 << *(_BYTE *)(v101 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v22,
        2,
        0,
        *(_QWORD *)(v22 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v22 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v22, 1, 0, v74, NewFileSize.QuadPart - v74, 0LL);
      v70 = v103;
    }
    LODWORD(v93) = 2;
    NtfsAddAllocation(a1, FileObject, v22, v70, v49, v93, 0LL);
    v75 = (v49 + v50) << *(_BYTE *)(v101 + 488);
    if ( *(_QWORD *)(v22 + 24) < v75 )
    {
      *(_QWORD *)(v22 + 24) = v75;
    }
    v76 = *(_QWORD *)(v22 + 32);
    v77 = v104;
    v78 = v76 + v104;
    *(_QWORD *)&v104 = v76 + v104;
    v79 = *(_DWORD *)(v22 + 200);
    if ( (v79 & 0x20000) == 0 || v76 >= v78 )
    {
      goto LABEL_263;
    }
    v80 = *(_QWORD *)(v22 + 464);
    if ( v78 < v80 )
    {
      v80 = v78;
    }
    if ( v80 <= *(_QWORD *)(v22 + 40) )
    {
LABEL_263:
      *(_QWORD *)(v22 + 32) = v104;
      v85 = v77 + *(_QWORD *)(v22 + 40);
      *(_QWORD *)&v104 = v85;
      if ( (*(_DWORD *)(v22 + 200) & 0x200) != 0 )
      {
        v22 = v97;
        v85 = v104;
      }
      v86 = *(_DWORD *)(v22 + 200);
      if ( (v86 & 0x20000) != 0 )
      {
        v87 = *(_QWORD *)(v22 + 464);
        if ( v87 < v85 )
        {
          v88 = (*(_DWORD *)(v22 + 200) & 0x200) == 0;
          goto LABEL_277;
        }
        if ( *(_QWORD *)(v22 + 40) > v85 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v22 + 288) + 16LL) || v85 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v86 & 0x200) == 0 )
            {
LABEL_279:
              *(_QWORD *)(v22 + 464) = v85;
              goto LABEL_280;
            }
            v88 = v87 == v85;
LABEL_277:
            if ( !v88 )
            {
              v22 = v97;
              v85 = v104;
            }
            goto LABEL_279;
          }
          v89 = (v85 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v89 < v87 )
          {
            if ( (v86 & 0x200) != 0 )
            {
              v22 = v97;
              v85 = v104;
            }
            *(_QWORD *)(v22 + 464) = v89;
          }
        }
      }
LABEL_280:
      *(_QWORD *)(v22 + 40) = v85;
      NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v22 + 24), v22);
      NtfsWriteFileSizes(a1, v22, 0LL, 1, 1, 1);
      memset(v118, 0, 0x58uLL);
      v94 = 1;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v22 + 184),
              (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
              *(unsigned int *)(v22 + 256),
              (PCUNICODE_STRING)(v22 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v118)
        && (*(_DWORD *)(v22 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012A5D8LL,
          v90,
          (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
          *(_QWORD *)(v22 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A5D8LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A5D8u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v97 + 184) + 8LL),
          *(_QWORD *)(v97 + 184),
          1222104LL);
      }
      v113 = ((__int64)(*(_QWORD *)(v22 + 24) + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488)) - v103;
      NtfsAddAttributeAllocation(a1, v22, (__int64)v118, &v103, &v113, 0);
LABEL_283:
      NtfsCommitCurrentTransaction(a1);
      goto LABEL_284;
    }
    if ( (v79 & 0x200) != 0 )
    {
      v22 = v97;
    }
    v81 = *(_DWORD *)(v22 + 200);
    if ( (v81 & 0x20000) != 0 )
    {
      v82 = *(_QWORD *)(v22 + 464);
      if ( v82 < v80 )
      {
        v83 = (*(_DWORD *)(v22 + 200) & 0x200) == 0;
        goto LABEL_259;
      }
      if ( *(_QWORD *)(v22 + 40) > v80 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v22 + 288) + 16LL) )
        {
          if ( v80 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v81 & 0x200) != 0 && v82 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v22 = v97;
            }
            *(_QWORD *)(v22 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v84 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v84 < v82 )
            {
              if ( (v81 & 0x200) != 0 )
              {
                v22 = v97;
              }
              *(_QWORD *)(v22 + 464) = v84;
            }
          }
          goto LABEL_262;
        }
        if ( (v81 & 0x200) == 0 )
        {
          goto LABEL_261;
        }
        v83 = v82 == v80;
LABEL_259:
        if ( !v83 )
        {
          v22 = v97;
        }
LABEL_261:
        *(_QWORD *)(v22 + 464) = v80;
      }
    }
LABEL_262:
    *(_QWORD *)(v22 + 40) = v80;
    goto LABEL_263;
  }
  if ( (*(_DWORD *)(v45 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v22,
      1,
      0,
      v103 << *(_BYTE *)(v45 + 488),
      NewFileSize.QuadPart - (v103 << *(_BYTE *)(v45 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v22,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v22 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, FileObject, (_CC_FILE_SIZES *)v22, v103, v48 - 1, 1, 0);
  while ( 1 )
  {
    v112 = v48;
    if ( v48 >= v50 )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(v22 + 400), v50 - v49, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v53 = v104;
      v54 = *(_QWORD *)(v22 + 40) - v104;
      *(_QWORD *)&v104 = v54;
      if ( (*(_DWORD *)(v22 + 200) & 0x200) != 0 )
      {
        v22 = v97;
        v54 = v104;
      }
      v55 = *(_DWORD *)(v22 + 200);
      if ( (v55 & 0x20000) != 0 )
      {
        v56 = *(_QWORD *)(v22 + 464);
        if ( v56 < v54 )
        {
          v57 = (*(_DWORD *)(v22 + 200) & 0x200) == 0;
          goto LABEL_186;
        }
        if ( *(_QWORD *)(v22 + 40) <= v54 )
        {
          goto LABEL_189;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v22 + 288) + 16LL) || v54 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v55 & 0x200) == 0 )
          {
LABEL_188:
            *(_QWORD *)(v22 + 464) = v54;
            goto LABEL_189;
          }
          v57 = v56 == v54;
LABEL_186:
          if ( !v57 )
          {
            v22 = v97;
            v54 = v104;
          }
          goto LABEL_188;
        }
        v58 = (v54 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v58 < v56 )
        {
          if ( (v55 & 0x200) != 0 )
          {
            v22 = v97;
            v54 = v104;
          }
          *(_QWORD *)(v22 + 464) = v58;
        }
      }
LABEL_189:
      *(_QWORD *)(v22 + 40) = v54;
      v59 = *(_QWORD *)(v22 + 32);
      v60 = v59 - v53;
      *(_QWORD *)&v104 = v59 - v53;
      v61 = *(_DWORD *)(v22 + 200);
      if ( (v61 & 0x20000) == 0 || v59 >= v60 )
      {
        goto LABEL_212;
      }
      v62 = *(_QWORD *)(v22 + 464);
      if ( v60 < v62 )
      {
        v62 = v60;
      }
      if ( v62 <= *(_QWORD *)(v22 + 40) )
      {
        goto LABEL_212;
      }
      if ( (v61 & 0x200) != 0 )
      {
        v22 = v97;
      }
      v63 = *(_DWORD *)(v22 + 200);
      if ( (v63 & 0x20000) != 0 )
      {
        v64 = *(_QWORD *)(v22 + 464);
        if ( v64 < v62 )
        {
          v65 = (*(_DWORD *)(v22 + 200) & 0x200) == 0;
          goto LABEL_208;
        }
        if ( *(_QWORD *)(v22 + 40) > v62 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v22 + 288) + 16LL) && v62 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v66 = (v62 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v66 < v64 )
            {
              if ( (v63 & 0x200) != 0 )
              {
                v22 = v97;
              }
              *(_QWORD *)(v22 + 464) = v66;
            }
            goto LABEL_211;
          }
          if ( (v63 & 0x200) == 0 )
          {
            goto LABEL_210;
          }
          v65 = v64 == v62;
LABEL_208:
          if ( !v65 )
          {
            v22 = v97;
          }
LABEL_210:
          *(_QWORD *)(v22 + 464) = v62;
        }
      }
LABEL_211:
      *(_QWORD *)(v22 + 40) = v62;
LABEL_212:
      *(_QWORD *)(v22 + 32) = v104;
      v67 = *(_QWORD *)(v22 + 24) - v53;
      v68 = *(_DWORD *)(v22 + 200);
      if ( (v68 & 0x20000) != 0 && *(_QWORD *)(v22 + 24) > v67 && *(_QWORD *)(v22 + 464) > v67 )
      {
        if ( (v68 & 0x200) != 0 )
        {
          v22 = v97;
        }
        *(_QWORD *)(v22 + 464) = v67;
      }
      *(_QWORD *)(v22 + 24) = v67;
      NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v22 + 24), v22);
      NtfsWriteFileSizes(a1, v22, 0LL, 0, 1, 1);
      v113 = ((__int64)(*(_QWORD *)(v22 + 24) + *(unsigned int *)(v101 + 480)) >> *(_BYTE *)(v101 + 488)) - v103;
      memset(v118, 0, 0x58uLL);
      v94 = 1;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(v22 + 184),
              (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
              *(unsigned int *)(v22 + 256),
              (PCUNICODE_STRING)(v22 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v118)
        && (*(_DWORD *)(v22 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012A533LL,
          v69,
          (_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL),
          *(_QWORD *)(v22 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A533LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x12A533u);
        }
        NtfsRaiseStatusInternal(
          a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(v97 + 184) + 8LL),
          *(_QWORD *)(v97 + 184),
          1221939LL);
      }
      *(_DWORD *)(a1 + 16) |= 0x1000000u;
      NtfsAddAttributeAllocation(a1, v22, (__int64)v118, &v103, &v113, 0);
      *(_DWORD *)(a1 + 16) &= ~0x1000000u;
      NtfsDeleteAllocationInternal(a1, v22, v113 + v103, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_283;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v22 + 400, v48, (LONGLONG *)v107, (LONGLONG *)v105, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_167;
      }
      v52 = 1221883;
      goto LABEL_166;
    }
    NtfsRemoveNtfsMcbEntry(v22 + 400, v48, *(unsigned __int64 *)v105);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                             v22 + 400,
                             v48 - v49,
                             *(LONGLONG *)v107,
                             *(unsigned __int64 *)v105,
                             0,
                             1u) )
    {
      break;
    }
    v48 += *(_QWORD *)v105;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_167;
  }
  v52 = 1221891;
LABEL_166:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v52);
LABEL_167:
  v98 = -1073741823;
LABEL_292:
  v21 = 2LL;
LABEL_293:
  v22 = v97;
LABEL_294:
  *(_DWORD *)(a1 + 16) &= ~0x1000000u;
  if ( v94 )
  {
    NtfsCleanupAttributeContext(v15, v118);
  }
  if ( v95 )
  {
    v91 = (_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(a1 + 24) )
    {
      v92 = 0;
      while ( *v91 && *v91 != v102 )
      {
        ++v92;
        ++v91;
        if ( v92 >= 2 )
        {
          goto LABEL_308;
        }
      }
      *(_QWORD *)(a1 + 8LL * v92 + 40) = v102;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v15, v102);
      do
      {
        if ( *v91 == v102 )
        {
          *v91 = 0LL;
        }
        ++v91;
        --v21;
      }
      while ( v21 );
    }
  }
LABEL_308:
  if ( v96 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v22 + 184), 0);
  }
  NtfsReleaseVcb(a1, v101);
  v8 = v98;
  if ( NtfsStatusDebugFlags
    && v98
    && v98 != 294
    && (unsigned int)(v98 - 298) > 1
    && (unsigned int)v98 < 0xFFFFFFED
    && v98 != -1073741802
    && (unsigned int)(v98 + 2147483643) > 1
    && v98 != -1073741807
    && v98 != 259
    && v98 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v98, 0x12A60Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
  return v8;
}
