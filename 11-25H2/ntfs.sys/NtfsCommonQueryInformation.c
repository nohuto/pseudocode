/*
 * XREFs of NtfsCommonQueryInformation
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     _local_unwind_0
 *     McTemplateK0ixqzr2_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsGetSfioReservation
 *     NtfsPurgeFileRecordCache
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryBasicInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryEaInfo
 *     NtfsQueryLinksInfo
 *     NtfsQueryNameInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStatBasicInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsQueryStreamsInfo
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfDereferenceTxfVscb
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQueryInformation(__int64 a1, _IRP *a2)
{
  int v3; // r12d
  char v4; // si
  char v5; // r13
  unsigned __int64 Options; // rdi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // rbx
  __int64 FsContext2; // r15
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
  _FILE_OBJECT *v30; // rsi
  NTSTATUS v31; // ebx
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rdx
  signed __int16 v35; // ax
  signed __int16 v36; // tt
  char v37; // r9
  NTSTATUS NameInfo; // eax
  __int64 v39; // rsi
  _IRP *v40; // r13
  __int64 v41; // rdi
  signed int v42; // edx
  __int64 v43; // rcx
  LARGE_INTEGER *v44; // rdi
  _QWORD *v45; // rdi
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // eax
  unsigned __int16 v49; // cx
  _QWORD *v50; // rdi
  __int64 v51; // rcx
  int v52; // edx
  int v53; // eax
  unsigned int v54; // eax
  void *v55; // rcx
  int v56; // eax
  unsigned int v57; // eax
  void *v58; // rcx
  __int64 v59; // r8
  LARGE_INTEGER *v60; // rdi
  signed int v61; // edx
  _IO_STACK_LOCATION *v62; // rcx
  UCHAR MajorFunction; // al
  char RequestorMode; // al
  _DWORD *v65; // rdi
  _DWORD *v67; // rdi
  _DWORD *v68; // rdi
  _QWORD *v69; // rdi
  __int64 v70; // r9
  __int64 v71; // rdx
  unsigned int v72; // eax
  unsigned __int16 v73; // cx
  int v74; // edx
  __int64 v75; // rdi
  __int64 v76; // r10
  __int64 v77; // rcx
  int v78; // r11d
  int v79; // edx
  __int64 v80; // r8
  int v81; // ecx
  int v82; // r9d
  ULONG v83; // edx
  unsigned __int64 v84; // rax
  __int64 v85; // r8
  int v86; // ecx
  int v87; // ecx
  int v88; // ecx
  _QWORD *v89; // rdi
  _QWORD *v90; // rdi
  __int64 v91; // rax
  volatile signed __int32 *v92; // rbx
  __int64 v93; // rax
  __int64 v94; // r8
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
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+F8h] [rbp-90h]
  __int64 v127; // [rsp+100h] [rbp-88h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+108h] [rbp-80h] BYREF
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
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LODWORD(v137) = CurrentStackLocation->Parameters.Read.Length;
  Options = (int)CurrentStackLocation->Parameters.Create.Options;
  v117[0] = a2->AssociatedIrp.MasterIrp;
  FileObject = CurrentStackLocation->FileObject;
  *(_QWORD *)v122 = FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v127 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    v118 = v10;
    v125 = v10;
    v123 = FsContext2;
    v11 = *(_QWORD *)(FsContext + 184);
    v113 = v11;
    v124 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v13 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v13 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v118 = 0LL;
    v125 = 0LL;
    FsContext2 = 0LL;
    v123 = 0LL;
    v11 = 0LL;
    v113 = 0LL;
    v124 = 0LL;
    v13 = 1;
  }
  v119 = v13;
  if ( v13 != 6 && (v86 = v13 - 2) != 0 && (v87 = v86 - 1) != 0 )
  {
    v88 = v87 - 1;
    if ( !v88 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF04F7u);
        Status = STATUS_INVALID_PARAMETER;
        goto LABEL_97;
      }
      goto LABEL_140;
    }
    if ( v88 != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06F4u);
      }
      goto LABEL_140;
    }
  }
  else
  {
    v14 = *(_DWORD *)(FsContext2 + 4);
    v121 = v14;
    if ( (v14 & 8) != 0 || (*(_DWORD *)(FsContext2 + 8) & 0x20) != 0 )
    {
      if ( (v14 & 8) != 0 && (_DWORD)Options == 21 && !*(_QWORD *)(FsContext2 + 72) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0509u);
          Status = STATUS_INVALID_PARAMETER;
          goto LABEL_97;
        }
LABEL_140:
        Status = STATUS_INVALID_PARAMETER;
LABEL_97:
        v39 = v113;
LABEL_98:
        v40 = a2;
        goto LABEL_99;
      }
      if ( (unsigned int)Options <= 0x30 )
      {
        v46 = 0x1000000040200LL;
        if ( _bittest64(&v46, Options) )
        {
          if ( (v14 & 0x88) == 0x88 )
          {
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
              || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) == 0 )
            {
              v39 = v113;
            }
            else
            {
              v47 = *(_QWORD *)(v10 + 248);
              v48 = *(unsigned __int16 *)(v47 + 6);
              if ( v48 > 0x40 || (v48 & 1) != 0 )
              {
                v49 = 0;
                LOWORD(v48) = 0;
              }
              else
              {
                v49 = *(_WORD *)(v47 + 6);
              }
              *(_QWORD *)v122 = v49;
              *(_QWORD *)&v122[2] = v47 + 32;
              v130 = *(_OWORD *)v122;
              v79 = *(_DWORD *)(FsContext + 256);
              v80 = *(_QWORD *)(v11 + 8);
              v81 = *(unsigned __int16 *)(FsContext + 264) >> 1;
              v82 = *(unsigned __int16 *)(v10 + 7872) >> 1;
              LODWORD(v109) = v121;
              v108 = *(_QWORD *)(FsContext + 272);
              LODWORD(v107) = v81;
              LODWORD(v106) = v79;
              v105 = FsContext;
              v104 = v80;
              v39 = v113;
              v103 = v113;
              *(_QWORD *)v102 = *(_QWORD *)&v122[2];
              LODWORD(v101) = (unsigned __int16)v48 >> 1;
              v100 = *(_QWORD *)(v118 + 7880);
              LODWORD(Timeout) = v82;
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
                v80,
                FsContext,
                v106,
                v107,
                v108,
                v109);
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0534u);
            }
            Status = STATUS_ACCESS_DENIED;
            goto LABEL_98;
          }
          if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
          {
            v52 = *(_DWORD *)(a1 + 12) & 1;
            v135 = (v52 != 0 ? 4 : 0) != 0 || v52 != 0;
            while ( 1 )
            {
              v53 = *(_DWORD *)(a1 + 288);
              if ( !v53 )
              {
                break;
              }
              v54 = v53 - 1;
              *(_DWORD *)(a1 + 288) = v54;
              v55 = *(void **)(a1 + 16 * (v54 + 19LL));
              if ( v55 )
              {
                CcUnpinData(v55);
                *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
              }
            }
            if ( !ExAcquireResourceSharedLite((PERESOURCE)(v118 + 2160), v135) )
            {
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
            }
            goto LABEL_58;
          }
          while ( 1 )
          {
            v56 = *(_DWORD *)(a1 + 288);
            if ( !v56 )
            {
              break;
            }
            v57 = v56 - 1;
            *(_DWORD *)(a1 + 288) = v57;
            v58 = *(void **)(a1 + 16 * (v57 + 19LL));
            if ( v58 )
            {
              CcUnpinData(v58);
              *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
            }
          }
          UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
          if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v118 + 2160), *(_BYTE *)(a1 + 12) & 1) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901607LL);
          }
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
  if ( !FsContext2 || (_DWORD)Options == 48 || *(_QWORD *)(v11 + 328) && (_DWORD)Options == 46 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) == 0 )
    {
      v26 = *(_DWORD *)(a1 + 12) & 1;
      v134 = (v26 != 0 ? 4 : 0) != 0 || v26 != 0;
      while ( 1 )
      {
        v27 = *(_DWORD *)(a1 + 288);
        if ( !v27 )
        {
          break;
        }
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
      {
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
      }
LABEL_58:
      v116 = 1;
      goto LABEL_11;
    }
    NtfsPurgeFileRecordCache(a1);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( !ExAcquireResourceExclusiveLite((PERESOURCE)(v118 + 2160), *(_BYTE *)(a1 + 12) & 1) )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901607LL);
    }
    goto LABEL_167;
  }
LABEL_11:
  v15 = (unsigned int)(Options - 18);
  if ( (unsigned int)v15 <= 0x3B && (v16 = 0x814001000010401LL, _bittest64(&v16, v15)) || (_DWORD)Options == 5 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(FsContext + 16) )
      {
        v22 = 0;
        if ( *(_WORD *)FsContext == 1794 )
        {
          v23 = FsContext;
        }
        else
        {
          v23 = *(_QWORD *)(FsContext + 184);
        }
        do
        {
          if ( (*(_DWORD *)(v23 + 16) & 0x200) == 0
            || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
            || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
            || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v23 + 96) + 2160LL)) )
          {
            if ( v22 )
            {
              break;
            }
          }
          else
          {
            if ( v22 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v23 + 112));
            }
            KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v23 + 96) + 1432LL), Executive, 0, 0, 0LL);
          }
          v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 112), 1u);
        }
        while ( v22 );
        v5 = 1;
        v115 = 1;
        if ( (_DWORD)Options != 54 )
        {
          FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
          *(_QWORD *)(a1 + 56) = FsContext;
        }
      }
      NtfsAcquireExclusiveFcb(a1, v113, FsContext, 0);
      v4 = 1;
      v112 = 1;
    }
  }
  if ( !v5 )
  {
    if ( *(_QWORD *)(FsContext + 16) )
    {
      NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
      v115 = 1;
      if ( (_DWORD)Options != 54 )
      {
        FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
        if ( a1 )
        {
          *(_QWORD *)(a1 + 56) = FsContext;
        }
      }
    }
  }
  v17 = (unsigned int)(Options - 9);
  if ( (unsigned int)v17 > 0x3A || (v18 = 0x400008000000201LL, !_bittest64(&v18, v17)) )
  {
    if ( !v4 )
    {
      v19 = v113;
      NtfsAcquireSharedFcb(a1, v113, FsContext, 0);
      v112 = 1;
      goto LABEL_23;
    }
LABEL_290:
    v19 = v113;
    goto LABEL_23;
  }
  if ( v4 )
  {
    goto LABEL_290;
  }
  v19 = v113;
  NtfsAcquireExclusiveFcb(a1, v113, FsContext, 8);
  v112 = 1;
LABEL_23:
  if ( FsContext2 )
  {
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x8000) != 0 )
    {
      v24 = *(_QWORD *)(v19 + 328);
      if ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 4) & 0x200000) != 0
          || (v25 = *(_QWORD *)(FsContext + 528)) != 0 && (*(_DWORD *)(v25 + 24) & 6) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0xF05CFu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, 0LL, 984527LL);
        }
      }
    }
  }
  v20 = *(_DWORD *)(FsContext + 512);
  if ( (v20 & 0x10000) != 0 || (v21 = v118, (*(_DWORD *)(v118 + 4) & 1) == 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xF05DCu);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 984540LL);
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0xF05E4u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000008, 0LL, 0LL, 984548LL);
  }
  if ( FsContext2 )
  {
    if ( *(int *)(FsContext2 + 4) < 0 )
    {
      v30 = *(_FILE_OBJECT **)v122;
    }
    else
    {
      v30 = *(_FILE_OBJECT **)v122;
      Status = TxfSetupTransactionContextFromCcb(a1, *(__int64 *)v122, 0, 0, 0LL);
      if ( Status )
      {
        v31 = Status;
        if ( NtfsStatusDebugFlags
          && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_CANT_WAIT
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF05F0u);
        }
        ExRaiseStatus(v31);
      }
      v32 = *(_QWORD *)(FsContext2 + 80);
      if ( !v32 || (*(_DWORD *)(v32 + 4) & 2) == 0 || (v33 = 1, !*(_DWORD *)(v32 + 36)) )
      {
        v33 = 0;
      }
      v120 = v33;
      v21 = v118;
    }
  }
  else
  {
    v30 = *(_FILE_OBJECT **)v122;
    if ( *(_QWORD *)(*(_QWORD *)v122 + 40LL) != *(_QWORD *)(FsContext + 288) + 16LL )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190003, 0xF05FCu);
      }
      ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
    }
  }
  if ( FsContext2 )
  {
    if ( (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
    {
      if ( (unsigned int)Options > 0x3B || (v43 = 0x8410004004442F0LL, !_bittest64(&v43, Options)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0615u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0616u);
        }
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
      if ( (v35 & 2) != 0 )
      {
        *(_QWORD *)(v19 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v35 & 4) != 0 )
      {
        *(_QWORD *)(v19 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v35 & 1) != 0 && ((dword_140099D84 & 1) == 0 || (v35 & 6) != 0 || (*(_DWORD *)(v19 + 4) & 0x10) != 0) )
      {
        *(_QWORD *)(v19 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
  }
  switch ( (_DWORD)Options )
  {
    case 9:
      v37 = 0;
LABEL_94:
      v101 = FsContext2;
      v100 = (__int64)&v137;
      Timeout = (PLARGE_INTEGER)v117[0];
      goto LABEL_95;
    case 0x12:
LABEL_112:
      LODWORD(v137) = v137 - 12;
      v44 = (LARGE_INTEGER *)v117[0];
      NtfsQueryBasicInfo((__int64)v30, FsContext, (__int64)v117[0], &v137, FsContext2);
      NtfsQueryStandardInfo((_LIST_ENTRY *)a1, (__int64)v30, FsContext, (__int64)&v44[5], &v137, FsContext2);
      v44[8].QuadPart = 0LL;
      LODWORD(v137) = v137 - 8;
      v44[8] = *(LARGE_INTEGER *)(*(_QWORD *)(FsContext + 184) + 8LL);
      NtfsQueryEaInfo((_LIST_ENTRY *)a1, FsContext, (unsigned int *)&v44[9], &v137);
      v44[10].QuadPart = 0LL;
      LODWORD(v137) = v137 - 8;
      v44[10] = v30->CurrentByteOffset;
      v101 = FsContext2;
      v100 = (__int64)&v137;
      Timeout = v44 + 12;
      v37 = 0;
LABEL_95:
      NameInfo = NtfsQueryNameInfo((_LIST_ENTRY *)a1, (__int64)v30, FsContext, v37, (__int64)Timeout, (int *)v100, v101);
LABEL_96:
      Status = NameInfo;
      goto LABEL_97;
    case 0x30:
      v37 = 1;
      goto LABEL_94;
  }
  switch ( (int)Options )
  {
    case 4:
      NtfsQueryBasicInfo((__int64)v30, FsContext, (__int64)v117[0], &v137, FsContext2);
      goto LABEL_97;
    case 5:
      NtfsQueryStandardInfo((_LIST_ENTRY *)a1, (__int64)v30, FsContext, (__int64)v117[0], &v137, FsContext2);
      goto LABEL_97;
    case 6:
      v45 = v117[0];
      *(_QWORD *)v117[0] = 0LL;
      LODWORD(v137) = v137 - 8;
      *v45 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL);
      goto LABEL_97;
    case 7:
      NtfsQueryEaInfo((_LIST_ENTRY *)a1, FsContext, (unsigned int *)v117[0], &v137);
      goto LABEL_97;
    case 14:
      v60 = (LARGE_INTEGER *)v117[0];
      *(_QWORD *)v117[0] = 0LL;
      LODWORD(v137) = v137 - 8;
      *v60 = v30->CurrentByteOffset;
      goto LABEL_97;
    case 21:
      NameInfo = NtfsQueryAlternateNameInfo(
                   (_LIST_ENTRY *)a1,
                   FsContext,
                   FsContext2,
                   (__int64)v117[0],
                   (unsigned int *)&v137);
      goto LABEL_96;
    case 22:
      NameInfo = NtfsQueryStreamsInfo((_LIST_ENTRY *)a1, v19, (__int64)v117[0], (unsigned int *)&v137);
      goto LABEL_96;
    case 28:
      NameInfo = NtfsQueryCompressedFileSize(
                   (_LIST_ENTRY *)a1,
                   (__int64)v30,
                   FsContext2,
                   FsContext,
                   (__int64)v117[0],
                   &v137);
      goto LABEL_96;
    case 34:
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 && *(_DWORD *)(FsContext + 256) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
      }
      LODWORD(v137) = v137 - 56;
      NtfsFillNetworkOpenInfo(a1, 0LL, (__int64)v30, (__int64)v117[0], FsContext, FsContext2);
      goto LABEL_97;
    case 35:
      NtfsQueryAttributeTagInfo(a1, (__int64)v30, FsContext, FsContext2, (int *)v117[0], &v137);
      goto LABEL_97;
    case 44:
      if ( v119 == 2 )
      {
        v40 = a2;
        Status = NtfsGetSfioReservation(a1, a2, v30, v21, (__int64)v117[0], &v137);
        v39 = v113;
        goto LABEL_99;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_140;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0691u);
      Status = STATUS_INVALID_PARAMETER;
      goto LABEL_97;
    case 46:
      v59 = v19;
      v40 = a2;
      Status = NtfsQueryLinksInfo(a1, (__int64)a2, v59, (unsigned int *)&v137, FsContext2);
      v39 = v113;
      goto LABEL_99;
    case 54:
      LODWORD(v137) = v137 - 12;
      if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 && *(_DWORD *)(FsContext + 256) != 160 )
      {
        NtfsUpdateScbFromAttribute(a1, FsContext, 0LL);
      }
      NtfsFillStandardLinkInfo(a1, (__int64)v30, (__int64)v117[0], FsContext, FsContext2);
      goto LABEL_97;
    case 59:
      LODWORD(v137) = v137 - 24;
      v50 = v117[0];
      *(_QWORD *)v117[0] = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 440LL);
      v50[2] = 0LL;
      v51 = *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL);
      v50[1] = v51;
      if ( *(int *)(FsContext + 200) < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
        {
          McTemplateK0ixqzr2_EtwWriteTransfer(
            v51,
            &EFS_OFFLOADING_INITIATE,
            v21,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 96LL) + 440LL),
            *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL));
        }
      }
      else if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) != 0 )
      {
        McTemplateK0ixqzr2_EtwWriteTransfer(
          v51,
          &EFS_LEGACY_INITIATE,
          v21,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(FsContext + 184) + 96LL) + 440LL),
          *(_QWORD *)(*(_QWORD *)(FsContext + 184) + 8LL));
      }
      goto LABEL_97;
    case 67:
      if ( (unsigned int)v137 >= 8 )
      {
        v67 = v117[0];
        *(_DWORD *)v117[0] = *(unsigned __int8 *)(v19 + 232);
        v67[1] = *(_DWORD *)(v19 + 236);
        LODWORD(v137) = v137 - 8;
        Status = 0;
        goto LABEL_97;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x44007Cu);
      }
      goto LABEL_217;
    case 68:
      SeCaptureSubjectContext(&SubjectContext);
      v114 = 1;
      NtfsQueryStatInfo(a1, &SubjectContext, (__int64)v30, FsContext, (_QWORD *)v117[0], &v137, FsContext2, 1);
      goto LABEL_97;
    case 70:
      SeCaptureSubjectContext(&SubjectContext);
      v114 = 1;
      NameInfo = NtfsQueryStatLxInfo(a1, &SubjectContext, (__int64)v30, FsContext, (_QWORD *)v117[0], &v137, FsContext2);
      goto LABEL_96;
    case 71:
      if ( (unsigned int)v137 < 4 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_217;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0EAAu);
        Status = STATUS_BUFFER_TOO_SMALL;
        goto LABEL_97;
      }
      v40 = a2;
      if ( a2 )
      {
        v62 = a2->Tail.Overlay.CurrentStackLocation;
        MajorFunction = v62->MajorFunction;
        if ( !v62->MajorFunction )
        {
          if ( (v62->Flags & 1) != 0 )
          {
            goto LABEL_224;
          }
LABEL_189:
          RequestorMode = a2->RequestorMode;
          goto LABEL_190;
        }
        if ( MajorFunction == 13 )
        {
          if ( !a2->RequestorMode && v62->MinorFunction == 4 )
          {
            goto LABEL_191;
          }
          goto LABEL_224;
        }
        if ( MajorFunction != 6 )
        {
          if ( MajorFunction == 5 && v62->Parameters.Create.Options == 71 && (v62->Flags & 1) != 0 )
          {
            goto LABEL_224;
          }
          goto LABEL_189;
        }
        v83 = v62->Parameters.Create.Options;
        v84 = v83 - 10;
        if ( (unsigned int)v84 > 0x3E || (v85 = 0x4080000000000003LL, !_bittest64(&v85, v84)) )
        {
          if ( v83 == 71 && (v62->Flags & 1) != 0 )
          {
            goto LABEL_224;
          }
          goto LABEL_189;
        }
        RequestorMode = (v62->Flags & 1) == 0;
      }
      else
      {
        RequestorMode = ExGetPreviousMode();
      }
LABEL_190:
      if ( !RequestorMode )
      {
LABEL_191:
        v65 = v117[0];
        *(_DWORD *)v117[0] = 0;
        if ( (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u
          && (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 16LL) & 0x400) != 0 )
        {
          *v65 = 1;
        }
        LODWORD(v137) = v137 - 4;
        Status = 0;
        v39 = v113;
        goto LABEL_99;
      }
LABEL_224:
      if ( FsContext2 && *(char *)(FsContext2 + 104) < 0 )
      {
        goto LABEL_191;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        if ( FsContext2 )
        {
          v133 = *(unsigned __int16 *)(FsContext2 + 104);
        }
        else
        {
          v133 = 0;
        }
        v70 = *(_QWORD *)(FsContext + 192);
        v71 = *(_QWORD *)(v70 + 248);
        v72 = *(unsigned __int16 *)(v71 + 6);
        if ( v72 > 0x40 || (v72 & 1) != 0 )
        {
          v73 = 0;
          v121 = 0;
          LOWORD(v72) = 0;
        }
        else
        {
          v73 = *(_WORD *)(v71 + 6);
          v121 = v73;
        }
        v117[0] = (void *)v73;
        v117[1] = (void *)(v71 + 32);
        v131 = *(_OWORD *)v117;
        v74 = *(_DWORD *)(FsContext + 256);
        v75 = *(_QWORD *)(FsContext + 184);
        v76 = *(_QWORD *)(v75 + 8);
        v77 = *(unsigned __int16 *)(FsContext + 264) >> 1;
        v78 = *(unsigned __int16 *)(v70 + 7872) >> 1;
        v110 = 0;
        LODWORD(v109) = v133;
        v108 = *(_QWORD *)(FsContext + 272);
        LODWORD(v107) = v77;
        LODWORD(v106) = v74;
        v105 = FsContext;
        v104 = v76;
        v103 = v75;
        *(void **)v102 = v117[1];
        LODWORD(v101) = (unsigned __int16)v72 >> 1;
        v100 = *(_QWORD *)(v70 + 7880);
        LODWORD(Timeout) = v78;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(v77, &fileinfo_c3763, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF0EC5u);
      }
      Status = STATUS_ACCESS_DENIED;
      v39 = v113;
LABEL_99:
      v40->IoStatus.Information = (unsigned int)(CurrentStackLocation->Parameters.Read.Length - v137);
      v41 = *(_QWORD *)(a1 + 136);
      if ( a1 != v41 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v41 = a1;
      }
      v42 = *(_DWORD *)(v41 + 20);
      if ( v42 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v42, 0LL, 0LL, 0LL);
      }
      if ( Status < 0 && *(_DWORD *)(v41 + 24) )
      {
        NtfsRaiseStatusInternal(a1, Status, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v61 = *(_DWORD *)(v41 + 20);
        if ( v61 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v61, 0LL, 0LL, 0LL);
        }
      }
      if ( v114 )
      {
        SeReleaseSubjectContext(&SubjectContext);
      }
      if ( v115 && *(_QWORD *)(FsContext + 16) )
      {
        if ( *(_WORD *)FsContext != 1794 )
        {
          FsContext = *(_QWORD *)(FsContext + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(FsContext + 112));
      }
      if ( v120 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(FsContext2 + 80) + 40LL));
        v91 = *(_QWORD *)(FsContext2 + 80);
        v92 = *(volatile signed __int32 **)(v91 + 8);
        --*(_DWORD *)(v91 + 36);
        v93 = *(_QWORD *)(FsContext2 + 80);
        if ( !*(_DWORD *)(v93 + 36) )
        {
          *(_QWORD *)(v93 + 8) = 0LL;
        }
        ExReleaseFastMutex(*(PFAST_MUTEX *)(*(_QWORD *)(FsContext2 + 80) + 40LL));
        TxfDereferenceTxfVscb(v92, 0, v94, 0);
      }
      if ( v112 )
      {
        NtfsReleaseFcbEx(a1, v39, 0);
      }
      if ( v116 )
      {
        NtfsReleaseVcb(a1, v118);
      }
      if ( Status == -2147467259 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0x80004005, 0xF0730u);
      }
      v95 = Status;
      if ( NtfsStatusDebugFlags )
      {
        v96 = Status < 0;
        if ( !Status )
        {
          goto LABEL_324;
        }
        if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_CANT_WAIT
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_PENDING )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0733u);
        }
      }
      v96 = v95 < 0;
LABEL_324:
      LOBYTE(v3) = !v96;
      NtfsExtendedCompleteRequestInternal(a1, v40, v95, v40 != 0LL, v3);
      return (unsigned int)v95;
    case 74:
      if ( (unsigned int)v137 < 4 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_217;
        }
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x450CDDu);
        Status = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        v69 = v117[0];
        if ( (unsigned int)v137 < 0x10 )
        {
          *(_DWORD *)v117[0] = 0;
          *(_DWORD *)v69 = *(unsigned __int8 *)(v19 + 38);
          LODWORD(v137) = v137 - 4;
        }
        else
        {
          *(_OWORD *)v117[0] = 0LL;
          *(_DWORD *)v69 = *(unsigned __int8 *)(v19 + 38);
          if ( *(_BYTE *)(v19 + 38) )
          {
            v69[1] = *(_QWORD *)(v19 + 40) << *(_BYTE *)(*(_QWORD *)(v19 + 96) + 488LL);
          }
          LODWORD(v137) = v137 - 16;
        }
        Status = 0;
      }
      goto LABEL_97;
    case 76:
      if ( (unsigned int)v137 >= 4 )
      {
        v68 = v117[0];
        *(_DWORD *)v117[0] = 0;
        *v68 = *(unsigned __int8 *)(*(_QWORD *)(FsContext + 184) + 36LL);
        LODWORD(v137) = v137 - 4;
        Status = 0;
        goto LABEL_97;
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_217;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0F01u);
      Status = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_97;
    case 77:
      NameInfo = NtfsQueryStatBasicInfo(a1, (__int64)v30, FsContext, (_QWORD *)v117[0], &v137, FsContext2);
      goto LABEL_96;
    case 82:
      if ( (unsigned int)v137 >= 0x10 )
      {
        if ( FsContext2 && *(_BYTE *)(FsContext2 + 88) == 2 && (*(_WORD *)(FsContext + 460) & 0x80FF) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(FsContext + 192) + 720LL));
          v89 = v117[0];
          *(_QWORD *)v117[0] = *(_QWORD *)(FsContext + 576);
          if ( (*(_DWORD *)(FsContext + 512) & 0x2000) != 0 )
          {
            v89[1] = *(_QWORD *)(FsContext + 576);
          }
          else
          {
            v89[1] = 0LL;
          }
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(FsContext + 192) + 720LL));
        }
        else
        {
          v90 = v117[0];
          *(_QWORD *)v117[0] = 0LL;
          v90[1] = 0LL;
        }
        LODWORD(v137) = v137 - 16;
        Status = 0;
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF1B9Fu);
        Status = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
LABEL_217:
        Status = STATUS_BUFFER_TOO_SMALL;
      }
      goto LABEL_97;
    default:
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_140;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF06EBu);
      Status = STATUS_INVALID_PARAMETER;
      goto LABEL_97;
  }
}
