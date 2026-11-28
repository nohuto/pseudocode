/*
 * XREFs of NtfsCommonQueryInformation @ 0x14016C060
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031588 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1400402AC (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x14004231C (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     _local_unwind_0 @ 0x14005AA82 (_local_unwind_0.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsFillStandardLinkInfo @ 0x14014B240 (NtfsFillStandardLinkInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryNameInfo @ 0x14016AF70 (NtfsQueryNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsQueryStandardInfo @ 0x14016F150 (NtfsQueryStandardInfo.c)
 *     NtfsQueryStreamsInfo @ 0x14017FE00 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADE20 (NtfsQueryCompressedFileSize.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401BE100 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1401BF320 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401BFBD4 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C03F0 (NtfsQueryStatLxInfo.c)
 *     NtfsQueryBasicInfo @ 0x140204890 (NtfsQueryBasicInfo.c)
 *     NtfsQueryEaInfo @ 0x140227FF0 (NtfsQueryEaInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x140230AA0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryLinksInfo @ 0x14023E6B0 (NtfsQueryLinksInfo.c)
 *     NtfsQueryAlternateNameInfo @ 0x14025D190 (NtfsQueryAlternateNameInfo.c)
 *     NtfsGetSfioReservation @ 0x1402A22B8 (NtfsGetSfioReservation.c)
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, unsigned __int64 a2)
{
  int v3; // r12d
  char v4; // si
  char v5; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r13
  int v20; // ecx
  __int64 v21; // r8
  BOOLEAN v22; // si
  __int64 v23; // r13
  __int64 v24; // rax
  __int64 v25; // rax
  int v26; // edx
  int v27; // eax
  unsigned int v28; // eax
  void *v29; // rcx
  __int64 v30; // rsi
  NTSTATUS v31; // ebx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  signed __int16 v35; // ax
  signed __int16 v36; // tt
  __int64 v37; // rdx
  char v38; // r9
  NTSTATUS NameInfo; // eax
  __int64 v40; // rsi
  unsigned __int64 v41; // r13
  __int64 v42; // rdi
  int v43; // edx
  __int64 v44; // rcx
  LARGE_INTEGER *v45; // rdi
  _QWORD *v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rdx
  unsigned int v49; // eax
  unsigned __int16 v50; // cx
  _QWORD *v51; // rdi
  __int64 v52; // rcx
  int v53; // edx
  int v54; // eax
  unsigned int v55; // eax
  void *v56; // rcx
  int v57; // eax
  unsigned int v58; // eax
  void *v59; // rcx
  int v60; // r8d
  _QWORD *v61; // rdi
  int v62; // edx
  char *v63; // rcx
  char v64; // al
  char PreviousMode; // al
  _DWORD *v66; // rdi
  _DWORD *v68; // rdi
  _DWORD *v69; // rdi
  _QWORD *v70; // rdi
  __int64 v71; // r9
  __int64 v72; // rdx
  unsigned int v73; // eax
  unsigned __int16 v74; // cx
  int v75; // edx
  __int64 v76; // rdi
  __int64 v77; // r10
  __int64 v78; // rcx
  int v79; // r11d
  int v80; // edx
  __int64 v81; // r8
  int v82; // ecx
  int v83; // r9d
  int v84; // edx
  unsigned __int64 v85; // rax
  __int64 v86; // r8
  int v87; // ecx
  int v88; // ecx
  int v89; // ecx
  _QWORD *v90; // rdi
  _QWORD *v91; // rdi
  __int64 v92; // rax
  void *v93; // rbx
  __int64 v94; // rax
  NTSTATUS v95; // ebx
  bool v96; // sf
  __int64 v98; // [rsp+0h] [rbp-188h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-168h]
  __int64 v100; // [rsp+28h] [rbp-160h]
  __int64 v101; // [rsp+30h] [rbp-158h]
  char v102[8]; // [rsp+38h] [rbp-150h]
  __int64 v103; // [rsp+40h] [rbp-148h]
  __int64 v104; // [rsp+48h] [rbp-140h]
  __int64 v105; // [rsp+50h] [rbp-138h]
  __int64 v106; // [rsp+58h] [rbp-130h]
  __int64 v107; // [rsp+60h] [rbp-128h]
  __int64 v108; // [rsp+68h] [rbp-120h]
  __int64 v109; // [rsp+70h] [rbp-118h]
  int v110; // [rsp+78h] [rbp-110h]
  NTSTATUS Status; // [rsp+80h] [rbp-108h]
  char v112; // [rsp+84h] [rbp-104h]
  __int64 v113; // [rsp+88h] [rbp-100h]
  char v114; // [rsp+90h] [rbp-F8h]
  char v115; // [rsp+91h] [rbp-F7h]
  char v116; // [rsp+92h] [rbp-F6h]
  void *v117[2]; // [rsp+A0h] [rbp-E8h]
  __int64 v118; // [rsp+B0h] [rbp-D8h]
  int v119; // [rsp+B8h] [rbp-D0h]
  int v120; // [rsp+BCh] [rbp-CCh]
  int v121; // [rsp+C0h] [rbp-C8h]
  int v122[4]; // [rsp+D0h] [rbp-B8h]
  __int64 v123; // [rsp+E0h] [rbp-A8h]
  __int64 v124; // [rsp+E8h] [rbp-A0h]
  __int64 v125; // [rsp+F0h] [rbp-98h]
  __int64 v126; // [rsp+F8h] [rbp-90h]
  __int64 v127; // [rsp+100h] [rbp-88h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+108h] [rbp-80h] BYREF
  __int64 *v129; // [rsp+128h] [rbp-60h]
  __int128 v130; // [rsp+130h] [rbp-58h]
  __int128 v131; // [rsp+140h] [rbp-48h]
  int v133; // [rsp+198h] [rbp+10h]
  BOOLEAN v134; // [rsp+1A0h] [rbp+18h]
  BOOLEAN v135; // [rsp+1A0h] [rbp+18h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+1A0h] [rbp+18h]
  __int64 v137; // [rsp+1A8h] [rbp+20h] BYREF

  v129 = &v98;
  v3 = 0;
  Status = 0;
  v4 = 0;
  v112 = 0;
  v116 = 0;
  v5 = 0;
  v115 = 0;
  v120 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v114 = 0;
  v126 = *(_QWORD *)(a2 + 184);
  LODWORD(v137) = *(_DWORD *)(v126 + 8);
  v6 = *(int *)(v126 + 16);
  v117[0] = *(void **)(a2 + 24);
  v7 = *(_QWORD *)(v126 + 48);
  *(_QWORD *)v122 = v7;
  v8 = *(_QWORD *)(v7 + 24);
  v127 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v118 = v10;
    v125 = v10;
    v123 = v9;
    v11 = *(_QWORD *)(v8 + 184);
    v113 = v11;
    v124 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v118 = 0LL;
    v125 = 0LL;
    v9 = 0LL;
    v123 = 0LL;
    v11 = 0LL;
    v113 = 0LL;
    v124 = 0LL;
    v13 = 1;
  }
  v119 = v13;
  if ( v13 != 6 && (v87 = v13 - 2) != 0 && (v88 = v87 - 1) != 0 )
  {
    v89 = v88 - 1;
    if ( !v89 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF04F7u);
        Status = -1073741811;
        goto LABEL_97;
      }
      goto LABEL_140;
    }
    if ( v89 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06F4u);
      goto LABEL_140;
    }
  }
  else
  {
    v14 = *(_DWORD *)(v9 + 4);
    v121 = v14;
    if ( (v14 & 8) != 0 || (*(_DWORD *)(v9 + 8) & 0x20) != 0 )
    {
      if ( (v14 & 8) != 0 && (_DWORD)v6 == 21 && !*(_QWORD *)(v9 + 72) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0509u);
          Status = -1073741811;
          goto LABEL_97;
        }
LABEL_140:
        Status = -1073741811;
LABEL_97:
        v40 = v113;
LABEL_98:
        v41 = a2;
        goto LABEL_99;
      }
      if ( (unsigned int)v6 <= 0x30 )
      {
        v47 = 0x1000000040200LL;
        if ( _bittest64(&v47, v6) )
        {
          if ( (v14 & 0x88) == 0x88 )
          {
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
              || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) == 0 )
            {
              v40 = v113;
            }
            else
            {
              v48 = *(_QWORD *)(v10 + 248);
              v49 = *(unsigned __int16 *)(v48 + 6);
              if ( v49 > 0x40 || (v49 & 1) != 0 )
              {
                v50 = 0;
                LOWORD(v49) = 0;
              }
              else
              {
                v50 = *(_WORD *)(v48 + 6);
              }
              *(_QWORD *)v122 = v50;
              *(_QWORD *)&v122[2] = v48 + 32;
              v130 = *(_OWORD *)v122;
              v80 = *(_DWORD *)(v8 + 256);
              v81 = *(_QWORD *)(v11 + 8);
              v82 = *(unsigned __int16 *)(v8 + 264) >> 1;
              v83 = *(unsigned __int16 *)(v10 + 7872) >> 1;
              LODWORD(v109) = v121;
              v108 = *(_QWORD *)(v8 + 272);
              LODWORD(v107) = v82;
              LODWORD(v106) = v80;
              v105 = v8;
              v104 = v81;
              v40 = v113;
              v103 = v113;
              *(_QWORD *)v102 = *(_QWORD *)&v122[2];
              LODWORD(v101) = (unsigned __int16)v49 >> 1;
              v100 = *(_QWORD *)(v118 + 7880);
              LODWORD(Timeout) = v83;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                v118,
                &fileinfo_c1314,
                KeGetCurrentThread(),
                v118,
                Timeout,
                v100,
                v101,
                *(_QWORD *)&v122[2],
                v113,
                v81,
                v8,
                v106,
                v107,
                v108,
                v109);
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0534u);
            Status = -1073741790;
            goto LABEL_98;
          }
          if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
          {
            v53 = *(_DWORD *)(a1 + 12) & 1;
            v135 = (v53 != 0 ? 4 : 0) != 0 || v53 != 0;
            while ( 1 )
            {
              v54 = *(_DWORD *)(a1 + 288);
              if ( !v54 )
                break;
              v55 = v54 - 1;
              *(_DWORD *)(a1 + 288) = v55;
              v56 = *(void **)(a1 + 16 * (v55 + 19LL));
              if ( v56 )
              {
                CcUnpinData(v56);
                *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
              }
            }
            if ( !ExAcquireResourceSharedLite((PERESOURCE)(v118 + 2160), v135) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
            goto LABEL_58;
          }
          while ( 1 )
          {
            v57 = *(_DWORD *)(a1 + 288);
            if ( !v57 )
              break;
            v58 = v57 - 1;
            *(_DWORD *)(a1 + 288) = v58;
            v59 = *(void **)(a1 + 16 * (v58 + 19LL));
            if ( v59 )
            {
              CcUnpinData(v59);
              *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
            }
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v118 + 2160), *(_BYTE *)(a1 + 12) & 1) )
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901607LL);
LABEL_167:
          if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v118 + 2160)) == 1 )
          {
            *(_QWORD *)(v118 + 2264) = UnbiasedInterruptTime;
            *(_QWORD *)(v118 + 2272) = KeQueryUnbiasedInterruptTime();
            v116 = 1;
            goto LABEL_11;
          }
          goto LABEL_58;
        }
      }
    }
  }
  if ( !v9 || (_DWORD)v6 == 48 || *(_QWORD *)(v11 + 328) && (_DWORD)v6 == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      v26 = *(_DWORD *)(a1 + 12) & 1;
      v134 = (v26 != 0 ? 4 : 0) != 0 || v26 != 0;
      while ( 1 )
      {
        v27 = *(_DWORD *)(a1 + 288);
        if ( !v27 )
          break;
        v28 = v27 - 1;
        *(_DWORD *)(a1 + 288) = v28;
        v29 = *(void **)(a1 + 16 * (v28 + 19LL));
        if ( v29 )
        {
          CcUnpinData(v29);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v118 + 2160), v134) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
LABEL_58:
      v116 = 1;
      goto LABEL_11;
    }
    NtfsPurgeFileRecordCache(a1);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v118 + 2160), *(_BYTE *)(a1 + 12) & 1) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901607LL);
    goto LABEL_167;
  }
LABEL_11:
  v15 = (unsigned int)(v6 - 18);
  if ( (unsigned int)v15 <= 0x3B && (v16 = 0x814001000010401LL, _bittest64(&v16, v15)) || (_DWORD)v6 == 5 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(v8 + 16) )
      {
        v22 = 0;
        if ( *(_WORD *)v8 == 1794 )
          v23 = v8;
        else
          v23 = *(_QWORD *)(v8 + 184);
        do
        {
          if ( (*(_DWORD *)(v23 + 16) & 0x200) == 0
            || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2160LL)) )
          {
            if ( v22 )
              break;
          }
          else
          {
            if ( v22 )
              ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 112), 1u);
        }
        while ( v22 );
        v5 = 1;
        v115 = 1;
        if ( (_DWORD)v6 != 54 )
        {
          FsRtlAcquireEofLock(v8 + 120, v8 + 160);
          *(_QWORD *)(a1 + 56) = v8;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v113, v8, 0);
      v4 = 1;
      v112 = 1;
    }
  }
  if ( !v5 )
  {
    if ( *(_QWORD *)(v8 + 16) )
    {
      LOBYTE(v11) = 1;
      NtfsAcquirePagingShared(a1, v8, v11, 0LL);
      v115 = 1;
      if ( (_DWORD)v6 != 54 )
      {
        FsRtlAcquireEofLock(v8 + 120, v8 + 160);
        if ( a1 )
          *(_QWORD *)(a1 + 56) = v8;
      }
    }
  }
  v17 = (unsigned int)(v6 - 9);
  if ( (unsigned int)v17 > 0x3A || (v18 = 0x400008000000201LL, !_bittest64(&v18, v17)) )
  {
    if ( !v4 )
    {
      v19 = v113;
      NtfsAcquireSharedFcb(a1, v113, v8, 0);
      v112 = 1;
      goto LABEL_23;
    }
LABEL_290:
    v19 = v113;
    goto LABEL_23;
  }
  if ( v4 )
    goto LABEL_290;
  v19 = v113;
  NtfsAcquireExclusiveFcb(a1, v113, v8, 8);
  v112 = 1;
LABEL_23:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x8000) != 0 )
    {
      v24 = *(_QWORD *)(v19 + 328);
      if ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 4) & 0x200000) != 0
          || (v25 = *(_QWORD *)(v8 + 528)) != 0 && (*(_DWORD *)(v25 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF05CFu);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 984527LL);
        }
      }
    }
  }
  v20 = *(_DWORD *)(v8 + 512);
  if ( (v20 & 0x10000) != 0 || (v21 = v118, (*(_DWORD *)(v118 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF05DCu);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 984540LL);
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF05E4u);
    NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 984548LL);
  }
  if ( v9 )
  {
    if ( *(int *)(v9 + 4) < 0 )
    {
      v30 = *(_QWORD *)v122;
    }
    else
    {
      v30 = *(_QWORD *)v122;
      Status = TxfSetupTransactionContextFromCcb(a1, v122[0], 0, 0, 0LL);
      if ( Status )
      {
        v31 = Status;
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF05F0u);
        }
        ExRaiseStatus(v31);
      }
      v32 = *(_QWORD *)(v9 + 80);
      if ( !v32 || (*(_DWORD *)(v32 + 4) & 2) == 0 || (v33 = 1, !*(_DWORD *)(v32 + 36)) )
        v33 = 0;
      v120 = v33;
      v21 = v118;
    }
  }
  else
  {
    v30 = *(_QWORD *)v122;
    if ( *(_QWORD *)(*(_QWORD *)v122 + 40LL) != *(_QWORD *)(v8 + 288) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF05FCu);
      ExRaiseStatus(-1072103421);
    }
  }
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)v6 > 0x3B || (v44 = 0x8410004004442F0LL, !_bittest64(&v44, v6)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0615u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0616u);
        local_unwind_0((__int64)v129, (__int64)&loc_14016DB38);
        goto LABEL_112;
      }
    }
  }
  v34 = *(_QWORD *)(v19 + 104);
  if ( (*(_WORD *)(v34 + 4) & 7) != 0 )
  {
    _m_prefetchw((const void *)(v34 + 4));
    v35 = *(_WORD *)(v34 + 4);
    do
    {
      v36 = v35;
      v35 = _InterlockedCompareExchange16((volatile signed __int16 *)(v34 + 4), v35 & 0xFFF8, v35);
    }
    while ( v36 != v35 );
    if ( (v35 & 7) != 0 )
    {
      v37 = MEMORY[0xFFFFF78000000014];
      if ( (v35 & 2) != 0 )
        *(_QWORD *)(v19 + 136) = MEMORY[0xFFFFF78000000014];
      if ( (v35 & 4) != 0 )
        *(_QWORD *)(v19 + 144) = v37;
      if ( (v35 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v35 & 6) != 0 || (*(_DWORD *)(v19 + 4) & 0x10) != 0) )
        *(_QWORD *)(v19 + 192) = v37;
    }
  }
  switch ( (_DWORD)v6 )
  {
    case 9:
      v38 = 0;
LABEL_94:
      v101 = v9;
      v100 = (__int64)&v137;
      Timeout = (PLARGE_INTEGER)v117[0];
      goto LABEL_95;
    case 0x12:
LABEL_112:
      LODWORD(v137) = v137 - 12;
      v45 = (LARGE_INTEGER *)v117[0];
      NtfsQueryBasicInfo(v30, v8, v117[0], (unsigned int)&v137, v9);
      NtfsQueryStandardInfo(a1, v30, v8, (_DWORD)v45 + 40, (__int64)&v137, v9);
      v45[8].QuadPart = 0LL;
      LODWORD(v137) = v137 - 8;
      v45[8] = *(LARGE_INTEGER *)(*(_QWORD *)(v8 + 184) + 8LL);
      NtfsQueryEaInfo(a1, v8, &v45[9], &v137);
      v45[10].QuadPart = 0LL;
      LODWORD(v137) = v137 - 8;
      v45[10] = *(LARGE_INTEGER *)(v30 + 104);
      v101 = v9;
      v100 = (__int64)&v137;
      Timeout = v45 + 12;
      v38 = 0;
LABEL_95:
      NameInfo = NtfsQueryNameInfo((_DWORD *)a1, v30, v8, v38, (__int64)Timeout, (int *)v100, v101);
LABEL_96:
      Status = NameInfo;
      goto LABEL_97;
    case 0x30:
      v38 = 1;
      goto LABEL_94;
  }
  switch ( (int)v6 )
  {
    case 4:
      NtfsQueryBasicInfo(v30, v8, v117[0], (unsigned int)&v137, v9);
      goto LABEL_97;
    case 5:
      NtfsQueryStandardInfo(a1, v30, v8, v117[0], (__int64)&v137, v9);
      goto LABEL_97;
    case 6:
      v46 = v117[0];
      *(_QWORD *)v117[0] = 0LL;
      LODWORD(v137) = v137 - 8;
      *v46 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
      goto LABEL_97;
    case 7:
      NtfsQueryEaInfo(a1, v8, v117[0], &v137);
      goto LABEL_97;
    case 14:
      v61 = v117[0];
      *(_QWORD *)v117[0] = 0LL;
      LODWORD(v137) = v137 - 8;
      *v61 = *(_QWORD *)(v30 + 104);
      goto LABEL_97;
    case 21:
      NameInfo = NtfsQueryAlternateNameInfo(a1, v8, v9, v117[0], (__int64)&v137);
      goto LABEL_96;
    case 22:
      NameInfo = NtfsQueryStreamsInfo(a1, v19, v117[0], &v137);
      goto LABEL_96;
    case 28:
      NameInfo = NtfsQueryCompressedFileSize(a1, (__int64)v117[0], (__int64)&v137);
      goto LABEL_96;
    case 34:
      if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 && *(_DWORD *)(v8 + 256) != 160 )
        NtfsUpdateScbFromAttribute(a1, v8, 0LL);
      LODWORD(v137) = v137 - 56;
      NtfsFillNetworkOpenInfo(a1, 0, v30, v117[0], v8, v9);
      goto LABEL_97;
    case 35:
      NtfsQueryAttributeTagInfo(a1, v30, v8, v9, (__int64)v117[0], (__int64)&v137);
      goto LABEL_97;
    case 44:
      if ( v119 == 2 )
      {
        v41 = a2;
        Status = NtfsGetSfioReservation(a1, a2, v30, v21, (__int64)v117[0], (__int64)&v137);
        v40 = v113;
        goto LABEL_99;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_140;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0691u);
      Status = -1073741811;
      goto LABEL_97;
    case 46:
      v60 = v19;
      v41 = a2;
      Status = NtfsQueryLinksInfo(a1, a2, v60, (unsigned int)&v137, v9);
      v40 = v113;
      goto LABEL_99;
    case 54:
      LODWORD(v137) = v137 - 12;
      if ( (*(_DWORD *)(v8 + 200) & 0x20) == 0 && *(_DWORD *)(v8 + 256) != 160 )
        NtfsUpdateScbFromAttribute(a1, v8, 0LL);
      NtfsFillStandardLinkInfo(a1, v30, (__int64)v117[0], v8, v9);
      goto LABEL_97;
    case 59:
      LODWORD(v137) = v137 - 24;
      v51 = v117[0];
      *(_QWORD *)v117[0] = *(_QWORD *)(*(_QWORD *)(v8 + 192) + 440LL);
      v51[2] = 0LL;
      v52 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
      v51[1] = v52;
      if ( *(int *)(v8 + 200) < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v52,
            &EFS_OFFLOADING_INITIATE,
            v21,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL));
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        McTemplateK0ixqzr2_EtwWriteTransfer(
          v52,
          &EFS_LEGACY_INITIATE,
          v21,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 96LL) + 440LL),
          *(_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL));
      }
      goto LABEL_97;
    case 67:
      if ( (unsigned int)v137 >= 8 )
      {
        v68 = v117[0];
        *(_DWORD *)v117[0] = *(unsigned __int8 *)(v19 + 232);
        v68[1] = *(_DWORD *)(v19 + 236);
        LODWORD(v137) = v137 - 8;
        Status = 0;
        goto LABEL_97;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x44007Cu);
      goto LABEL_217;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v114 = 1;
      NtfsQueryStatInfo(a1, (int)&SubjectContext, v30, v8, v117[0], (__int64)&v137, v9, 1);
      goto LABEL_97;
    case 70:
      SeCaptureSubjectContext(&SubjectContext);
      v114 = 1;
      NameInfo = NtfsQueryStatLxInfo(a1, (int)&SubjectContext, v30, v8, v117[0], (__int64)&v137, v9);
      goto LABEL_96;
    case 71:
      if ( (unsigned int)v137 < 4 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_217;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0EAAu);
        Status = -1073741789;
        goto LABEL_97;
      }
      v41 = a2;
      if ( a2 )
      {
        v63 = *(char **)(a2 + 184);
        v64 = *v63;
        if ( !*v63 )
        {
          if ( (v63[2] & 1) != 0 )
            goto LABEL_224;
LABEL_189:
          PreviousMode = *(_BYTE *)(a2 + 64);
          goto LABEL_190;
        }
        if ( v64 == 13 )
        {
          if ( !*(_BYTE *)(a2 + 64) && v63[1] == 4 )
            goto LABEL_191;
          goto LABEL_224;
        }
        if ( v64 != 6 )
        {
          if ( v64 == 5 && *((_DWORD *)v63 + 4) == 71 && (v63[2] & 1) != 0 )
            goto LABEL_224;
          goto LABEL_189;
        }
        v84 = *((_DWORD *)v63 + 4);
        v85 = (unsigned int)(v84 - 10);
        if ( (unsigned int)v85 > 0x3E || (v86 = 0x4080000000000003LL, !_bittest64(&v86, v85)) )
        {
          if ( v84 == 71 && (v63[2] & 1) != 0 )
            goto LABEL_224;
          goto LABEL_189;
        }
        PreviousMode = (v63[2] & 1) == 0;
      }
      else
      {
        PreviousMode = ExGetPreviousMode();
      }
LABEL_190:
      if ( !PreviousMode )
      {
LABEL_191:
        v66 = v117[0];
        *(_DWORD *)v117[0] = 0;
        if ( (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 16LL) & 0x400) != 0 )
          *v66 = 1;
        LODWORD(v137) = v137 - 4;
        Status = 0;
        v40 = v113;
        goto LABEL_99;
      }
LABEL_224:
      if ( v9 && *(char *)(v9 + 104) < 0 )
        goto LABEL_191;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        if ( v9 )
          v133 = *(unsigned __int16 *)(v9 + 104);
        else
          v133 = 0;
        v71 = *(_QWORD *)(v8 + 192);
        v72 = *(_QWORD *)(v71 + 248);
        v73 = *(unsigned __int16 *)(v72 + 6);
        if ( v73 > 0x40 || (v73 & 1) != 0 )
        {
          v74 = 0;
          v121 = 0;
          LOWORD(v73) = 0;
        }
        else
        {
          v74 = *(_WORD *)(v72 + 6);
          v121 = v74;
        }
        v117[0] = (void *)v74;
        v117[1] = (void *)(v72 + 32);
        v131 = *(_OWORD *)v117;
        v75 = *(_DWORD *)(v8 + 256);
        v76 = *(_QWORD *)(v8 + 184);
        v77 = *(_QWORD *)(v76 + 8);
        v78 = *(unsigned __int16 *)(v8 + 264) >> 1;
        v79 = *(unsigned __int16 *)(v71 + 7872) >> 1;
        v110 = 0;
        LODWORD(v109) = v133;
        v108 = *(_QWORD *)(v8 + 272);
        LODWORD(v107) = v78;
        LODWORD(v106) = v75;
        v105 = v8;
        v104 = v77;
        v103 = v76;
        *(void **)v102 = v117[1];
        LODWORD(v101) = (unsigned __int16)v73 >> 1;
        v100 = *(_QWORD *)(v71 + 7880);
        LODWORD(Timeout) = v79;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(v78, &fileinfo_c3763, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0EC5u);
      Status = -1073741790;
      v40 = v113;
LABEL_99:
      *(_QWORD *)(v41 + 56) = (unsigned int)(*(_DWORD *)(v126 + 8) - v137);
      v42 = *(_QWORD *)(a1 + 136);
      if ( a1 != v42 && *(_BYTE *)(a1 + 28) == 3 )
        v42 = a1;
      v43 = *(_DWORD *)(v42 + 20);
      if ( v43 < 0 )
        NtfsRaiseStatusInternal(a1, v43, 0, 0, 0LL);
      if ( Status < 0 && *(_DWORD *)(v42 + 24) )
        NtfsRaiseStatusInternal(a1, Status, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v62 = *(_DWORD *)(v42 + 20);
        if ( v62 < 0 )
          NtfsRaiseStatusInternal(a1, v62, 0, 0, 0LL);
      }
      if ( v114 )
        SeReleaseSubjectContext(&SubjectContext);
      if ( v115 && *(_QWORD *)(v8 + 16) )
      {
        if ( *(_WORD *)v8 != 1794 )
          v8 = *(_QWORD *)(v8 + 184);
        ExReleaseResourceLite(*(PERESOURCE *)(v8 + 112));
      }
      if ( v120 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
        v92 = *(_QWORD *)(v9 + 80);
        v93 = *(void **)(v92 + 8);
        --*(_DWORD *)(v92 + 36);
        v94 = *(_QWORD *)(v9 + 80);
        if ( !*(_DWORD *)(v94 + 36) )
          *(_QWORD *)(v94 + 8) = 0LL;
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(v9 + 80) + 40LL));
        TxfDereferenceTxfVscb(v93);
      }
      if ( v112 )
        NtfsReleaseFcbEx(a1, v40, 0);
      if ( v116 )
        NtfsReleaseVcb(a1, v118);
      if ( Status == -2147467259 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0x80004005, 0xF0730u);
      v95 = Status;
      if ( NtfsStatusDebugFlags )
      {
        v96 = Status < 0;
        if ( !Status )
          goto LABEL_324;
        if ( Status != 294
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0733u);
        }
      }
      v96 = v95 < 0;
LABEL_324:
      LOBYTE(v3) = !v96;
      NtfsExtendedCompleteRequestInternal(a1, v41, v95, v41 != 0, v3);
      return (unsigned int)v95;
    case 74:
      if ( (unsigned int)v137 < 4 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_217;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x450CDDu);
        Status = -1073741789;
      }
      else
      {
        v70 = v117[0];
        if ( (unsigned int)v137 < 0x10 )
        {
          *(_DWORD *)v117[0] = 0;
          *(_DWORD *)v70 = *(unsigned __int8 *)(v19 + 38);
          LODWORD(v137) = v137 - 4;
        }
        else
        {
          *(_OWORD *)v117[0] = 0LL;
          *(_DWORD *)v70 = *(unsigned __int8 *)(v19 + 38);
          if ( *(_BYTE *)(v19 + 38) )
            v70[1] = *(_QWORD *)(v19 + 40) << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 488LL);
          LODWORD(v137) = v137 - 16;
        }
        Status = 0;
      }
      goto LABEL_97;
    case 76:
      if ( (unsigned int)v137 >= 4 )
      {
        v69 = v117[0];
        *(_DWORD *)v117[0] = 0;
        *v69 = *(unsigned __int8 *)(*(_QWORD *)(v8 + 184) + 36LL);
        LODWORD(v137) = v137 - 4;
        Status = 0;
        goto LABEL_97;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_217;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0F01u);
      Status = -1073741789;
      goto LABEL_97;
    case 77:
      NameInfo = NtfsQueryStatBasicInfo(a1, v30, v8, v117[0], &v137, v9);
      goto LABEL_96;
    case 82:
      if ( (unsigned int)v137 >= 0x10 )
      {
        if ( v9 && *(_BYTE *)(v9 + 88) == 2 && (*(_WORD *)(v8 + 460) & 0x80FF) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v8 + 192) + 720LL));
          v90 = v117[0];
          *(_QWORD *)v117[0] = *(_QWORD *)(v8 + 576);
          if ( (*(_DWORD *)(v8 + 512) & 0x2000) != 0 )
            v90[1] = *(_QWORD *)(v8 + 576);
          else
            v90[1] = 0LL;
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v8 + 192) + 720LL));
        }
        else
        {
          v91 = v117[0];
          *(_QWORD *)v117[0] = 0LL;
          v91[1] = 0LL;
        }
        LODWORD(v137) = v137 - 16;
        Status = 0;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF1B9Fu);
        Status = -1073741789;
      }
      else
      {
LABEL_217:
        Status = -1073741789;
      }
      goto LABEL_97;
    default:
      if ( !NtfsStatusDebugFlags )
        goto LABEL_140;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06EBu);
      Status = -1073741811;
      goto LABEL_97;
  }
}
