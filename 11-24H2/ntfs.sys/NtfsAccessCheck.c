/*
 * XREFs of NtfsAccessCheck
 * Callers:
 *     NtfsCheckExistingFile
 *     NtfsCommonCreate
 *     NtfsCommonVolumeOpen
 *     NtfsCreateNewFile
 *     NtfsGetReparsePointValue
 * Callees:
 *     __security_check_cookie
 *     NtfsAppendNameToParent
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAccessCheck
 *     TxfPostTransactionRelatedWorkItem
 *     TxfSetupTransactionForAuditing
 *     TxfTransMgrSearchAddTrans
 */

void __fastcall NtfsAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        const UNICODE_STRING *a4,
        PIRP a5,
        int a6,
        char a7,
        char a8,
        char a9)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  _ACCESS_STATE *AccessState; // rbx
  unsigned int v13; // r15d
  BOOLEAN AccessGranted; // di
  _IO_STACK_LOCATION *v15; // rcx
  UCHAR MajorFunction; // al
  KPROCESSOR_MODE RequestorMode; // r14
  char v18; // r14
  char v19; // r12
  __int64 v20; // rdi
  __int64 v21; // r14
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v23; // r14
  int v24; // ecx
  BOOLEAN v25; // al
  PFILE_OBJECT FileObject; // rdx
  UNICODE_STRING *p_FileName; // r15
  _FILE_OBJECT *RelatedFileObject; // rcx
  int v29; // edx
  const UNICODE_STRING *Buffer; // rcx
  int v31; // eax
  PCUNICODE_STRING v32; // rax
  WCHAR *v33; // rax
  PGENERIC_MAPPING v34; // rax
  char v35; // al
  unsigned int v36; // r8d
  int v37; // r10d
  _DWORD *AuxData; // r11
  _DWORD *v39; // rcx
  unsigned int v40; // edx
  __int64 v41; // rax
  int v42; // r9d
  int v43; // edx
  WCHAR *v44; // rax
  PCUNICODE_STRING v45; // rax
  PGENERIC_MAPPING v46; // rax
  char v47; // al
  _ERESOURCE *v48; // rcx
  unsigned int v49; // edx
  __int64 v50; // rdi
  PGENERIC_MAPPING v51; // rax
  USHORT v52; // dx
  unsigned __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r15
  __int64 v56; // rdi
  void *v57; // r8
  int v58; // eax
  unsigned int v59; // edi
  _DWORD *FsContext2; // rax
  _FILE_OBJECT *v61; // rcx
  const UNICODE_STRING *v62; // rcx
  bool v63; // al
  ULONG IsResourceAcquiredSharedLite; // eax
  __int64 v65; // rdx
  char *v66; // rax
  unsigned int v67; // ebx
  ULONG Options; // edx
  unsigned __int64 v69; // rax
  __int64 v70; // r8
  KPROCESSOR_MODE AccessMode; // [rsp+80h] [rbp-1C8h]
  char v72; // [rsp+81h] [rbp-1C7h]
  char v73; // [rsp+82h] [rbp-1C6h]
  bool v74; // [rsp+83h] [rbp-1C5h]
  bool v75; // [rsp+84h] [rbp-1C4h]
  char v76; // [rsp+85h] [rbp-1C3h]
  char v77; // [rsp+86h] [rbp-1C2h]
  char v78; // [rsp+87h] [rbp-1C1h]
  BOOLEAN StagingEnabled; // [rsp+88h] [rbp-1C0h] BYREF
  bool v80; // [rsp+89h] [rbp-1BFh]
  char v81; // [rsp+8Ah] [rbp-1BEh]
  char v82; // [rsp+8Bh] [rbp-1BDh]
  BOOLEAN v83; // [rsp+8Ch] [rbp-1BCh]
  unsigned int v84; // [rsp+90h] [rbp-1B8h] BYREF
  unsigned int v85; // [rsp+94h] [rbp-1B4h] BYREF
  char v86; // [rsp+98h] [rbp-1B0h]
  char v87; // [rsp+99h] [rbp-1AFh]
  bool v88; // [rsp+9Ah] [rbp-1AEh]
  int v89; // [rsp+9Ch] [rbp-1ACh] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+A0h] [rbp-1A8h] BYREF
  unsigned int v91; // [rsp+A8h] [rbp-1A0h]
  int v92; // [rsp+ACh] [rbp-19Ch]
  const UNICODE_STRING *v93; // [rsp+B0h] [rbp-198h]
  __int64 v94; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-188h]
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-180h] BYREF
  BOOLEAN v97; // [rsp+D8h] [rbp-170h]
  GUID *v98; // [rsp+E0h] [rbp-168h]
  int v99; // [rsp+E8h] [rbp-160h]
  unsigned int v100; // [rsp+ECh] [rbp-15Ch]
  int v101; // [rsp+F0h] [rbp-158h]
  __int64 v102; // [rsp+F8h] [rbp-150h]
  PCUNICODE_STRING Source; // [rsp+100h] [rbp-148h]
  WCHAR *PoolWithTag; // [rsp+108h] [rbp-140h]
  PCUNICODE_STRING v105; // [rsp+110h] [rbp-138h]
  PVOID P[2]; // [rsp+118h] [rbp-130h] BYREF
  int v107; // [rsp+128h] [rbp-120h]
  _IO_STACK_LOCATION *v108; // [rsp+130h] [rbp-118h]
  PCUNICODE_STRING SourceString; // [rsp+138h] [rbp-110h]
  PVOID *v110; // [rsp+140h] [rbp-108h]
  __int64 v111; // [rsp+148h] [rbp-100h]
  _ACCESS_STATE *v112; // [rsp+150h] [rbp-F8h]
  _OWORD v113[8]; // [rsp+160h] [rbp-E8h] BYREF
  _DWORD v114[2]; // [rsp+1E0h] [rbp-68h]
  int v115; // [rsp+1E8h] [rbp-60h]
  _DWORD v116[3]; // [rsp+1ECh] [rbp-5Ch]
  __int64 v117; // [rsp+1F8h] [rbp-50h]

  v93 = a4;
  v102 = a2;
  SourceString = a4;
  v84 = 0;
  v91 = 0;
  v73 = 0;
  StagingEnabled = 0;
  v98 = 0LL;
  v89 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v80 = 0;
  v88 = 0;
  memset(v113, 0, sizeof(v113));
  CurrentStackLocation = a5->Tail.Overlay.CurrentStackLocation;
  v108 = CurrentStackLocation;
  AccessState = *(_ACCESS_STATE **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  v112 = AccessState;
  if ( !a3[26] )
  {
    NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, (__int64)a3);
  }
  Privileges = 0LL;
  Source = 0LL;
  v76 = 0;
  v77 = 0;
  DestinationString.Buffer = 0LL;
  *(_OWORD *)P = 0LL;
  SeAdjustAccessStateForAccessConstraints(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28), AccessState);
  v13 = a6 & ~AccessState->PreviouslyGrantedAccess;
  AccessGranted = v13 == 0;
  v92 = v13 & 0x2000000;
  v107 = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 20) & 0x1000;
  v15 = a5->Tail.Overlay.CurrentStackLocation;
  MajorFunction = v15->MajorFunction;
  if ( !v15->MajorFunction )
  {
    if ( (v15->Flags & 1) != 0 )
    {
      AccessMode = 1;
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  if ( MajorFunction == 13 )
  {
    if ( !a5->RequestorMode && v15->MinorFunction == 4 )
    {
      AccessMode = 0;
      goto LABEL_7;
    }
LABEL_243:
    AccessMode = 1;
    goto LABEL_7;
  }
  if ( MajorFunction == 6 )
  {
    Options = v15->Parameters.Create.Options;
    v69 = Options - 10;
    if ( (unsigned int)v69 <= 0x3E )
    {
      v70 = 0x4080000000000003LL;
      if ( _bittest64(&v70, v69) )
      {
        RequestorMode = (v15->Flags & 1) == 0;
        goto LABEL_6;
      }
    }
    if ( Options == 71 && (v15->Flags & 1) != 0 )
    {
      AccessMode = 1;
      goto LABEL_7;
    }
  }
  else if ( MajorFunction == 5 && v15->Parameters.Create.Options == 71 )
  {
    if ( (v15->Flags & 1) == 0 )
    {
      AccessMode = a5->RequestorMode;
      goto LABEL_7;
    }
    goto LABEL_243;
  }
LABEL_5:
  RequestorMode = a5->RequestorMode;
LABEL_6:
  AccessMode = RequestorMode;
LABEL_7:
  v83 = SeAuditingAnyFileEventsWithContextEx(
          (PSECURITY_DESCRIPTOR)(a3[26] + 28),
          &AccessState->SubjectSecurityContext,
          &StagingEnabled);
  if ( v83 || StagingEnabled )
  {
    v18 = 1;
    v73 = 1;
  }
  else
  {
    v18 = 0;
  }
  SeLockSubjectContext(&AccessState->SubjectSecurityContext);
  v19 = 1;
  v72 = 1;
  v75 = v13 == 0;
  if ( v13 )
  {
    v20 = (__int64)AccessState;
    if ( a9 )
    {
      v20 = 0LL;
    }
    if ( v18 )
    {
      v94 = (__int64)AccessState->AuxData + 88;
    }
    else
    {
      v94 = 0LL;
    }
    if ( v102 )
    {
      v21 = *(_QWORD *)(v102 + 184);
    }
    else
    {
      v21 = 0LL;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    AccessGranted = TxfAccessCheck(
                      (_LIST_ENTRY *)a1,
                      v21,
                      (__int64)a3,
                      (__int64)&AccessState->SubjectSecurityContext,
                      1u,
                      a8 != 0,
                      v13,
                      AccessState->PreviouslyGrantedAccess,
                      (__int64)&Privileges,
                      (__int64)FileObjectGenericMapping,
                      AccessMode,
                      (__int64)&v89,
                      v94,
                      (__int64)&v84,
                      v20);
    v75 = AccessGranted;
    if ( Privileges )
    {
      SeAppendPrivileges(AccessState, Privileges);
      SeFreePrivileges(Privileges);
      Privileges = 0LL;
    }
    v23 = a7;
    if ( AccessGranted )
    {
      v13 &= ~(v89 | 0x2000000);
      if ( !a7 )
      {
        v24 = AccessState->PreviouslyGrantedAccess | v89;
        AccessState->PreviouslyGrantedAccess = v24;
        if ( v92 )
        {
          if ( (v24 & 0x10000) != 0 )
          {
            v76 = 1;
          }
          if ( (v24 & 0x80u) != 0 )
          {
            v77 = 1;
          }
        }
        AccessState->RemainingDesiredAccess &= ~(v89 | 0x2000000);
      }
    }
    else
    {
      v91 = v84;
    }
    v25 = SeShouldCheckForAccessRightsFromParent(IoFileObjectType, (PSECURITY_DESCRIPTOR)(a3[26] + 28), AccessState);
    v97 = v25;
    if ( !v93 || !v25 || (AccessGranted || (v13 & 0x10080) == 0) && (!v92 || v76 && v77) )
    {
      goto LABEL_27;
    }
    v78 = 0;
    v81 = 0;
    v99 = 0;
    LODWORD(v94) = 0;
    v85 = 0;
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    Buffer = v93;
    if ( *(_QWORD *)&v93[13].Length
      || (IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(v93[6].Buffer + 32)),
          Buffer = v93,
          IsResourceAcquiredSharedLite) )
    {
      if ( Buffer->Length != 1794 )
      {
        Buffer = (const UNICODE_STRING *)Buffer[11].Buffer;
      }
      ExAcquireResourceSharedLite((PERESOURCE)(Buffer[6].Buffer + 32), 1u);
    }
    else
    {
      if ( v93->Length != 1794 )
      {
        Buffer = (const UNICODE_STRING *)v93[11].Buffer;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(Buffer[6].Buffer + 32), 1u);
    }
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v19 = 1;
    v72 = 1;
    if ( !*(_QWORD *)&v93[13].Length )
    {
      NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, (__int64)v93);
    }
    if ( (v13 & 0x10000) != 0 || (v31 = v92) != 0 && !v76 )
    {
      v44 = (WCHAR *)AccessState;
      if ( a9 )
      {
        v44 = 0LL;
      }
      PoolWithTag = v44;
      v45 = (PCUNICODE_STRING)v113;
      if ( !v73 )
      {
        v45 = 0LL;
      }
      v105 = v45;
      if ( v102 )
      {
        v95 = *(_QWORD *)(v102 + 184);
      }
      else
      {
        v95 = 0LL;
      }
      v46 = IoGetFileObjectGenericMapping();
      v47 = TxfAccessCheck(
              (_LIST_ENTRY *)a1,
              v95,
              (__int64)v93,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              0x40u,
              0,
              (__int64)&Privileges,
              (__int64)v46,
              AccessMode,
              (__int64)&v94,
              (__int64)v105,
              (__int64)&v84,
              (__int64)PoolWithTag);
      v86 = v47;
      v78 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v47 = v86;
      }
      if ( v47 )
      {
        LODWORD(v94) = v94 & 0xFFFEFFBF | 0x10000;
        v13 &= ~0x10000u;
      }
      else
      {
        v91 = v84;
      }
      v31 = v92;
    }
    if ( (v13 & 0x80u) != 0 || v31 && !v77 )
    {
      v32 = (PCUNICODE_STRING)AccessState;
      if ( a9 )
      {
        v32 = 0LL;
      }
      v105 = v32;
      v33 = (WCHAR *)v113;
      if ( !v73 )
      {
        v33 = 0LL;
      }
      PoolWithTag = v33;
      if ( v102 )
      {
        v95 = *(_QWORD *)(v102 + 184);
      }
      else
      {
        v95 = 0LL;
      }
      v34 = IoGetFileObjectGenericMapping();
      v35 = TxfAccessCheck(
              (_LIST_ENTRY *)a1,
              v95,
              (__int64)v93,
              (__int64)&AccessState->SubjectSecurityContext,
              1u,
              1,
              1u,
              0,
              (__int64)&Privileges,
              (__int64)v34,
              AccessMode,
              (__int64)&v85,
              (__int64)PoolWithTag,
              (__int64)&v84,
              (__int64)v105);
      v87 = v35;
      v81 = 1;
      if ( Privileges )
      {
        SeFreePrivileges(Privileges);
        Privileges = 0LL;
        v35 = v87;
      }
      if ( v35 )
      {
        v85 = v85 & 0xFFFFFF7E | 0x80;
        v13 &= ~0x80u;
      }
      else
      {
        v91 = v84;
      }
    }
    if ( !v73 || !v81 && !v78 )
    {
LABEL_98:
      if ( v93->Length == 1794 )
      {
        v48 = (_ERESOURCE *)(v93[6].Buffer + 32);
      }
      else
      {
        v48 = (_ERESOURCE *)v93->Buffer;
      }
      ExReleaseResourceLite(v48);
      if ( v13 )
      {
        v50 = (__int64)AccessState;
        if ( a9 )
        {
          v50 = 0LL;
        }
        if ( v73 )
        {
          v95 = (__int64)AccessState->AuxData + 88;
        }
        else
        {
          v95 = 0LL;
        }
        if ( v102 )
        {
          v93 = *(const UNICODE_STRING **)(v102 + 184);
        }
        else
        {
          v93 = 0LL;
        }
        v51 = IoGetFileObjectGenericMapping();
        AccessGranted = TxfAccessCheck(
                          (_LIST_ENTRY *)a1,
                          (__int64)v93,
                          (__int64)a3,
                          (__int64)&AccessState->SubjectSecurityContext,
                          1u,
                          a8 != 0,
                          v13,
                          0,
                          (__int64)&Privileges,
                          (__int64)v51,
                          AccessMode,
                          (__int64)&v89,
                          v95,
                          (__int64)&v84,
                          v50);
        v75 = AccessGranted;
        if ( Privileges )
        {
          SeAppendPrivileges(AccessState, Privileges);
          SeFreePrivileges(Privileges);
          Privileges = 0LL;
        }
        if ( AccessGranted )
        {
          v49 = v85;
        }
        else
        {
          v91 = v84;
          v49 = v85;
          if ( v13 == 0x2000000 && (v85 || (_DWORD)v94) )
          {
            v89 = 0;
            AccessGranted = 1;
            v75 = 1;
          }
        }
      }
      else
      {
        v49 = v85;
        if ( v85 || (_DWORD)v94 )
        {
          AccessGranted = 1;
          v75 = 1;
        }
      }
      if ( !a7 && AccessGranted )
      {
        AccessState->PreviouslyGrantedAccess |= v89 | v94 | v49;
        AccessState->RemainingDesiredAccess &= ~(v89 | v94 | v49 | 0x2000000);
      }
      goto LABEL_27;
    }
    v36 = 0;
    v37 = 0;
    if ( v81 )
    {
      v37 = 128;
    }
    v99 = v37;
    if ( v78 )
    {
      v37 |= 0x10000u;
      v99 = v37;
    }
    v114[0] = 0x10000;
    v114[1] = 64;
    v115 = 16;
    v116[0] = 6;
    v116[1] = 128;
    v116[2] = 1;
    v117 = 7LL;
    AuxData = AccessState->AuxData;
    v100 = 0;
    while ( 1 )
    {
      v100 = v36;
      if ( v36 >= 2 )
      {
        goto LABEL_98;
      }
      if ( (v37 & v114[4 * v36]) != 0 )
      {
        v39 = (_DWORD *)v113 + (unsigned int)v116[4 * v36];
        v40 = *v39 & 0xFF00FFFF;
        v41 = (unsigned int)v116[4 * v36 - 1];
        AuxData[v41 + 22] = v40;
        v42 = *v39 & 0xFF0000;
        switch ( v42 )
        {
          case 65536:
            v43 = v40 | 0x30000;
LABEL_69:
            AuxData[v41 + 22] = v43;
            break;
          case 131072:
            v43 = v40 | 0x40000;
            goto LABEL_69;
          case 327680:
            v43 = v40 | 0x60000;
            goto LABEL_69;
        }
      }
      ++v36;
    }
  }
  v23 = a7;
