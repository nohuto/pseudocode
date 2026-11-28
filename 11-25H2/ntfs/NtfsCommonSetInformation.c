/*
 * XREFs of NtfsCommonSetInformation @ 0x1401A2290
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsCommonSetInformationCallout @ 0x1400D2850 (NtfsCommonSetInformationCallout.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsSetSfioReservation @ 0x1400BA39C (NtfsSetSfioReservation.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x14014DD58 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DBE0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireSharedVcbEx @ 0x1401A0F00 (NtfsAcquireSharedVcbEx.c)
 *     NtfsSetDispositionInfo @ 0x1401A1010 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1401A3650 (NtfsSetBasicInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x14025349C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x14025D86C (NtfsWalkDownTreeOnDisk.c)
 *     NtfsSetPositionInfo @ 0x14026073C (NtfsSetPositionInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x140278460 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1402844BC (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x14029C60C (NtfsSetKnownFolderInfo.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14029DCBC (NtfsSetCaseSensitiveInfo.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, PIRP a2)
{
  char v3; // r12
  char v4; // r15
  __int64 v5; // rcx
  int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r10
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // r13d
  int v14; // eax
  __int64 v15; // rax
  int v16; // edx
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  PIRP v20; // r15
  NTSTATUS valid; // eax
  __int64 v22; // r13
  int v23; // ebx
  __int64 v24; // rdi
  int v25; // edx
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
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  int v41; // edx
  struct _SECURITY_SUBJECT_CONTEXT *v42; // rax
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
  __int64 *Object; // [rsp+58h] [rbp-70h]
  unsigned int v58; // [rsp+60h] [rbp-68h]
  __int64 v59; // [rsp+68h] [rbp-60h]
  unsigned int v60; // [rsp+70h] [rbp-58h]
  int v61; // [rsp+74h] [rbp-54h]
  PIRP Irp; // [rsp+D8h] [rbp+10h] BYREF
  char v63; // [rsp+E0h] [rbp+18h]
  char v64; // [rsp+E8h] [rbp+20h]

  Irp = a2;
  v58 = 0;
  v53 = 0;
  v63 = 0;
  v3 = 0;
  v64 = 0;
  v4 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 16);
  v7 = *(__int64 **)(v5 + 48);
  Object = v7;
  v8 = v7[3];
  if ( v8 )
  {
    v9 = v7[4];
    v10 = *(_QWORD *)(v8 + 192);
    v56 = v10;
    v11 = *(_QWORD *)(v8 + 184);
    v59 = v11;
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
    v56 = 0LL;
    v9 = 0LL;
    v11 = 0LL;
    v59 = 0LL;
    v13 = 1;
  }
  v60 = v13;
  if ( v13 <= 6 && (v14 = 82, _bittest(&v14, v13)) || v13 != 2 && v6 == 39 )
  {
    v46 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0A76u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v46;
    v48 = 985719;
    goto LABEL_244;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && v6 != 44 && v6 != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xF0A7Eu);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0A7Fu);
    return 3221225634LL;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    v46 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0A86u);
      a2 = Irp;
    }
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v46;
    v48 = 985735;
    goto LABEL_244;
  }
  if ( !*((_BYTE *)a2 + 68) )
  {
    if ( v6 == 19 || v6 == 20 )
    {
      if ( v13 == 3 )
      {
        v46 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0AA3u);
          a2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v46;
        v48 = 985764;
        goto LABEL_244;
      }
    }
    else if ( v6 == 40 )
    {
      if ( *(_WORD *)v8 == 1796 )
      {
        v46 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0AB1u);
          a2 = Irp;
        }
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v46;
        v48 = 985778;
        goto LABEL_244;
      }
    }
    else if ( v6 == 44 && v13 != 2 )
    {
      v46 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0ABFu);
        a2 = Irp;
      }
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v46;
      v48 = 985792;
      goto LABEL_244;
    }
    if ( v6 == 20 )
    {
      v3 = *(_BYTE *)(v5 + 33);
      v64 = v3;
    }
    if ( v9 && (*(_DWORD *)(v9 + 8) & 0x10) != 0 && v6 != 14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF0AE2u);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985826LL);
    }
    if ( v6 != 20 )
    {
      switch ( v6 )
      {
        case 4:
        case 13:
        case 19:
        case 64:
          goto LABEL_129;
        case 10:
        case 11:
        case 40:
        case 65:
        case 72:
          if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
          {
            PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                (POOL_TYPE)(PoolType | 0x10),
                                                                0x20uLL,
                                                                0x4646744Eu);
            *(_QWORD *)(a1 + 200) = PoolWithTag;
            *(_DWORD *)(a1 + 12) |= 0x20u;
            SeCaptureSubjectContext(PoolWithTag);
            v10 = v56;
          }
LABEL_129:
          if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
            NtfsAcquireExclusiveVcb(a1, v10, 1);
          else
            NtfsAcquireSharedVcb(a1, v10, 1);
          v53 = 1;
          break;
        case 71:
          if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
          {
            v42 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                        (POOL_TYPE)(PoolType | 0x10),
                                                        0x20uLL,
                                                        0x4646744Eu);
            *(_QWORD *)(a1 + 200) = v42;
            *(_DWORD *)(a1 + 12) |= 0x20u;
            SeCaptureSubjectContext(v42);
            a2 = Irp;
            v10 = v56;
          }
          if ( (**((_DWORD **)a2 + 3) & 1) != 0 )
          {
            NtfsAcquireExclusiveVcb(a1, v10, 1);
            v53 = 1;
          }
          break;
        default:
          break;
      }
LABEL_22:
      if ( v3 || v6 == 4 )
        v4 = 1;
      v15 = *(_QWORD *)(v8 + 16);
      if ( v4 )
      {
        if ( v15 )
        {
          NtfsAcquirePagingShared(a1, v8, 1u, 0LL);
          v63 = 1;
          FsRtlAcquireEofLock(v8 + 120, v8 + 160);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v8;
        }
        NtfsAcquireExclusiveFcb(a1, v59, v8, 0);
      }
      else if ( v15 )
      {
        v30 = (unsigned int)(v6 - 10);
        if ( (unsigned int)v30 <= 0x3E )
        {
          v31 = 0x40C0000060000603LL;
          if ( _bittest64(&v31, v30) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
        }
      }
      if ( !v4 )
      {
        NtfsAcquireFcbWithPaging(a1, v59, v8, 0);
        if ( (*(_DWORD *)(v8 + 512) & 0x40) != 0 || (*(_DWORD *)(v59 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF0BE5u);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 986085LL);
        }
      }
      v16 = *(_DWORD *)(v8 + 512);
      if ( (*(_DWORD *)(v56 + 4) & 0x1000001) != 1 || (v16 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF0C06u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 986118LL);
      }
      if ( (v16 & 0x4000000) != 0 && v6 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xF0C12u);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 986130LL);
      }
      if ( (v16 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF0C1Au);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 986138LL);
      }
      if ( v6 != 14 )
      {
        if ( v3 )
          goto LABEL_46;
        if ( v9 && *(_QWORD *)(v9 + 80) )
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
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 0xF0C37u);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v17 = Object[5];
          if ( v17 && v17 != *(_QWORD *)(v8 + 288) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF0C3Cu);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v8 + 528) )
            TxfSetupTransactionContextFromFcb(a1, v59, v8, a1 + 392);
        }
      }
      if ( !v3 )
      {
        if ( (v18 = (unsigned int)(v6 - 10), (unsigned int)v18 <= 0x37)
          && (v19 = 0x80000060000601LL, _bittest64(&v19, v18))
          || v6 == 13 && **((_BYTE **)Irp + 3)
          || v6 == 64 && (**((_DWORD **)Irp + 3) & 1) != 0 )
        {
          if ( (v32 = *(_DWORD *)(v8 + 256), v32 == 128) && *(_WORD *)v8 == 1797
            || v32 == 160
            && *(_WORD *)(v8 + 264) == 8
            && !memcmp(*(const void **)(v8 + 272), L"$I30", 8uLL)
            && (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v59 + 4) & 4) == 0 )
            {
              v33 = 0;
              if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
              {
                v33 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                         + 104LL)
                                             + 184LL)
                                 + 16LL) & 0x100) != 0;
              }
              v34 = v33;
              v20 = Irp;
              v35 = FsRtlCheckOplockEx(
                      (POPLOCK)(v8 + 88),
                      Irp,
                      v34,
                      (PVOID)a1,
                      NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              Status = v35;
              if ( v35 < 0 )
              {
                v23 = v35;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v35 < 0xFFFFFFED
                  && v35 != -1073741802
                  && v35 != -1073741807
                  && (unsigned int)(v35 + 2147483643) > 1
                  && v35 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v35, 0xF0C83u);
                  v22 = v56;
                  goto LABEL_222;
                }
              }
              else
              {
                if ( v35 != 259 )
                {
                  if ( NtfsStatusDebugFlags && v35 && v35 != 294 && (unsigned int)(v35 - 298) > 1 )
                    NtfsStatusTraceAndDebugInternal(0LL, v35, 0xF0C93u);
                  v58 = Status;
                  if ( v13 == 2 )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
                      && *(_WORD *)v8 == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
                    {
                      if ( *(_DWORD *)(v8 + 452)
                        || (v36 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v36 + 16)
                        || (v37 = *(_QWORD *)(v8 + 192),
                            (*(_DWORD *)(v37 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0)
                        || *(_QWORD *)(v8 + 528)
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
                    *(_BYTE *)(v8 + 5) = v38;
                  }
                  goto LABEL_46;
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0C89u);
                v23 = 871;
                Status = 871;
              }
              v22 = v56;
              goto LABEL_222;
            }
          }
        }
      }
LABEL_46:
      if ( v6 == 4 )
      {
        v20 = Irp;
        valid = NtfsSetBasicInfo(a1, (_DWORD)Object, (_DWORD)Irp, v8, v9);
      }
      else
      {
        if ( v6 != 20 )
        {
          switch ( v6 )
          {
            case 10:
            case 65:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetRenameInfo(a1, v8, v9);
              goto LABEL_49;
            case 11:
            case 72:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetLinkInfo(a1, v9);
              goto LABEL_49;
            case 13:
            case 64:
              v20 = Irp;
              valid = NtfsSetDispositionInfo(a1, Object, (__int64)Irp, v8, v9);
              goto LABEL_48;
            case 14:
              v20 = Irp;
              valid = NtfsSetPositionInfo(Object, Irp);
              goto LABEL_48;
            case 19:
              v20 = Irp;
              valid = NtfsSetAllocationInfo(a1, (_FILE_OBJECT *)Object, (__int64)Irp, v8, v9);
              goto LABEL_48;
            case 39:
              v20 = Irp;
              valid = NtfsSetValidDataLengthInfo(a1, Irp, v8, v9);
              goto LABEL_48;
            case 40:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetShortNameInfo(a1, (__int64)Object, Irp, v56, v8, v9);
              goto LABEL_49;
            case 44:
              v22 = v56;
              v20 = Irp;
              valid = NtfsSetSfioReservation(a1, (__int64)Irp, (__int64)Object, v56, (PLARGE_INTEGER)v8, v9);
              goto LABEL_49;
            case 67:
              v20 = Irp;
              valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)Irp, v59);
              goto LABEL_48;
            case 71:
              v20 = Irp;
              valid = NtfsSetCaseSensitiveInfo(a1, 0x40000000u, (_DWORD)Irp, v8, v9);
              goto LABEL_48;
            case 74:
              v20 = Irp;
              valid = NtfsSetStorageReserveIdInfo(a1, Irp, v59, v9);
              goto LABEL_48;
            case 76:
              v20 = Irp;
              valid = NtfsSetKnownFolderInfo(a1, 0x40000000u, (_DWORD)Irp, v8, v9);
              goto LABEL_48;
            default:
              v23 = -1073741811;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0D0Du);
              Status = -1073741811;
              v20 = Irp;
              v22 = v56;
              break;
          }
          goto LABEL_50;
        }
        v20 = Irp;
        valid = NtfsSetEndOfFileInfo(a1, Object, (__int64)Irp, v8, v9, v53);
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
            NtfsStatusTraceAndDebugInternal(0LL, v58, 0xF0D1Au);
        }
        Status = v58;
      }
      if ( v23 != 259 )
      {
        v24 = *(_QWORD *)(a1 + 136);
        if ( a1 != v24 && *(_BYTE *)(a1 + 28) == 3 )
          v24 = a1;
        v25 = *(_DWORD *)(v24 + 20);
        if ( v25 < 0 )
          NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
        if ( v23 < 0 && *(_DWORD *)(v24 + 24) )
          NtfsRaiseStatusInternal(a1, v23, 0, 0, 0LL);
        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
        {
          NtfsWriteUsnJournalChanges(a1);
          NtfsCommitCurrentTransaction(a1);
          v41 = *(_DWORD *)(v24 + 20);
          if ( v41 < 0 )
            NtfsRaiseStatusInternal(a1, v41, 0, 0, 0LL);
        }
      }
      goto LABEL_222;
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
      goto LABEL_22;
    v26 = (_DWORD *)(a1 + 12);
    v27 = *(_DWORD *)(a1 + 12) & 1;
    v61 = v27;
    *(_DWORD *)(a1 + 12) &= ~1u;
    if ( v3 )
    {
      if ( (*(_DWORD *)(v11 + 184) & 8) != 0
        || *(_QWORD *)(v8 + 32) != *(_QWORD *)(v11 + 168) && (*(_DWORD *)(v8 + 200) & 0x10) != 0
        || *(_BYTE *)(v8 + 460)
        && !*(_DWORD *)(v8 + 208)
        && *(_QWORD *)(v8 + 464) >= *(_QWORD *)(v8 + 40)
        && ((*(_DWORD *)(v11 + 184) & 0x40000000) != 0
         || (*(_DWORD *)(v8 + 200) & 0x10) != 0 && *(_QWORD *)(v8 + 472) != *(_QWORD *)(v11 + 160)) )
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
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
          *(_DWORD *)(a1 + 12) |= v61;
          v23 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0B24u);
          Status = -1073741740;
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
                v49 = v59;
              else
                v49 = *(_QWORD *)(v59 + 184);
              ExReleaseResourceLite(*(PERESOURCE *)(v49 + 112));
              if ( a1 )
              {
                if ( *(_QWORD *)(a1 + 40) == v59 )
                  *(_QWORD *)(a1 + 40) = 0LL;
                if ( *(_QWORD *)(a1 + 48) == v59 )
                  *(_QWORD *)(a1 + 48) = 0LL;
              }
            }
          }
          if ( v53 )
            NtfsReleaseVcb(a1, v22);
          if ( v23 == 259 || v23 == 871 )
            goto LABEL_232;
          if ( v23 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
          {
            Irp = *(PIRP *)(a1 + 360);
            *(_QWORD *)(a1 + 360) = 0LL;
            *(_DWORD *)(a1 + 12) &= ~4u;
            *(_DWORD *)(a1 + 4) |= 0x400u;
            if ( NtfsStatusDebugFlags
              && Status != 294
              && Status
              && (unsigned int)(Status - 298) > 1
              && (unsigned int)Status < 0xFFFFFFED )
            {
              NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0D63u);
            }
            NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0, 1);
            NtfsWalkDownTreeOnDisk(a1, Object, (int)NtfsInheritStorageReserveId, (PLARGE_INTEGER)&Irp);
          }
          if ( NtfsStatusDebugFlags )
          {
            v45 = Status < 0;
            if ( !Status )
              goto LABEL_231;
            if ( Status != 294
              && (unsigned int)(Status - 298) > 1
              && (unsigned int)Status < 0xFFFFFFED
              && Status != -1073741802
              && Status != -1073741807
              && (unsigned int)(Status + 2147483643) > 1
              && Status != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0D6Du);
            }
          }
          v45 = Status < 0;
LABEL_231:
          NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)v20, Status, v20 != 0LL, !v45);
LABEL_232:
          v46 = Status;
          if ( !NtfsStatusDebugFlags
            || !Status
            || Status == 294
            || (unsigned int)(Status - 298) <= 1
            || (unsigned int)Status >= 0xFFFFFFED
            || Status == -1073741608
            || Status == -1073741802
            || Status == -1073741807
            || (unsigned int)(Status + 2147483643) <= 1
            || Status == 259 )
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
      v3 = v64;
      v27 = v61;
      goto LABEL_113;
    }
    if ( !NtfsAcquireSharedVcbEx(a1, v10, 2) )
    {
      if ( *(_QWORD *)(v8 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 184) + 112LL)) )
        goto LABEL_113;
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
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0xF0A92u);
    a2 = Irp;
  }
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741536, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0A93u);
  return 3221225760LL;
}
