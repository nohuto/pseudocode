/*
 * XREFs of NtfsOpenAttribute @ 0x140182F80
 * Callers:
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsOpenExistingAttr @ 0x1401815D0 (NtfsOpenExistingAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140026650 (NtfsIncrementCleanupCounts.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     Feature_2608745784__private_IsEnabledDeviceUsageNoInline @ 0x1400457F0 (Feature_2608745784__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0ppwwpipdd_EtwWriteTransfer @ 0x1400464D4 (McTemplateU0ppwwpipdd_EtwWriteTransfer.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsGetCallersUserId @ 0x1400EA3EC (NtfsGetCallersUserId.c)
 *     NtfsSetFileObject @ 0x14013B2A0 (NtfsSetFileObject.c)
 *     NtfsUpdateShareAccess @ 0x1401624F0 (NtfsUpdateShareAccess.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsWriteCheck @ 0x140191FF0 (NtfsWriteCheck.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsRemoveShareAccess @ 0x1401B3F70 (NtfsRemoveShareAccess.c)
 *     NtfsCheckShareAccess @ 0x1401B4160 (NtfsCheckShareAccess.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1401DD460 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsCreateCcb @ 0x1401F3540 (NtfsCreateCcb.c)
 *     NtfsSetShareAccess @ 0x1401FB820 (NtfsSetShareAccess.c)
 *     NtfsQueryRequestOriginator @ 0x14023AAB0 (NtfsQueryRequestOriginator.c)
 *     TxfDeleteTxfFo @ 0x140248C3C (TxfDeleteTxfFo.c)
 *     NtfsReCheckShareAccess @ 0x1402517A0 (NtfsReCheckShareAccess.c)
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
  NTSTATUS v19; // ebx
  __int16 *Scb; // rcx
  __int64 v21; // r15
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // r13
  int v24; // ecx
  int v25; // edx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // r13
  __int64 v31; // r9
  __int64 v32; // r15
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdx
  char v36; // al
  char v37; // r13
  __int64 v38; // rcx
  unsigned int v39; // eax
  int v40; // ecx
  int v41; // r9d
  int v42; // r8d
  int v43; // r10d
  int v44; // ecx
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
  unsigned int v56; // ecx
  int v57; // r9d
  unsigned int v58; // ecx
  __int64 v59; // rdx
  _QWORD *v60; // rax
  _QWORD *v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rbx
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rcx
  int v68; // edx
  __int64 v69; // rax
  char v70; // r9
  int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // rax
  struct _ERESOURCE *v74; // rcx
  __int64 v75; // r15
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-198h]
  __int64 v81; // [rsp+30h] [rbp-188h]
  unsigned int v82; // [rsp+60h] [rbp-158h]
  unsigned int v83; // [rsp+60h] [rbp-158h]
  char v84; // [rsp+80h] [rbp-138h]
  NTSTATUS v85; // [rsp+84h] [rbp-134h]
  char v86; // [rsp+88h] [rbp-130h]
  int v87; // [rsp+8Ch] [rbp-12Ch]
  __int64 v88; // [rsp+98h] [rbp-120h] BYREF
  int v89; // [rsp+A0h] [rbp-118h]
  int v90; // [rsp+A4h] [rbp-114h]
  int v91; // [rsp+A8h] [rbp-110h]
  __int128 v92; // [rsp+B0h] [rbp-108h]
  __int128 v93; // [rsp+C0h] [rbp-F8h]
  __int128 v94; // [rsp+D0h] [rbp-E8h]
  __int128 v95; // [rsp+E0h] [rbp-D8h]
  __int128 v96; // [rsp+F0h] [rbp-C8h]
  __int128 v97; // [rsp+100h] [rbp-B8h]
  __int128 v98; // [rsp+110h] [rbp-A8h]
  __int64 v99; // [rsp+120h] [rbp-98h]
  __int128 v100; // [rsp+130h] [rbp-88h]
  __int128 v101; // [rsp+140h] [rbp-78h]
  __int128 v102; // [rsp+150h] [rbp-68h]
  __int128 v103; // [rsp+160h] [rbp-58h]
  __int128 v104; // [rsp+170h] [rbp-48h]
  int v105; // [rsp+1D0h] [rbp+18h]
  int v107; // [rsp+208h] [rbp+50h]

  v18 = 0;
  v88 = 0LL;
  v19 = 0;
  v85 = 0;
  v84 = 0;
  v86 = 0;
  v105 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v87 = v105;
  Scb = (__int16 *)*a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = (__int64)Scb;
  }
  if ( (*((_DWORD *)Scb + 50) & 2) != 0 )
  {
    if ( !*((_QWORD *)Scb + 66) || (v21 = a15, !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1)) )
    {
      v19 = -1073741738;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA4B10u);
      goto LABEL_222;
    }
  }
  else
  {
    v21 = a15;
  }
  IsEnabledDeviceUsageNoInline = Feature_2608745784__private_IsEnabledDeviceUsageNoInline();
  v23 = *a14;
  v24 = *(_DWORD *)(*a14 + 544);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v25 = v105;
    if ( v24 && (v105 & 6) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(v23 + 192) + 248LL);
        v27 = *(unsigned __int16 *)(v26 + 6);
        if ( v27 <= 0x40 && (v27 & 1) == 0 )
          v18 = *(_WORD *)(v26 + 6);
        *(_QWORD *)&v92 = v18;
        *((_QWORD *)&v92 + 1) = v26 + 32;
        v100 = v92;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(*(unsigned int *)(v23 + 544), &create_c19236, KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B34u);
      goto LABEL_222;
    }
  }
  else
  {
    if ( v24 && (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(v23 + 192) + 248LL);
        v29 = *(unsigned __int16 *)(v28 + 6);
        if ( v29 <= 0x40 && (v29 & 1) == 0 )
          v18 = *(_WORD *)(v28 + 6);
        *(_QWORD *)&v93 = v18;
        *((_QWORD *)&v93 + 1) = v28 + 32;
        v101 = v93;
        McTemplateU0ppwwpipdd_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL),
          &create_c19261,
          KeGetCurrentThread());
      }
      v19 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4B4Du);
      goto LABEL_222;
    }
    v25 = v105;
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
  if ( v21 )
  {
    v30 = a5;
    v19 = TxfOpenFileProcessing(a1, a5, *a14, a4, v25, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v21, (__int64)&v88);
    v85 = v19;
    v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v105 = v25;
    v87 = v25;
    if ( v19 )
      goto LABEL_222;
  }
  else
  {
    v30 = a5;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      v19 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA4B7Du);
      goto LABEL_222;
    }
    if ( *(_DWORD *)(*a14 + 208)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      v19 = -1073741598;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4B8Bu);
      goto LABEL_222;
    }
  }
  if ( a9 == 1 )
    goto LABEL_99;
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v25 & 0x10027) != 0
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
          v90 = 0;
          LOWORD(v50) = 0;
        }
        else
        {
          v18 = *(_WORD *)(v49 + 6);
          v90 = v18;
        }
        *(_QWORD *)&v96 = v18;
        *((_QWORD *)&v96 + 1) = v49 + 32;
        v104 = v96;
        v83 = *(unsigned __int16 *)(v47 + 264) >> 1;
        LODWORD(v81) = (unsigned __int16)v50 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v48 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          v83,
          &create_c19391,
          KeGetCurrentThread(),
          v48,
          CompletionRoutine,
          *(_QWORD *)(v48 + 7880),
          v81,
          v49 + 32,
          *(_QWORD *)(v47 + 184),
          *(_QWORD *)(*(_QWORD *)(v47 + 184) + 8LL),
          v47,
          *(_DWORD *)(v47 + 256),
          v83,
          *(_QWORD *)(v47 + 272),
          *(unsigned __int16 *)(a2 + 26),
          v87);
      }
      v19 = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4BD1u);
      goto LABEL_222;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
      v52 = 0;
      v53 = 0;
    }
    else
    {
      if ( v21 )
        v51 = *(_QWORD *)(v21 + 184);
      else
        v51 = 0LL;
      v52 = NtfsWriteCheck(a1, v51, v30, *(_QWORD *)(a1 + 104));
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
              v91 = 0;
            }
            else
            {
              v18 = *(_WORD *)(v54 + 6);
              v91 = v18;
            }
            *(_QWORD *)&v97 = v18;
            *((_QWORD *)&v97 + 1) = v54 + 32;
            v98 = v97;
            McTemplateU0ppwwpidd_EtwWriteTransfer(*(unsigned __int16 *)(a2 + 26), &create_c19432, KeGetCurrentThread());
          }
          v19 = -1073741790;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4BF7u);
          goto LABEL_222;
        }
        v52 = 0;
      }
    }
    if ( !v53 || (v56 = 0x80000000, v52) )
      v56 = 0;
    if ( v21 && (*(_DWORD *)(v21 + 156) & 0x40) != 0 )
    {
      v57 = 1;
    }
    else
    {
      v57 = 0;
      if ( a10 == 4 )
        v57 = 2;
    }
    NtfsSetShareAccess(v105, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v57, *a14, a4, v56);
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
    LOBYTE(v42) = a8 == 160 || a10 == 4;
    *a16 = NtfsCreateCcb(a5, *a14, v42, *(unsigned __int16 *)(a5 + 34), v58, *(_QWORD *)(a2 + 48), a6, (__int64)&v88);
    v59 = a5;
    if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
    {
      *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
      v59 = a5;
    }
    *(_DWORD *)(*a16 + 100) = *(_DWORD *)(a1 + 264);
    if ( a4 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v59 + 104) + 8LL));
      v60 = (_QWORD *)(*a16 + 56);
      v61 = *(_QWORD **)(a4 + 128);
      if ( *v61 != a4 + 120 )
        __fastfail(3u);
      *v60 = a4 + 120;
      v60[1] = v61;
      *v61 = v60;
      *(_QWORD *)(a4 + 128) = v60;
      *(_QWORD *)(*a16 + 72) = a4;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
    }
    if ( v21 )
    {
      if ( (*(_DWORD *)(v21 + 156) & 0x400000) != 0 )
        SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x10u);
      if ( (*(_DWORD *)(v21 + 156) & 0x800000) != 0 )
        SetFlagInterlocked((unsigned int *)(*a16 + 8), 0x40000u);
    }
    v62 = *a16;
    v63 = *(_QWORD *)(*a16 + 80);
    if ( v63 )
    {
      v64 = *(_QWORD *)(v63 + 8);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL), 1u);
      if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
      {
        ++*(_DWORD *)(v64 + 12);
      }
      else
      {
        ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 16) + 64LL) + 144LL);
        ++*(_DWORD *)(*(_QWORD *)(v64 + 16) + 36LL);
        if ( a4 )
          ++*(_DWORD *)(a4 + 32);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
      *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
      v62 = *a16;
      v19 = v85;
      LOBYTE(v105) = v87;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      SetFlagInterlocked((unsigned int *)(v62 + 8), 2u);
      v62 = *a16;
    }
    if ( a12 >= 0 || (v65 = *(_DWORD *)(v62 + 8), v66 = 1LL, (v65 & 2) != 0) )
      v66 = 0LL;
    NtfsIncrementCleanupCounts(v66, *a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v66);
    v68 = *(_DWORD *)(a5 + 4);
    v70 = 0;
    if ( (v68 & 0x40000000) == 0 )
    {
      v69 = *(_QWORD *)(a2 + 48);
      v67 = *(unsigned __int8 *)(v69 + 75);
      if ( !*(_WORD *)(v69 + 75) )
        v70 = 1;
    }
    NtfsIncrementCloseCounts(v67, *a14, (v68 & 0x40000004) != 0, v70);
    v71 = a10;
    if ( (*(_BYTE *)(*a14 + 512) & 4) != 0 )
      v71 = 6;
    v107 = v71;
    NtfsSetFileObject(a1, *(_QWORD **)(a2 + 48), v71, *a14, *a16);
    if ( !a11 && (v105 & 7) != 0 )
    {
      v72 = *a14;
      if ( *(_DWORD *)(*a14 + 256) == 128
        && (*(_DWORD *)(v72 + 200) & 0x20000) == 0
        && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
        && *(_DWORD *)(v72 + 208) == *(_DWORD *)(v72 + 204)
        && !*(_DWORD *)(v72 + 452) )
      {
        v73 = *(_QWORD *)(v72 + 288);
        if ( *(_QWORD *)(v73 + 16) )
        {
          if ( !*(_QWORD *)(v73 + 32) && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v73 + 16), 0LL) )
          {
            if ( (*(_DWORD *)(*a14 + 200) & 0x20) != 0 && (*(_DWORD *)(*(_QWORD *)(*a14 + 184) + 4LL) & 0x100) == 0 )
            {
              v74 = *(struct _ERESOURCE **)(a5 + 112);
              if ( v74 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v74) )
              {
                *(_DWORD *)(a1 + 4) |= 0x10000u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675271LL);
              }
              NtfsFlushAndPurgeScb(a1, *a14);
            }
            v19 = v85;
          }
        }
      }
    }
    v75 = *a14;
    v76 = *(_DWORD *)(*a14 + 256);
    if ( (v76 == 128 && *(_WORD *)v75 == 1797
       || v76 == 160
       && *(_WORD *)(v75 + 264) == 8
       && !memcmp(*(const void **)(v75 + 272), L"$I30", 8uLL)
       && (unsigned __int16)(*(_WORD *)v75 - 1795) <= 1u)
      && (unsigned int)(v107 - 2) <= 1 )
    {
      v19 = FsRtlCheckOplockEx((POPLOCK)(v75 + 88), *(PIRP *)(a1 + 104), 2u, 0LL, 0LL, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x110000) != 0 )
      {
        v77 = *(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL);
        if ( v77 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v77 + 136), 1u);
          v84 = 1;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 24LL)
            || v107 == 3
            && (v78 = *(_QWORD *)(*a14 + 528)) != 0
            && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v78 + 120)) )
          {
            v19 = -1073741598;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0xA4E01u);
            goto LABEL_222;
          }
        }
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x10000) != 0 )
      {
        v98 = 0LL;
        v99 = 0LL;
        NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104));
        v19 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), *(_DWORD *)(*a14 + 208));
      }
      if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
      {
        v98 = 0LL;
        v99 = 0LL;
        NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104));
        FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), 1u);
      }
      if ( v84 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
        v84 = 0;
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
    if ( v21 && (*(_DWORD *)(v21 + 156) & 0x40) != 0 )
    {
      v46 = 1;
    }
    else
    {
      v46 = 0;
      if ( a10 == 4 )
        v46 = 2;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v46, *a14, a4);
    goto LABEL_144;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v25 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 288) + 16LL)) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
    {
      v31 = *a14;
      v32 = *(_QWORD *)(*a14 + 192);
      v33 = *(_QWORD *)(v32 + 248);
      v34 = *(unsigned __int16 *)(v33 + 6);
      if ( v34 > 0x40 || (v34 & 1) != 0 )
        LOWORD(v34) = 0;
      else
        v18 = *(_WORD *)(v33 + 6);
      *(_QWORD *)&v94 = v18;
      *((_QWORD *)&v94 + 1) = v33 + 32;
      v102 = v94;
      v82 = *(unsigned __int16 *)(v31 + 264) >> 1;
      LODWORD(v81) = (unsigned __int16)v34 >> 1;
      LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v32 + 7872) >> 1;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        v82,
        &create_c19535,
        KeGetCurrentThread(),
        v32,
        CompletionRoutine,
        *(_QWORD *)(v32 + 7880),
        v81,
        v33 + 32,
        *(_QWORD *)(v31 + 184),
        *(_QWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
        v31,
        *(_DWORD *)(v31 + 256),
        v82,
        *(_QWORD *)(v31 + 272),
        *(unsigned __int16 *)(a2 + 26),
        v87);
    }
    v19 = -1073741757;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xA4C61u);
    goto LABEL_222;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
  {
    v37 = 0;
LABEL_81:
    v40 = 1;
    goto LABEL_82;
  }
  if ( v21 )
    v35 = *(_QWORD *)(v21 + 184);
  else
    v35 = 0LL;
  v36 = NtfsWriteCheck(a1, v35, a5, *(_QWORD *)(a1 + 104));
  v37 = v36;
  if ( !v36 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v38 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
      v39 = *(unsigned __int16 *)(v38 + 6);
      if ( v39 > 0x40 || (v39 & 1) != 0 )
      {
        v89 = 0;
      }
      else
      {
        v18 = *(_WORD *)(v38 + 6);
        v89 = v18;
      }
      *(_QWORD *)&v95 = v18;
      *((_QWORD *)&v95 + 1) = v38 + 32;
      v103 = v95;
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a5 + 8), &create_c19574, KeGetCurrentThread());
    }
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA4C85u);
    goto LABEL_222;
  }
  v86 = 1;
  if ( v36 )
    goto LABEL_81;
  v40 = -2147483647;
LABEL_82:
  if ( v21 && (*(_DWORD *)(v21 + 156) & 0x40) != 0 )
  {
    v41 = 1;
  }
  else
  {
    v41 = 0;
    if ( a10 == 4 )
      v41 = 2;
  }
  v19 = NtfsCheckShareAccess(v105, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v41, *a14, a4, v40);
  v85 = v19;
  if ( v19 >= 0 )
    goto LABEL_144;
  if ( !v86 || (v43 = -2147483647, v37) )
    v43 = 1;
  if ( v21 && (*(_DWORD *)(v21 + 156) & 0x40) != 0 )
  {
    v44 = 1;
  }
  else
  {
    v44 = 0;
    if ( a10 == 4 )
      v44 = 2;
  }
  v19 = NtfsReCheckShareAccess(
          v21,
          *(unsigned __int8 *)(a2 + 19),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned __int16 *)(a2 + 26),
          *(_QWORD *)(a2 + 48),
          v44,
          *a14,
          a4,
          v43);
  v85 = v19;
  if ( v19 >= 0 )
    goto LABEL_144;
LABEL_222:
  if ( v84 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 328LL) + 136LL));
  if ( v88 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*a14 + 184) + 320LL));
  return (unsigned int)v19;
}