LABEL_27:
  if ( !v73 )
  {
    goto LABEL_217;
  }
  FileObject = v108->FileObject;
  p_FileName = &FileObject->FileName;
  v110 = (PVOID *)&FileObject->FileName;
  v74 = FileObject->FileName.Length != 0;
  if ( !FileObject->FileName.Length && (v108->Parameters.Create.Options & 0x2000) != 0 )
  {
    goto LABEL_107;
  }
  RelatedFileObject = FileObject->RelatedFileObject;
  if ( !RelatedFileObject )
  {
    goto LABEL_30;
  }
  FsContext2 = RelatedFileObject->FsContext2;
  if ( !FsContext2 || (FsContext2[1] & 8) == 0 )
  {
    goto LABEL_30;
  }
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)RelatedFileObject->FsContext + 23) + 104LL)
                                                    + 64LL)) )
  {
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v19 = 0;
    v72 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(
      a1,
      *((_QWORD *)v108->FileObject->RelatedFileObject->FsContext + 23),
      0LL,
      0,
      0LL,
      0LL,
      P);
    if ( v74 )
    {
      NtfsAppendNameToParent(0LL, (unsigned __int16 *)P, (const void **)p_FileName);
      v74 = 1;
      p_FileName = (UNICODE_STRING *)P;
      v110 = P;
      goto LABEL_30;
    }
  }
  else
  {
LABEL_107:
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
    v19 = 0;
    v72 = 0;
    NtfsBuildNormalizedNameWithTxfIsolation(a1, (__int64)a3, 0LL, 0, 0LL, 0LL, P);
  }
  v74 = 1;
  p_FileName = (UNICODE_STRING *)P;
  v110 = P;
