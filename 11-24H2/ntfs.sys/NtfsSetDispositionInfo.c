/*
 * XREFs of NtfsSetDispositionInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     ClearFlagInterlocked
 *     FsLibTelemetryAddDeleteFileTableEntry
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsEffectiveMode
 *     NtfsForceDataSectionsClosed
 *     NtfsIsFileDeleteable
 *     NtfsScbHasMappingForDelete
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 *     TxfAccessCheck
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfSetupTransactionForAuditing
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _FILE_OBJECT *a2, PIRP a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 v10; // rdi
  HANDLE Parameters; // rsi
  _IRP *MasterIrp; // rax
  int v13; // ebp
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16; // r12
  _QWORD *v17; // rcx
  bool v18; // r9
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rax
  volatile signed __int32 *v24; // rsi
  __int64 v25; // r15
  __int64 v26; // rcx
  NTSTATUS result; // eax
  int v28; // eax
  char v29; // r15
  __int64 v30; // rsi
  __int64 v31; // rcx
  __int64 v32; // rbx
  int v33; // r13d
  int v34; // r12d
  _LIST_ENTRY *v35; // r9
  unsigned int v36; // ebx
  __int64 v37; // rcx
  char IsFileDeleteable; // al
  char v39; // cl
  __int64 v40; // r15
  int v41; // eax
  __int64 v42; // rax
  unsigned __int8 v43; // bl
  __int64 v44; // r13
  __int64 *v45; // rax
  __int64 v46; // rax
  unsigned int v47; // r8d
  unsigned int *v48; // rcx
  unsigned int v49; // r8d
  int v50; // eax
  int v51; // eax
  PEPROCESS CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  signed int v57; // eax
  NTSTATUS v58; // ebx
  _DWORD *v59; // rcx
  bool v60; // zf
  unsigned int *v61; // rcx
  int v62; // eax
  __int64 v63; // rdx
  unsigned int *v64; // rcx
  int v65; // edx
  int v66; // eax
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v68; // rax
  __int64 v69; // rsi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v71; // [rsp+20h] [rbp-B8h]
  char v72; // [rsp+80h] [rbp-58h] BYREF
  BOOLEAN GenerateOnClose; // [rsp+81h] [rbp-57h] BYREF
  __int16 v74; // [rsp+82h] [rbp-56h]
  int v75; // [rsp+84h] [rbp-54h] BYREF
  int v76; // [rsp+88h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp-48h]
  __int64 v78; // [rsp+98h] [rbp-40h]
  _QWORD *v81; // [rsp+F0h] [rbp+18h]
  bool v82; // [rsp+F0h] [rbp+18h]

  v5 = a5;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  GenerateOnClose = 0;
  v10 = *(_QWORD *)(a5 + 72);
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Handle = Parameters;
  if ( !v10 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF204Fu);
    }
    return STATUS_INVALID_PARAMETER;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options == 13 )
  {
    LOBYTE(v13) = (LOBYTE(MasterIrp->Type) != 0) + 4;
  }
  else
  {
    v13 = *(_DWORD *)&MasterIrp->Type;
    if ( (*(_DWORD *)&MasterIrp->Type & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v47 = 991343;
LABEL_104:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, v47);
      }
      return STATUS_NOT_SUPPORTED;
    }
  }
  if ( (v13 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 192) + 200LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0xF2077u);
      }
      return STATUS_VOLUME_NOT_UPGRADED;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF207Bu);
      }
      return STATUS_TRANSACTIONAL_CONFLICT;
    }
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xF2081u);
    }
    return STATUS_FILE_DELETED;
  }
  if ( (v13 & 1) == 0 )
  {
    v48 = (unsigned int *)(a5 + 4);
    if ( (v13 & 8) != 0 )
    {
      ClearFlagInterlocked(v48, 0x40000);
      v60 = (*v59 & 2) == 0;
      goto LABEL_161;
    }
    if ( (*v48 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
      {
        if ( (*(_DWORD *)(v10 + 4) & 1) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFE);
        }
        if ( (*(_DWORD *)(a5 + 8) & 0x10000) != 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
        }
        ++*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a4 + 184) + 4LL) &= ~0x20u;
        }
        if ( *(_QWORD *)(a1 + 392) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
        }
        goto LABEL_119;
      }
      v64 = (unsigned int *)(a5 + 8);
      v65 = 0x10000;
    }
    else
    {
      v64 = (unsigned int *)(a4 + 200);
      v65 = 2;
    }
    ClearFlagInterlocked(v64, v65);
LABEL_119:
    a2->DeletePending = 0;
    return 0;
  }
  if ( (v13 & 8) != 0 )
  {
    v62 = *(_DWORD *)(a5 + 4);
    if ( (v62 & 0x40000) != 0 )
    {
      v60 = (v62 & 2) == 0;
LABEL_161:
      if ( !v60 )
      {
        v61 = (unsigned int *)(a5 + 8);
        if ( (v13 & 2) != 0 )
        {
          SetFlagInterlocked(v61, 0x20000u);
        }
        else
        {
          ClearFlagInterlocked(v61, 0x20000);
        }
      }
      return 0;
    }
    if ( NtfsStatusDebugFlags )
    {
      v47 = 991390;
      goto LABEL_104;
    }
    return STATUS_NOT_SUPPORTED;
  }
  v14 = *(unsigned int *)(*(_QWORD *)(a4 + 184) + 176LL);
  if ( (v14 & 1) != 0 && (CurrentStackLocation->Flags & 0x40) == 0 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v13 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF20B9u);
      }
      return STATUS_CANNOT_DELETE;
    }
    if ( NtfsEffectiveMode(a3) == 1 )
    {
      v14 = 784LL;
      if ( (*(_WORD *)(a5 + 104) & 0x310) == 0 )
      {
        v66 = *(_DWORD *)(a1 + 12);
        v76 = 0;
        v75 = 0;
        if ( (v66 & 0x20) == 0 )
        {
          PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                       (POOL_TYPE)(PoolType | 0x10),
                                                       0x20uLL,
                                                       'FFtN');
          *(_DWORD *)(a1 + 12) |= 0x20u;
          *(_QWORD *)(a1 + 200) = PoolWithTag;
          SeCaptureSubjectContext(PoolWithTag);
        }
        v68 = *(_QWORD *)(a1 + 392);
        if ( v68 )
        {
          v69 = *(_QWORD *)(v68 + 232);
        }
        else
        {
          v69 = 0LL;
        }
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        if ( !(unsigned __int8)TxfAccessCheck(
                                 (_LIST_ENTRY *)a1,
                                 v69,
                                 *(_QWORD *)(a4 + 184),
                                 *(_QWORD *)(a1 + 200),
                                 0,
                                 0,
                                 0x100u,
                                 0,
                                 0LL,
                                 (__int64)FileObjectGenericMapping,
                                 1,
                                 (__int64)&v76,
                                 0LL,
                                 (__int64)&v75,
                                 0LL) )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return STATUS_CANNOT_DELETE;
          }
          v49 = 991463;
          goto LABEL_123;
        }
        Parameters = Handle;
      }
    }
  }
  if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v15 = *(_QWORD *)(a4 + 184);
    v16 = 0;
    v17 = *(_QWORD **)(v15 + 64);
    v18 = 0;
    while ( v17 != (_QWORD *)(v15 + 64) )
    {
      v19 = v17[45];
      v20 = (volatile signed __int32 *)(v17 - 21);
      if ( !v19 || (*(_DWORD *)(v19 + 24) & 6) == 0 )
      {
        goto LABEL_14;
      }
      v17 = (_QWORD *)*v17;
    }
    v20 = 0LL;
LABEL_14:
    v21 = (_QWORD *)(v15 + 64);
    v81 = (_QWORD *)(v15 + 64);
    do
    {
      if ( !v20 )
      {
        break;
      }
      v22 = (_QWORD *)*((_QWORD *)v20 + 21);
      while ( v22 != v21 )
      {
        v23 = v22[45];
        v24 = (volatile signed __int32 *)(v22 - 21);
        if ( !v23 || (*(_DWORD *)(v23 + 24) & 6) == 0 )
        {
          _InterlockedIncrement(v24 + 53);
          v16 = 1;
          goto LABEL_20;
        }
        v22 = (_QWORD *)*v22;
        v21 = v81;
      }
      v24 = 0LL;
LABEL_20:
      if ( *((_DWORD *)v20 + 64) == 128 )
      {
        v25 = *((_QWORD *)v20 + 66);
        if ( !v25 )
        {
          goto LABEL_22;
        }
        v78 = *(_QWORD *)(v25 + 64);
        v44 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v78 + 136), 1u);
        v45 = *(__int64 **)(v25 + 112);
        if ( v45 )
        {
          v46 = *v45;
          if ( *(_QWORD *)(v46 + 32) )
          {
            v44 = v46;
          }
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v78 + 136));
        if ( v44 && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v44 + 16), MmFlushForDelete) )
        {
          v18 = 1;
        }
        else
        {
LABEL_22:
          v18 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*((_QWORD *)v20 + 36) + 16LL), MmFlushForDelete) == 0;
        }
      }
      if ( v16 )
      {
        _InterlockedDecrement(v24 + 53);
        v16 = 0;
      }
      v21 = v81;
      v20 = v24;
    }
    while ( !v18 );
    v5 = a5;
    Parameters = Handle;
    v82 = v18;
  }
  else
  {
    v82 = NtfsScbHasMappingForDelete(v14, a4);
  }
  v26 = *(_QWORD *)(a4 + 184);
  if ( (*(_DWORD *)(v26 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return STATUS_CANNOT_DELETE;
    }
    v49 = 991490;
    goto LABEL_123;
  }
  if ( Parameters )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xF2115u);
      }
      return STATUS_INVALID_HANDLE;
    }
    result = ObQueryObjectAuditingByHandle(Parameters, &GenerateOnClose);
    if ( result < 0 )
    {
      return result;
    }
  }
  if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
  {
    if ( (*(_DWORD *)(a4 + 200) & 2) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 2u);
    }
    goto LABEL_58;
  }
  v28 = *(_DWORD *)(v10 + 4);
  v29 = 0;
  v72 = 0;
  if ( (v28 & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v10 + 48) + 4LL) & 0x20) != 0 )
  {
    v26 = v5 + 8;
    if ( (v13 & 2) != 0 )
    {
      if ( (*(_DWORD *)v26 & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v26, 0x10000u);
      }
    }
    else
    {
      ClearFlagInterlocked((unsigned int *)v26, 0x10000);
    }
LABEL_58:
    a2->DeletePending = 1;
    if ( Parameters && GenerateOnClose )
    {
      v54 = *(_QWORD *)(a4 + 528);
      if ( v54 && (v63 = *(_QWORD *)(*(_QWORD *)(v54 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(v26, v63);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          Parameters,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 528) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, Parameters);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( v10 )
      {
        v42 = *(_QWORD *)(v10 + 24);
        if ( v42 )
        {
          v43 = *(_BYTE *)(*(_QWORD *)(v42 + 184) + 36LL);
          if ( (unsigned __int8)(v43 - 1) <= 6u )
          {
            CurrentProcess = IoGetCurrentProcess();
            ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
            FsLibTelemetryAddDeleteFileTableEntry(*(_QWORD *)(a4 + 192) + 9568LL, ProcessImageFileName, v43);
          }
        }
      }
    }
    return 0;
  }
  v30 = *(_QWORD *)(a4 + 184);
  v31 = *(_QWORD *)(v30 + 328);
  v74 = *(_WORD *)(v30 + 188);
  if ( v31 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v31 + 136), 1u);
  }
  v32 = *(_QWORD *)(v30 + 328);
  v33 = 0;
  v34 = 0;
  if ( v32 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v32 + 136), 1u);
    if ( (*(_DWORD *)(v32 + 4) & 0x200000) != 0 )
    {
      LOBYTE(v33) = *(_WORD *)(v30 + 188) != 0;
    }
    v34 = *(_DWORD *)(v32 + 20);
    ExReleaseResourceLite(*(PERESOURCE *)(v32 + 136));
  }
  v35 = (_LIST_ENTRY *)a1;
  if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v36 = *(unsigned __int16 *)(v30 + 188);
  }
  else
  {
    v36 = *(unsigned __int16 *)(v30 + 188) - v34 - v33;
  }
  v37 = *(_QWORD *)(v30 + 328);
  if ( v37 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
    v35 = (_LIST_ENTRY *)a1;
  }
  if ( v36 > 1 )
  {
    v39 = 1;
  }
  else
  {
    IsFileDeleteable = NtfsIsFileDeleteable(v35, v30, &v72);
    v29 = v72;
    v39 = IsFileDeleteable;
  }
  if ( !v82 )
  {
LABEL_45:
    if ( !v39 )
    {
      if ( !v29 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return STATUS_CANNOT_DELETE;
        }
        v49 = 991711;
LABEL_123:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, v49);
        return STATUS_CANNOT_DELETE;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0xF21DBu);
      }
      return STATUS_DIRECTORY_NOT_EMPTY;
    }
    goto LABEL_46;
  }
  if ( v74 == 1 )
  {
    if ( v39 && (v13 & 6) == 2 )
    {
      if ( *(_WORD *)(a4 + 264)
        || (v50 = *(_DWORD *)(a4 + 256), v50 != 128) && (v50 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
        || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL) )
      {
        v55 = *(_QWORD *)(a4 + 288);
        if ( *(_QWORD *)(v55 + 32) && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v55 + 16), MmFlushForWrite) )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return STATUS_CANNOT_DELETE;
          }
          v49 = 991577;
          goto LABEL_123;
        }
        v40 = a1;
        if ( (int)NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(a4 + 184)) < 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return STATUS_CANNOT_DELETE;
          }
          v49 = 991584;
          goto LABEL_123;
        }
        NtfsForceDataSectionsClosed(v56, *(_QWORD *)(a4 + 184));
        goto LABEL_47;
      }
    }
  }
  else if ( (v13 & 4) == 0 )
  {
    goto LABEL_45;
  }
  if ( *(_WORD *)(a4 + 264)
    || (v51 = *(_DWORD *)(a4 + 256), v51 != 128) && (v51 || (*(_DWORD *)(a4 + 200) & 0x10) == 0)
    || !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 352LL)
    || !v39 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xF216Du);
    }
    return STATUS_CANNOT_DELETE;
  }
LABEL_46:
  v40 = a1;
LABEL_47:
  if ( !*(_QWORD *)(v40 + 392) )
  {
LABEL_48:
    v26 = 0xFFFFLL;
    --*(_WORD *)(*(_QWORD *)(a4 + 184) + 188LL);
    if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 4), 1u);
    }
    v5 = a5;
    v41 = *(_DWORD *)(a5 + 8);
    if ( (v13 & 2) != 0 )
    {
      if ( (v41 & 0x10000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a5 + 8), 0x10000u);
      }
    }
    else if ( (v41 & 0x10000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a5 + 8), 0xFFFEFFFF);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v10 + 192) + 65LL) & 3) != 0 )
    {
      v26 = *(_QWORD *)(a4 + 184);
      *(_DWORD *)(v26 + 4) |= 0x20u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 184) + 176LL) & 0x10000000) != 0 )
    {
      LODWORD(v71) = 0;
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 768, a4 + 752, 0LL, 0LL, v71, 0LL, 0LL, 0LL, 0LL);
    }
    Parameters = Handle;
    goto LABEL_58;
  }
  v57 = TxfPrepareFileForPotentialTxLinkDelete(v40, (__int64 **)v10);
  v58 = v57;
  if ( v57 >= 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL) + 136LL));
    goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v57 < 0xFFFFFFED
    && v57 != -1073741802
    && v57 != -1073741807
    && (unsigned int)(v57 + 2147483643) > 1
    && v57 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v57, 0xF2190u);
  }
  return v58;
}
