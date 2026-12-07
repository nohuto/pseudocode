/*
 * XREFs of NtfsOpenAttribute
 * Callers:
 *     NtfsCommonVolumeOpen
 *     NtfsCreateNewFile
 *     NtfsOpenExistingAttr
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_2608745784__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     memcmp
 *     NtfsCheckShareAccess
 *     NtfsCreateCcb
 *     NtfsCreateScb
 *     NtfsFlushAndPurgeScb
 *     NtfsGetCallersUserId
 *     NtfsIncrementCleanupCounts
 *     NtfsIncrementCloseCounts
 *     NtfsQueryRequestOriginator
 *     NtfsRaiseStatusInternal
 *     NtfsReCheckShareAccess
 *     NtfsRemoveShareAccess
 *     NtfsSetFileObject
 *     NtfsSetShareAccess
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateShareAccess
 *     NtfsWriteCheck
 *     SetFlagInterlocked
 *     TxfDeleteTxfFo
 *     TxfIsolatedOpenOfLockedFile
 *     TxfOpenFileProcessing
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        const UNICODE_STRING *a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  unsigned __int16 v18; // di
  int v19; // ebx
  __int16 *Scb; // rcx
  __int64 v21; // r8
  __int64 v22; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // r13
  int v25; // ecx
  ACCESS_MASK v26; // edx
  __int64 v27; // rcx
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // r13
  __int64 v32; // r9
  __int64 v33; // r15
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rdx
  char v37; // al
  char v38; // r13
  __int64 v39; // rcx
  unsigned int v40; // eax
  ULONG v41; // ecx
  char v42; // r9
  int v43; // r10d
  char v44; // cl
  __int64 v45; // rax
  char v46; // dl
  __int64 v47; // r9
  __int64 v48; // r15
  __int64 v49; // rcx
  unsigned int v50; // eax
  __int64 v51; // rdx
  char v52; // al
  char v53; // cl
  __int64 v54; // rcx
  unsigned int v55; // eax
  ULONG v56; // ecx
  char v57; // r9
  unsigned int v58; // ecx
  char v59; // r8
  __int64 v60; // rdx
  _QWORD *v61; // rax
  _QWORD *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rbx
  int v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rcx
  int v69; // edx
  __int64 v70; // rax
  char v71; // r9
  int v72; // ecx
  __int64 v73; // rdx
  __int64 v74; // rax
  _ERESOURCE *v75; // rcx
  __int64 v76; // r15
  int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-198h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-190h]
  __int64 v83; // [rsp+30h] [rbp-188h]
  unsigned int v84; // [rsp+60h] [rbp-158h]
  unsigned int v85; // [rsp+60h] [rbp-158h]
  char v86; // [rsp+80h] [rbp-138h]
  int v87; // [rsp+84h] [rbp-134h]
  char v88; // [rsp+88h] [rbp-130h]
  ACCESS_MASK v89; // [rsp+8Ch] [rbp-12Ch]
  __int64 v90; // [rsp+98h] [rbp-120h] BYREF
  int v91; // [rsp+A0h] [rbp-118h]
  int v92; // [rsp+A4h] [rbp-114h]
  int v93; // [rsp+A8h] [rbp-110h]
  __int128 v94; // [rsp+B0h] [rbp-108h]
  __int128 v95; // [rsp+C0h] [rbp-F8h]
  __int128 v96; // [rsp+D0h] [rbp-E8h]
  __int128 v97; // [rsp+E0h] [rbp-D8h]
  __int128 v98; // [rsp+F0h] [rbp-C8h]
  __int128 v99; // [rsp+100h] [rbp-B8h]
  __int128 v100; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v101; // [rsp+120h] [rbp-98h]
  __int128 v102; // [rsp+130h] [rbp-88h]
  __int128 v103; // [rsp+140h] [rbp-78h]
  __int128 v104; // [rsp+150h] [rbp-68h]
  __int128 v105; // [rsp+160h] [rbp-58h]
  __int128 v106; // [rsp+170h] [rbp-48h]
  ACCESS_MASK v107; // [rsp+1D0h] [rbp+18h]
  int v109; // [rsp+208h] [rbp+50h]

  v18 = 0;
  v90 = 0LL;
  v19 = 0;
  v87 = 0;
  v86 = 0;
  v88 = 0;
  v107 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v89 = v107;
  Scb = (__int16 *)*a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = (__int64)Scb;
  }
  if ( (*((_DWORD *)Scb + 50) & 2) != 0 )
  {
    v21 = *((_QWORD *)Scb + 66);
    if ( !v21 || (v22 = a15, !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a15, *(_DWORD *)(v21 + 4), a5)) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4B10u);
      }
      goto LABEL_222;
    }
  }
  else
  {
    v22 = a15;
  }
  IsEnabledDeviceUsageNoInline = Feature_2608745784__private_IsEnabledDeviceUsageNoInline();
  v24 = *a14;
  v25 = *(_DWORD *)(*a14 + 544);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v26 = v107;
    if ( v25 && (v107 & 6) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v27 = *(_QWORD *)(*(_QWORD *)(v24 + 192) + 248LL);
        v28 = *(unsigned __int16 *)(v27 + 6);
        if ( v28 <= 0x40 && (v28 & 1) == 0 )
        {
          v18 = *(_WORD *)(v27 + 6);
        }
        *(_QWORD *)&v94 = v18;
        *((_QWORD *)&v94 + 1) = v27 + 32;
        v102 = v94;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(*(unsigned int *)(v24 + 544), &create_c19236, KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B34u);
      }
      goto LABEL_222;
    }
  }
  else
  {
    if ( v25 && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v29 = *(_QWORD *)(*(_QWORD *)(v24 + 192) + 248LL);
        v30 = *(unsigned __int16 *)(v29 + 6);
        if ( v30 <= 0x40 && (v30 & 1) == 0 )
        {
          v18 = *(_WORD *)(v29 + 6);
        }
        *(_QWORD *)&v95 = v18;
        *((_QWORD *)&v95 + 1) = v29 + 32;
        v103 = v95;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
          &create_c19261,
          KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B4Du);
      }
      goto LABEL_222;
    }
    v26 = v107;
  }
  if ( a13 )
  {
LABEL_220:
    if ( (*(_DWORD *)(a5 + 176) & 0x100) != 0 )
    {
      *(_DWORD *)(*a14 + 512) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_222;
  }
  if ( v22 )
  {
    LODWORD(PostIrpRoutine) = *(_BYTE *)(a2 + 2) & 4;
    LODWORD(CompletionRoutine) = v26;
    v31 = a5;
    v19 = TxfOpenFileProcessing(a1, a5, *a14, a4, CompletionRoutine, PostIrpRoutine, *(_QWORD *)(a2 + 48), v22, &v90);
    v87 = v19;
    v26 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v107 = v26;
    v89 = v26;
    if ( v19 )
    {
      goto LABEL_222;
    }
  }
  else
  {
    v31 = a5;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA4B7Du);
      }
      goto LABEL_222;
    }
    if ( *(_DWORD *)(*a14 + 208)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4B8Bu);
      }
      goto LABEL_222;
    }
  }
  if ( a9 == 1 )
  {
    goto LABEL_99;
  }
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v26 & 0x10027) != 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
      {
        v47 = *a14;
        v48 = *(_QWORD *)(*a14 + 192);
        v49 = *(_QWORD *)(v48 + 248);
        v50 = *(unsigned __int16 *)(v49 + 6);
        if ( v50 > 0x40 || (v50 & 1) != 0 )
        {
          v92 = 0;
          LOWORD(v50) = 0;
        }
        else
        {
          v18 = *(_WORD *)(v49 + 6);
          v92 = v18;
        }
        *(_QWORD *)&v98 = v18;
        *((_QWORD *)&v98 + 1) = v49 + 32;
        v106 = v98;
        v85 = *(unsigned __int16 *)(v47 + 264) >> 1;
        LODWORD(v83) = (unsigned __int16)v50 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v48 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v85,
          &create_c19391,
          KeGetCurrentThread(),
          v48,
          CompletionRoutine,
          *(_QWORD *)(v48 + 7880),
          v83,
          v49 + 32,
          *(_QWORD *)(v47 + 184),
          *(_QWORD *)(*(_QWORD *)(v47 + 184) + 8LL),
          v47,
          *(_DWORD *)(v47 + 256),
          v85,
          *(_QWORD *)(v47 + 272),
          *(unsigned __int16 *)(a2 + 26),
          v89);
      }
      v19 = -1073741757;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4BD1u);
      }
      goto LABEL_222;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
      v52 = 0;
      v53 = 0;
    }
    else
    {
      if ( v22 )
      {
        v51 = *(_QWORD *)(v22 + 184);
      }
      else
      {
        v51 = 0LL;
      }
      v52 = NtfsWriteCheck((_LIST_ENTRY *)a1, v51, v31, *(_QWORD *)(a1 + 104));
      v53 = 1;
      if ( !v52 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v54 = *(_QWORD *)(*(_QWORD *)(*a14 + 192) + 248LL);
            v55 = *(unsigned __int16 *)(v54 + 6);
            if ( v55 > 0x40 || (v55 & 1) != 0 )
            {
              v93 = 0;
            }
            else
            {
              v18 = *(_WORD *)(v54 + 6);
              v93 = v18;
            }
            *(_QWORD *)&v99 = v18;
            *((_QWORD *)&v99 + 1) = v54 + 32;
            v100 = v99;
            McTemplateU0ppwwpidd_EtwWriteTransfer(*(unsigned __int16 *)(a2 + 26), &create_c19432, KeGetCurrentThread());
          }
          v19 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4BF7u);
          }
          goto LABEL_222;
        }
        v52 = 0;
      }
    }
    if ( !v53 || (v56 = 0x80000000, v52) )
    {
      v56 = 0;
    }
    if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
    {
      v57 = 1;
    }
    else
    {
      v57 = 0;
      if ( a10 == 4 )
      {
        v57 = 2;
      }
    }
    NtfsSetShareAccess(v107, *(unsigned __int16 *)(a2 + 26), *(_FILE_OBJECT **)(a2 + 48), v57, *a14, a4, v56);
LABEL_144:
    if ( ((*(_DWORD *)(a1 + 428) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 392) )
    {
      v58 = a12 | 0x80000000;
      a12 |= 0x80000000;
    }
    else
    {
      v58 = a12;
    }
    v59 = a8 == 160 || a10 == 4;
    *a16 = (__int64)NtfsCreateCcb(a5, *a14, v59, *(_WORD *)(a5 + 34), v58, *(_QWORD *)(a2 + 48), a6, &v90);
    v60 = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
    {
      *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId((_LIST_ENTRY *)a1);
      v60 = a5;
    }
    *(_DWORD *)(*a16 + 100) = *(_DWORD *)(a1 + 264);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v60 + 104) + 8LL));
      v61 = (_QWORD *)(*a16 + 56);
      v62 = *(_QWORD **)(a4 + 128);
      if ( *v62 != a4 + 120 )
      {
        __fastfail(3u);
      }
      *v61 = a4 + 120;
      v61[1] = v62;
      *v62 = v61;
      *(_QWORD *)(a4 + 128) = v61;
      *(_QWORD *)(*a16 + 72) = a4;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
    }
    if ( v22 )
    {
      if ( (*(_DWORD *)(v22 + 156) & 0x400000) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x10u);
      }
      if ( (*(_DWORD *)(v22 + 156) & 0x800000) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x40000u);
      }
    }
    v63 = *a16;
    v64 = *(_QWORD *)(*a16 + 80);
    if ( v64 )
    {
      v65 = *(_QWORD *)(v64 + 8);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL), 1u);
      if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
      {
        ++*(_DWORD *)(v65 + 12);
      }
      else
      {
        ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 16) + 64LL) + 144LL);
        ++*(_DWORD *)(*(_QWORD *)(v65 + 16) + 36LL);
        if ( a4 )
        {
          ++*(_DWORD *)(a4 + 32);
        }
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
      *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
      v63 = *a16;
      v19 = v87;
      LOBYTE(v107) = v89;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v63 + 8), 2u);
      v63 = *a16;
    }
    if ( a12 >= 0 || (v66 = *(_DWORD *)(v63 + 8), v67 = 1LL, (v66 & 2) != 0) )
    {
      v67 = 0LL;
    }
    NtfsIncrementCleanupCounts(v67, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v67);
    v69 = *(_DWORD *)(a5 + 4);
    v71 = 0;
    if ( (v69 & 0x40000000) == 0 )
    {
      v70 = *(_QWORD *)(a2 + 48);
      v68 = *(unsigned __int8 *)(v70 + 75);
      if ( !*(_WORD *)(v70 + 75) )
      {
        v71 = 1;
      }
    }
    NtfsIncrementCloseCounts(v68, *a14, (v69 & 0x40000004) != 0, v71);
    v72 = a10;
    if ( (*(_BYTE *)(*a14 + 512) & 4) != 0 )
    {
      v72 = 6;
    }
    v109 = v72;
    NtfsSetFileObject(a1, *(_QWORD **)(a2 + 48), v72, *a14, *a16);
    if ( !a11 && (v107 & 7) != 0 )
    {
      v73 = *a14;
      if ( *(_DWORD *)(*a14 + 256) == 128
        && (*(_DWORD *)(v73 + 200) & 0x20000) == 0
        && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v73 + 208) == *(_DWORD *)(v73 + 204)
        && !*(_DWORD *)(v73 + 452) )
      {
        v74 = *(_QWORD *)(v73 + 288);
        if ( *(_QWORD *)(v74 + 16) )
        {
          if ( !*(_QWORD *)(v74 + 32) && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v74 + 16), 0LL) )
          {
            if ( (*(_DWORD *)(*a14 + 200) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(*a14 + 184) + 4LL) & 0x100) == 0 )
            {
              v75 = *(_ERESOURCE **)(a5 + 112);
              if ( v75 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v75) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 675271LL);
              }
              NtfsFlushAndPurgeScb((_QWORD *)a1, *a14);
            }
            v19 = v87;
          }
        }
      }
    }
    v76 = *a14;
    v77 = *(_DWORD *)(*a14 + 256);
    if ( (v77 == 128 && *(_WORD *)v76 == 1797
       || v77 == 160
       && *(_WORD *)(v76 + 264) == 8
       && !memcmp(*(const void **)(v76 + 272), L"$I30", 8uLL)
       && (unsigned __int16)(*(_WORD *)v76 - 1795) <= 1u)
      && (unsigned int)(v109 - 2) <= 1 )
    {
      v19 = FsRtlCheckOplockEx((POPLOCK)(v76 + 88), *(PIRP *)(a1 + 104), 2u, 0LL, 0LL, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x110000) != 0 )
      {
        v78 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL);
        if ( v78 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v78 + 136), 1u);
          v86 = 1;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 24LL)
            || v109 == 3
            && (v79 = *(_QWORD *)(*a14 + 528)) != 0
            && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v79 + 120)) )
          {
            v19 = -1073741598;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4E01u);
            }
            goto LABEL_222;
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
      {
        v100 = 0LL;
        v101 = 0LL;
        NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104), (__int64)&v100);
        v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), *(_DWORD *)(*a14 + 208));
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
      {
        v100 = 0LL;
        v101 = 0LL;
        NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104), (__int64)&v100);
        FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), 1u);
      }
      if ( v86 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
        v86 = 0;
      }
    }
    goto LABEL_220;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v45 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v45 + 74) = 257;
    *(_BYTE *)(v45 + 76) = 1;
LABEL_99:
    if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
    {
      v46 = 1;
    }
    else
    {
      v46 = 0;
      if ( a10 == 4 )
      {
        v46 = 2;
      }
    }
    NtfsUpdateShareAccess(*(_FILE_OBJECT **)(a2 + 48), v46, *a14, a4);
    goto LABEL_144;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v26 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
    {
      v32 = *a14;
      v33 = *(_QWORD *)(*a14 + 192);
      v34 = *(_QWORD *)(v33 + 248);
      v35 = *(unsigned __int16 *)(v34 + 6);
      if ( v35 > 0x40 || (v35 & 1) != 0 )
      {
        LOWORD(v35) = 0;
      }
      else
      {
        v18 = *(_WORD *)(v34 + 6);
      }
      *(_QWORD *)&v96 = v18;
      *((_QWORD *)&v96 + 1) = v34 + 32;
      v104 = v96;
      v84 = *(unsigned __int16 *)(v32 + 264) >> 1;
      LODWORD(v83) = (unsigned __int16)v35 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v33 + 7872) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v84,
        &create_c19535,
        KeGetCurrentThread(),
        v33,
        CompletionRoutine,
        *(_QWORD *)(v33 + 7880),
        v83,
        v34 + 32,
        *(_QWORD *)(v32 + 184),
        *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL),
        v32,
        *(_DWORD *)(v32 + 256),
        v84,
        *(_QWORD *)(v32 + 272),
        *(unsigned __int16 *)(a2 + 26),
        v89);
    }
    v19 = -1073741757;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4C61u);
    }
    goto LABEL_222;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v38 = 0;
LABEL_81:
    v41 = 1;
    goto LABEL_82;
  }
  if ( v22 )
  {
    v36 = *(_QWORD *)(v22 + 184);
  }
  else
  {
    v36 = 0LL;
  }
  v37 = NtfsWriteCheck((_LIST_ENTRY *)a1, v36, a5, *(_QWORD *)(a1 + 104));
  v38 = v37;
  if ( !v37 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
      v40 = *(unsigned __int16 *)(v39 + 6);
      if ( v40 > 0x40 || (v40 & 1) != 0 )
      {
        v91 = 0;
      }
      else
      {
        v18 = *(_WORD *)(v39 + 6);
        v91 = v18;
      }
      *(_QWORD *)&v97 = v18;
      *((_QWORD *)&v97 + 1) = v39 + 32;
      v105 = v97;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 8), &create_c19574, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4C85u);
    }
    goto LABEL_222;
  }
  v88 = 1;
  if ( v37 )
  {
    goto LABEL_81;
  }
  v41 = -2147483647;
LABEL_82:
  if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
  {
    v42 = 1;
  }
  else
  {
    v42 = 0;
    if ( a10 == 4 )
    {
      v42 = 2;
    }
  }
  v19 = NtfsCheckShareAccess(v107, *(unsigned __int16 *)(a2 + 26), *(_FILE_OBJECT **)(a2 + 48), v42, *a14, a4, v41);
  v87 = v19;
  if ( v19 >= 0 )
  {
    goto LABEL_144;
  }
  if ( !v88 || (v43 = -2147483647, v38) )
  {
    v43 = 1;
  }
  if ( v22 && (*(_DWORD *)(v22 + 156) & 0x40) != 0 )
  {
    v44 = 1;
  }
  else
  {
    v44 = 0;
    if ( a10 == 4 )
    {
      v44 = 2;
    }
  }
  v19 = NtfsReCheckShareAccess(
          v22,
          *(unsigned __int8 *)(a2 + 19),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(_WORD *)(a2 + 26),
          *(_FILE_OBJECT **)(a2 + 48),
          v44,
          *a14,
          a4,
          v43);
  v87 = v19;
  if ( v19 >= 0 )
  {
    goto LABEL_144;
  }
LABEL_222:
  if ( v86 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
  }
  if ( v90 )
  {
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 320LL), v90);
  }
  return (unsigned int)v19;
}