LABEL_30:
  if ( !v19 )
  {
    SeLockSubjectContext(&AccessState->SubjectSecurityContext);
    v19 = 1;
    v72 = 1;
    v83 = SeAuditingFileEventsWithContextEx(
            AccessGranted,
            (PSECURITY_DESCRIPTOR)(a3[26] + 28),
            &AccessState->SubjectSecurityContext,
            &StagingEnabled);
  }
  SourceString = (PCUNICODE_STRING)(a3[12] + 7856);
  v105 = SourceString;
  LOWORD(v92) = SourceString->Length;
  v29 = (unsigned __int16)v92 + p_FileName->Length;
  LODWORD(v93) = v29 + 4;
  if ( ((v29 + 4) & 0xFFFF0000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000033, 0x1F0B83u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000033, 0LL, 0LL, 2034563LL);
  }
  v52 = v29 + 4;
  DestinationString.MaximumLength = v52;
  if ( v74 && *p_FileName->Buffer == 92 )
  {
    v82 = 1;
  }
  else
  {
    v82 = 0;
    v61 = v108->FileObject->RelatedFileObject;
    if ( v61 )
    {
      v62 = &v61->FileName;
      Source = v62;
    }
    else
    {
      v62 = Source;
    }
    v63 = v62 && v62->Length;
    v80 = v63;
    v88 = v63;
    if ( v63 )
    {
      v52 += v62->Length;
      DestinationString.MaximumLength = v52;
    }
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52, 'SFtN');
  DestinationString.Buffer = PoolWithTag;
  RtlCopyUnicodeString(&DestinationString, SourceString);
  if ( !v82 && v80 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, Source);
    if ( Source->Length != 2 )
    {
      v53 = (unsigned __int64)DestinationString.Length >> 1;
      DestinationString.Buffer[v53] = 92;
      DestinationString.Length += 2;
    }
  }
  if ( v74 )
  {
    RtlAppendUnicodeStringToString(&DestinationString, p_FileName);
  }
  if ( v83 )
  {
    v54 = *(_QWORD *)(a1 + 392);
    v98 = (GUID *)v54;
    if ( !v54 )
    {
      v54 = a3[41];
      if ( v54 )
      {
        v54 = *(_QWORD *)(v54 + 24);
      }
      v98 = (GUID *)v54;
    }
    v111 = v54;
    if ( !v54 )
    {
      v55 = v102;
      if ( v102 )
      {
        if ( *(_QWORD *)(v102 + 184) )
        {
          v56 = a3[40];
          v53 = 4LL;
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v56 + 132), 4, 4) != 2 )
          {
            v53 = *(_QWORD *)(v55 + 184);
            if ( v53 )
            {
              v65 = a3[12];
              if ( (*(_DWORD *)(v65 + 4) & 0x2000000) == 0 )
              {
                if ( (*(_DWORD *)(v65 + 24) & 0x100000) == 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x280A4Bu);
                  }
                  NtfsRaiseStatusInternal(a1, 0xC0190005, a3 + 1, (__int64)a3, 2624075LL);
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x280A47u);
                }
                NtfsRaiseStatusInternal(a1, 0xC00000BB, a3 + 1, (__int64)a3, 2624071LL);
              }
              ObDereferenceObjectDeferDelete((PVOID)v53);
              *(_QWORD *)(v55 + 184) = 0LL;
            }
          }
          v57 = *(void **)(v55 + 184);
          if ( v57 )
          {
            v101 = 0;
            if ( !*(_QWORD *)(a1 + 392) )
            {
              v58 = TxfTransMgrSearchAddTrans(v56, 0LL, v57, 0x32u, a1, (GUID **)(a1 + 392));
              v59 = v58;
              v101 = v58;
              if ( v58 == 29 )
              {
                TxfPostTransactionRelatedWorkItem(a1, 256, *(_QWORD *)(a1 + 392), 0, 0);
                ExRaiseStatus(STATUS_CANT_WAIT);
              }
              if ( v58 == 30 )
              {
                TxfPostTransactionRelatedWorkItem(a1, 1024, *(_QWORD *)(a1 + 392), 0, 0);
                ExRaiseStatus(STATUS_CANT_WAIT);
              }
              if ( v58 < 0 )
              {
                if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v58 != -1072037844 )
                {
                  v59 = -1072103421;
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310791u);
                  }
                  v101 = -1072103421;
                }
                *(_QWORD *)(a1 + 392) = 0LL;
                if ( NtfsStatusDebugFlags
                  && v59
                  && v59 != 294
                  && v59 - 298 > 1
                  && v59 < 0xFFFFFFED
                  && v59 != -1073741608
                  && v59 != -1073741802
                  && v59 != -1073741807
                  && v59 + 2147483643 > 1
                  && v59 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v59, 0x310796u);
                }
                NtfsRaiseStatusInternal(a1, v59, 0LL, 0LL, 3213206LL);
              }
            }
          }
          v54 = *(_QWORD *)(a1 + 392);
          v98 = (GUID *)v54;
          v111 = v54;
          AccessGranted = v75;
          v19 = v72;
        }
      }
    }
  }
  else
  {
    v54 = (__int64)v98;
  }
  if ( v107 )
  {
    if ( v54 )
    {
      TxfSetupTransactionForAuditing(v53, v54);
      SeOpenObjectForDeleteAuditAlarmWithTransaction(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        v98 + 16,
        &AccessState->GenerateOnClose);
    }
    else
    {
      SeOpenObjectForDeleteAuditAlarm(
        &FileString,
        0LL,
        &DestinationString,
        (PSECURITY_DESCRIPTOR)(a3[26] + 28),
        AccessState,
        0,
        AccessGranted,
        AccessMode,
        &AccessState->GenerateOnClose);
    }
  }
  else if ( v54 )
  {
    TxfSetupTransactionForAuditing(v53, v54);
    SeOpenObjectAuditAlarmWithTransaction(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      v98 + 16,
      &AccessState->GenerateOnClose);
  }
  else
  {
    SeOpenObjectAuditAlarm(
      &FileString,
      0LL,
      &DestinationString,
      (PSECURITY_DESCRIPTOR)(a3[26] + 28),
      AccessState,
      0,
      AccessGranted,
      AccessMode,
      &AccessState->GenerateOnClose);
  }
LABEL_217:
  if ( DestinationString.Buffer )
  {
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v19 )
  {
    SeUnlockSubjectContext(&AccessState->SubjectSecurityContext);
  }
  if ( v23 )
  {
    v66 = (char *)AccessState->AuxData;
    *(_OWORD *)(v66 + 88) = 0LL;
    *(_OWORD *)(v66 + 104) = 0LL;
    *(_OWORD *)(v66 + 120) = 0LL;
    *(_OWORD *)(v66 + 136) = 0LL;
    *(_OWORD *)(v66 + 152) = 0LL;
    *(_OWORD *)(v66 + 168) = 0LL;
    *(_OWORD *)(v66 + 184) = 0LL;
    *(_OWORD *)(v66 + 200) = 0LL;
  }
  if ( !AccessGranted )
  {
    v67 = v91;
    if ( NtfsStatusDebugFlags
      && v91
      && v91 != 294
      && v91 - 298 > 1
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 != -1073741807
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v91, 0x1F0C4Au);
    }
    NtfsRaiseStatusInternal(a1, v67, 0LL, 0LL, 2034762LL);
  }
}
