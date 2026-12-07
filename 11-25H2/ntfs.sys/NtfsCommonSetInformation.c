/*
 * XREFs of NtfsCommonSetInformation
 * Callers:
 *     NtfsCommonSetInformationCallout
 *     NtfsFsdSetInformation
 *     NtfsFspDispatch
 * Callees:
 *     memcmp
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetPositionInfo
 *     NtfsSetRenameInfo
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameInfo
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWriteUsnJournalChanges
 *     TxfSetupTransactionContextFromCcb
 *     TxfSetupTransactionContextFromFcb
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, PIRP a2)
{
  BOOLEAN AdvanceOnly; // r12
  char v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  ULONG Options; // ebx
  PFILE_OBJECT FileObject; // rax
  unsigned __int64 FsContext; // rdi
  __int64 FsContext2; // r14
  __int64 v10; // r10
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // r13d
  int v14; // eax
  __int64 v15; // rax
  int v16; // edx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  _IRP *v20; // r15
  NTSTATUS valid; // eax
  __int64 v22; // r13
  signed int v23; // ebx
  __int64 v24; // rdi
  signed int v25; // edx
  _DWORD *v26; // r13
  int v27; // r15d
  int v28; // eax
  int v29; // r15d
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  BOOL v33; // r15d
  ULONG v34; // r8d
  NTSTATUS v35; // eax
  __int64 v36; // rax
  __int64 v37; // rdx
  char v38; // al
  BOOLEAN v39; // r12
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  signed int v41; // edx
  _SECURITY_SUBJECT_CONTEXT *v42; // rax
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  bool v45; // sf
  unsigned int v46; // ebx
  unsigned int v48; // r8d
  __int64 v49; // rcx
  __int64 i; // rcx
  __int64 v51; // rdx
  __int64 v52; // rax
  char v53; // [rsp+40h] [rbp-88h]
  NTSTATUS Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  __int64 v56; // [rsp+48h] [rbp-80h]
  _FILE_OBJECT *Object; // [rsp+58h] [rbp-70h]
  unsigned int v58; // [rsp+60h] [rbp-68h]
  __int64 v59; // [rsp+68h] [rbp-60h]
  unsigned int v60; // [rsp+70h] [rbp-58h]
  int v61; // [rsp+74h] [rbp-54h]
  PIRP Irp; // [rsp+D8h] [rbp+10h] BYREF
  char v63; // [rsp+E0h] [rbp+18h] BYREF
  BOOLEAN v64; // [rsp+E8h] [rbp+20h]

  Irp = a2;
  v58 = 0;
  v53 = 0;
  v63 = 0;
  AdvanceOnly = 0;
  v64 = 0;
  v4 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  FileObject = CurrentStackLocation->FileObject;
  Object = FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v10 = *(_QWORD *)(FsContext + 192);
    v56 = v10;
    v11 = *(_QWORD *)(FsContext + 184);
    v59 = v11;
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
    v56 = 0LL;
    FsContext2 = 0LL;
    v11 = 0LL;
    v59 = 0LL;
    v13 = 1;
  }
  v60 = v13;
  if ( v13 <= 6 && (v14 = 82, _bittest(&v14, v13)) || v13 != 2 && Options == 39 )
  {
    v46 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0A76u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v46;
    }
    v48 = 985719;
    goto LABEL_244;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && Options != 44 && Options != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0xF0A7Eu);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0A7Fu);
    }
    return 3221225634LL;
  }
  if ( FsContext2 && (*(_DWORD *)(FsContext2 + 4) & 0x2000) != 0 )
  {
    v46 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0A86u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v46;
    }
    v48 = 985735;
    goto LABEL_244;
  }
  if ( !a2->Cancel )
  {
    if ( Options == 19 || Options == 20 )
    {
      if ( v13 == 3 )
      {
        v46 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0AA3u);
          a2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v46;
        }
        v48 = 985764;
        goto LABEL_244;
      }
    }
    else if ( Options == 40 )
    {
      if ( *(_WORD *)FsContext == 1796 )
      {
        v46 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0AB1u);
          a2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v46;
        }
        v48 = 985778;
        goto LABEL_244;
      }
    }
    else if ( Options == 44 && v13 != 2 )
    {
      v46 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xF0ABFu);
        a2 = Irp;
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v46;
      }
      v48 = 985792;
      goto LABEL_244;
    }
    if ( Options == 20 )
    {
      AdvanceOnly = CurrentStackLocation->Parameters.SetFile.AdvanceOnly;
      v64 = AdvanceOnly;
    }
    if ( FsContext2 && (*(_DWORD *)(FsContext2 + 8) & 0x10) != 0 && Options != 14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190001, 0xF0AE2u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0190001, 0LL, 0LL, 985826LL);
    }
    if ( Options != 20 )
    {
      switch ( Options )
      {
        case 4u:
        case 0xDu:
        case 0x13u:
        case 0x40u:
          goto LABEL_129;
        case 0xAu:
        case 0xBu:
        case 0x28u:
        case 0x41u:
        case 0x48u:
          if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
          {
            PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                         (POOL_TYPE)(PoolType | 0x10),
                                                         0x20uLL,
                                                         'FFtN');
            *(_QWORD *)(a1 + 200) = PoolWithTag;
            *(_DWORD *)(a1 + 12) |= 0x20u;
            SeCaptureSubjectContext(PoolWithTag);
            v10 = v56;
          }
LABEL_129:
          if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
          {
            NtfsAcquireExclusiveVcb(a1, v10, 1);
          }
          else
          {
            NtfsAcquireSharedVcb(a1, v10, 1);
          }
          v53 = 1;
          break;
        case 0x47u:
          if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
          {
            v42 = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
            *(_QWORD *)(a1 + 200) = v42;
            *(_DWORD *)(a1 + 12) |= 0x20u;
            SeCaptureSubjectContext(v42);
            a2 = Irp;
            v10 = v56;
          }
          if ( (*(_DWORD *)a2->AssociatedIrp.MasterIrp & 1) != 0 )
          {
            NtfsAcquireExclusiveVcb(a1, v10, 1);
            v53 = 1;
          }
          break;
        default:
          break;
      }
LABEL_22:
      if ( AdvanceOnly || Options == 4 )
      {
        v4 = 1;
      }
      v15 = *(_QWORD *)(FsContext + 16);
      if ( v4 )
      {
        if ( v15 )
        {
          NtfsAcquirePagingShared(a1, FsContext, 1u, 0LL);
          v63 = 1;
          FsRtlAcquireEofLock(FsContext + 120, FsContext + 160);
          if ( a1 )
          {
            *(_QWORD *)(a1 + 56) = FsContext;
          }
        }
        NtfsAcquireExclusiveFcb(a1, v59, FsContext, 0);
      }
      else if ( v15 )
      {
        v30 = Options - 10;
        if ( (unsigned int)v30 <= 0x3E )
        {
          v31 = 0x40C0000060000603LL;
          if ( _bittest64(&v31, v30) )
          {
            *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
      }
      if ( !v4 )
      {
        NtfsAcquireFcbWithPaging(a1, v59, FsContext, 0);
        if ( (*(_DWORD *)(FsContext + 512) & 0x40) != 0 || (*(_DWORD *)(v59 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000123, 0xF0BE5u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0000123, 0LL, 0LL, 986085LL);
        }
      }
      v16 = *(_DWORD *)(FsContext + 512);
      if ( (*(_DWORD *)(v56 + 4) & 0x1000001) != 1 || (v16 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0xF0C06u);
        }
        NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 986118LL);
      }
      if ( (v16 & 0x4000000) != 0 && Options != 44 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0xF0C12u);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000189, 0LL, 0LL, 986130LL);
      }
      if ( (v16 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000008, 0xF0C1Au);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000008, 0LL, 0LL, 986138LL);
      }
      if ( Options != 14 )
      {
        if ( AdvanceOnly )
        {
          goto LABEL_46;
        }
        if ( FsContext2 && *(_QWORD *)(FsContext2 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, (__int64)Object, 1, 0, 0LL);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags
              && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
              && Statusa < 0xFFFFFFED
              && Statusa != -1073741608
              && Statusa != -1073741802
              && Statusa != -1073741807
              && Statusa + 2147483643 > 1
              && Statusa != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Statusa, 0xF0C37u);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          SectionObjectPointer = Object->SectionObjectPointer;
          if ( SectionObjectPointer
            && SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL) )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190003, 0xF0C3Cu);
            }
            ExRaiseStatus(STATUS_TRANSACTION_NOT_ACTIVE);
          }
          if ( *(_QWORD *)(FsContext + 528) )
          {
            TxfSetupTransactionContextFromFcb(a1, v59, FsContext, a1 + 392);
          }
        }
      }
      if ( !AdvanceOnly )
      {
        if ( (v18 = Options - 10, (unsigned int)v18 <= 0x37) && (v19 = 0x80000060000601LL, _bittest64(&v19, v18))
          || Options == 13 && Irp->AssociatedIrp.MasterIrp->Type
          || Options == 64 && (*(_DWORD *)Irp->AssociatedIrp.MasterIrp & 1) != 0 )
        {
          if ( (v32 = *(_DWORD *)(FsContext + 256), v32 == 128) && *(_WORD *)FsContext == 1797
            || v32 == 160
            && *(_WORD *)(FsContext + 264) == 8
            && !memcmp(*(const void **)(FsContext + 272), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)FsContext - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v59 + 4) & 4) == 0 )
            {
              v33 = 0;
              if ( HIBYTE(IoGetTopLevelIrp()->Type)
                && !BYTE4(IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[1].Blink) )
              {
                v33 = ((__int64)IoGetTopLevelIrp()->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[6].Blink[11].Blink[1].Flink & 0x100) != 0;
              }
              v34 = v33;
              v20 = Irp;
              v35 = FsRtlCheckOplockEx(
                      (POPLOCK)(FsContext + 88),
                      Irp,
                      v34,
                      (PVOID)a1,
                      NtfsSetInformationOplockComplete,
                      NtfsSetInformationOplockPrePostIrp);
              Status = v35;
              if ( v35 < 0 )
              {
                v23 = v35;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v35 < 0xFFFFFFED
                  && v35 != STATUS_MORE_PROCESSING_REQUIRED
                  && v35 != STATUS_END_OF_FILE
                  && (unsigned int)(v35 + 2147483643) > 1
                  && v35 != STATUS_CANT_WAIT )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v35, 0xF0C83u);
                  v22 = v56;
                  goto LABEL_222;
                }
              }
              else
              {
                if ( v35 != STATUS_PENDING )
                {
                  if ( NtfsStatusDebugFlags
                    && v35
                    && v35 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
                    && (unsigned int)(v35 - 298) > 1 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v35, 0xF0C93u);
                  }
                  v58 = Status;
                  if ( v13 == 2 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 192) + 4LL) & 0x4000005) == 1
                      && *(_WORD *)FsContext == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(FsContext + 88)) )
                    {
                      if ( *(_DWORD *)(FsContext + 452)
                        || (v36 = *(_QWORD *)(FsContext + 584)) != 0 && *(_BYTE *)(v36 + 16)
                        || (v37 = *(_QWORD *)(FsContext + 192),
                            (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 || (*(_DWORD *)(FsContext + 512) & 0x4000000) != 0)
                        || *(_QWORD *)(FsContext + 528)
                        || *(_QWORD *)(v37 + 40) )
                      {
                        v38 = 2;
                      }
                      else
                      {
                        v38 = 1;
                      }
                    }
                    else
                    {
                      v38 = 0;
                    }
                    *(_BYTE *)(FsContext + 5) = v38;
                  }
                  goto LABEL_46;
                }
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0C89u);
                }
                v23 = 871;
                Status = STATUS_WAIT_FOR_OPLOCK;
              }
              v22 = v56;
              goto LABEL_222;
            }
          }
        }
      }
LABEL_46:
      if ( Options == 4 )
      {
        v20 = Irp;
        valid = NtfsSetBasicInfo(a1, (__int64)Object, (__int64)Irp, FsContext, FsContext2);
      }
      else
      {
        if ( Options != 20 )
        {
          switch ( Options )
          {
            case 0xAu:
            case 0x41u:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetRenameInfo(a1, (__int64)Object, Irp, v56, (_WORD *)FsContext, FsContext2);
              goto LABEL_49;
            case 0xBu:
            case 0x48u:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetLinkInfo(a1, Irp, v56, FsContext, FsContext2);
              goto LABEL_49;
            case 0xDu:
            case 0x40u:
              v20 = Irp;
              valid = NtfsSetDispositionInfo(a1, Object, (__int64)Irp, FsContext, FsContext2);
              goto LABEL_48;
            case 0xEu:
              v20 = Irp;
              valid = NtfsSetPositionInfo((__int64)Object, (__int64)Irp);
              goto LABEL_48;
            case 0x13u:
              v20 = Irp;
              valid = NtfsSetAllocationInfo(a1, Object, (__int64)Irp, FsContext, FsContext2, 0LL);
              goto LABEL_48;
            case 0x27u:
              v20 = Irp;
              valid = NtfsSetValidDataLengthInfo(a1, (__int64)Irp, FsContext, FsContext2);
              goto LABEL_48;
            case 0x28u:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetShortNameInfo(a1, (__int64)Object, Irp, v56, FsContext, FsContext2);
              goto LABEL_49;
            case 0x2Cu:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetSfioReservation(a1, Irp, Object, v56, (PLARGE_INTEGER)FsContext, FsContext2);
              goto LABEL_49;
            case 0x43u:
              v20 = Irp;
              valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)Irp, v59);
              goto LABEL_48;
            case 0x47u:
              v20 = Irp;
              valid = NtfsSetCaseSensitiveInfo(a1, 0x140000000LL, (__int64)Irp, FsContext, FsContext2);
              goto LABEL_48;
            case 0x4Au:
              v20 = Irp;
              valid = NtfsSetStorageReserveIdInfo(a1, (__int64)Irp, v59, FsContext2);
              goto LABEL_48;
            case 0x4Cu:
              v20 = Irp;
              valid = NtfsSetKnownFolderInfo((_LIST_ENTRY *)a1, 0x140000000LL, (__int64)Irp, FsContext, FsContext2);
              goto LABEL_48;
            default:
              v23 = -1073741811;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0D0Du);
              }
              Status = STATUS_INVALID_PARAMETER;
              v20 = Irp;
              v22 = v56;
              break;
          }
          goto LABEL_50;
        }
        v20 = Irp;
        valid = NtfsSetEndOfFileInfo(a1, Object, Irp, FsContext, (unsigned int *)FsContext2, v53, (__int64)&v63);
      }
LABEL_48:
      v22 = v56;
LABEL_49:
      Status = valid;
      v23 = valid;
LABEL_50:
      if ( !v23 && v58 )
      {
        v23 = v58;
        if ( NtfsStatusDebugFlags )
        {
          v43 = v58 - 259;
          if ( (unsigned int)v43 > 0x28 || (v44 = 0x18800000001LL, !_bittest64(&v44, v43)) )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v58, 0xF0D1Au);
          }
        }
        Status = v58;
      }
      if ( v23 != 259 )
      {
        v24 = *(_QWORD *)(a1 + 136);
        if ( a1 != v24 && *(_BYTE *)(a1 + 28) == 3 )
        {
          v24 = a1;
        }
        v25 = *(_DWORD *)(v24 + 20);
        if ( v25 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v25, 0LL, 0LL, 0LL);
        }
        if ( v23 < 0 && *(_DWORD *)(v24 + 24) )
        {
          NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 0LL);
        }
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v41 = *(_DWORD *)(v24 + 20);
          if ( v41 < 0 )
          {
            NtfsRaiseStatusInternal(a1, v41, 0LL, 0LL, 0LL);
          }
        }
      }
      goto LABEL_222;
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      goto LABEL_22;
    }
    v26 = (_DWORD *)(a1 + 12);
    v27 = *(_DWORD *)(a1 + 12) & 1;
    v61 = v27;
    *(_DWORD *)(a1 + 12) &= ~1u;
    if ( AdvanceOnly )
    {
      if ( (*(_DWORD *)(v11 + 184) & 8) != 0
        || *(_QWORD *)(FsContext + 32) != *(_QWORD *)(v11 + 168) && (*(_DWORD *)(FsContext + 200) & 0x10) != 0
        || *(_BYTE *)(FsContext + 460)
        && !*(_DWORD *)(FsContext + 208)
        && *(_QWORD *)(FsContext + 464) >= *(_QWORD *)(FsContext + 40)
        && ((*(_DWORD *)(v11 + 184) & 0x40000000) != 0
         || (*(_DWORD *)(FsContext + 200) & 0x10) != 0 && *(_QWORD *)(FsContext + 472) != *(_QWORD *)(v11 + 160)) )
      {
        if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
        {
          v28 = 4;
          v29 = 0;
        }
        else
        {
          v28 = 0;
          v29 = 2;
        }
        if ( v29 )
        {
          v39 = 0;
        }
        else if ( v28 )
        {
          v39 = 1;
        }
        else
        {
          v39 = (*(_DWORD *)(a1 + 12) & 1) != 0;
        }
        NtfsPurgeFileRecordCache(a1);
        v22 = v56;
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v56 + 2160), v39) )
        {
          if ( !v29 )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901753LL);
          }
          *(_DWORD *)(a1 + 12) |= v61;
          v23 = -1073741740;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0B24u);
          }
          Status = STATUS_FILE_LOCK_CONFLICT;
          v20 = Irp;
LABEL_222:
          if ( v63 )
          {
            if ( a1 && *(_DWORD *)(a1 + 24) )
            {
              for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
              {
                v51 = a1 + 8 * i;
                v52 = *(_QWORD *)(v51 + 40);
                if ( !v52 || v52 == v59 )
                {
                  *(_QWORD *)(v51 + 40) = v59;
                  break;
                }
              }
            }
            else
            {
              if ( *(_WORD *)v59 == 1794 )
              {
                v49 = v59;
              }
              else
              {
                v49 = *(_QWORD *)(v59 + 184);
              }
              ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
              if ( a1 )
              {
                if ( *(_QWORD *)(a1 + 40) == v59 )
                {
                  *(_QWORD *)(a1 + 40) = 0LL;
                }
                if ( *(_QWORD *)(a1 + 48) == v59 )
                {
                  *(_QWORD *)(a1 + 48) = 0LL;
                }
              }
            }
          }
          if ( v53 )
          {
            NtfsReleaseVcb(a1, v22);
          }
          if ( v23 == 259 || v23 == 871 )
          {
            goto LABEL_232;
          }
          if ( v23 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
          {
            Irp = *(PIRP *)(a1 + 360);
            *(_QWORD *)(a1 + 360) = 0LL;
            *(_DWORD *)(a1 + 12) &= ~4u;
            *(_DWORD *)(a1 + 4) |= 0x400u;
            if ( NtfsStatusDebugFlags
              && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
              && Status
              && (unsigned int)(Status - 298) > 1
              && (unsigned int)Status < 0xFFFFFFED )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0D63u);
            }
            NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0, 1);
            NtfsWalkDownTreeOnDisk(
              a1,
              Object,
              (__int64)v20,
              20LL,
              (int)NtfsInheritStorageReserveId,
              (PLARGE_INTEGER)&Irp);
          }
          if ( NtfsStatusDebugFlags )
          {
            v45 = Status < 0;
            if ( !Status )
            {
              goto LABEL_231;
            }
            if ( Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
              && (unsigned int)(Status - 298) > 1
              && (unsigned int)Status < 0xFFFFFFED
              && Status != STATUS_MORE_PROCESSING_REQUIRED
              && Status != STATUS_END_OF_FILE
              && (unsigned int)(Status + 2147483643) > 1
              && Status != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0D6Du);
            }
          }
          v45 = Status < 0;
LABEL_231:
          NtfsExtendedCompleteRequestInternal(a1, v20, Status, v20 != 0LL, !v45);
LABEL_232:
          v46 = Status;
          if ( !NtfsStatusDebugFlags
            || !Status
            || Status == STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
            || (unsigned int)(Status - 298) <= 1
            || (unsigned int)Status >= 0xFFFFFFED
            || Status == STATUS_CANT_WAIT
            || Status == STATUS_MORE_PROCESSING_REQUIRED
            || Status == STATUS_END_OF_FILE
            || (unsigned int)(Status + 2147483643) <= 1
            || Status == STATUS_PENDING )
          {
            return v46;
          }
          v48 = 986480;
LABEL_244:
          NtfsStatusTraceAndDebugInternal(0LL, v46, v48);
          return v46;
        }
        v53 = 1;
      }
      v26 = (_DWORD *)(a1 + 12);
      AdvanceOnly = v64;
      v27 = v61;
      goto LABEL_113;
    }
    if ( !NtfsAcquireSharedVcbEx(a1, v10, 2) )
    {
      if ( *(_QWORD *)(FsContext + 16)
        && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(FsContext + 184) + 112LL)) )
      {
        goto LABEL_113;
      }
      *v26 |= v27;
      NtfsAcquireSharedVcb(a1, v56, 1);
    }
    v53 = 1;
LABEL_113:
    *v26 |= v27;
    v4 = 0;
    v13 = v60;
    goto LABEL_22;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000120, 0xF0A92u);
    a2 = Irp;
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0A93u);
  }
  return 3221225760LL;
}
