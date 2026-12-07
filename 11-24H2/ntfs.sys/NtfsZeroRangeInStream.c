/*
 * XREFs of NtfsZeroRangeInStream
 * Callers:
 *     NtfsZeroRange
 *     TxfRedoZeroUserRange
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAllocateDiskFullContext
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeAttributeValue
 *     NtfsCheckForReservedClusters
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocation
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFreeIoContext
 *     NtfsFreeReservedClusters
 *     NtfsInitializeIoContext
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReserveClusters
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsZeroData
 *     NtfsZeroDataInCache
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfLogPriorToWrite
 *     TxfLogRedoZeroData
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 a1,
        PFILE_OBJECT FileObject,
        unsigned __int64 a3,
        LARGE_INTEGER *a4,
        LONGLONG a5,
        char a6)
{
  PFILE_OBJECT v8; // r12
  BOOLEAN v10; // r15
  __int64 v11; // rsi
  unsigned int i; // edx
  __int64 v13; // rcx
  unsigned __int64 v14; // r14
  int v15; // edx
  _QWORD *FsContext2; // rax
  LARGE_INTEGER v17; // rax
  __int64 v18; // rdx
  NTSTATUS v19; // eax
  __int64 v20; // rdx
  char **v21; // rsi
  LARGE_INTEGER v22; // r14
  __int64 v23; // r15
  __int16 v24; // ax
  int v25; // r12d
  int v26; // eax
  signed __int64 v27; // r15
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // r15
  LONGLONG v31; // rsi
  unsigned __int64 v32; // rsi
  LONGLONG v33; // rdx
  LARGE_INTEGER v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rax
  LONGLONG v38; // rdx
  unsigned __int64 v39; // rcx
  __int64 QuadPart; // r9
  unsigned __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // r9
  __int64 v44; // r9
  int v45; // eax
  LARGE_INTEGER v46; // rcx
  signed __int64 v47; // rsi
  LONGLONG v48; // r14
  signed __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int16 v53; // ax
  char v54; // r14
  LARGE_INTEGER v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rsi
  volatile signed __int32 *v58; // r14
  __int64 v59; // rcx
  bool v60; // zf
  int v61; // ecx
  __int64 v62; // r8
  __int64 v63; // rdx
  int v64; // eax
  char v65; // cl
  __int64 v66; // rsi
  bool v67; // al
  unsigned int v68; // ecx
  unsigned int v69; // r8d
  unsigned __int64 v70; // rax
  int v71; // r8d
  __int64 v72; // rcx
  _QWORD *v73; // rdx
  signed __int64 v74; // r9
  signed __int64 v75; // rdx
  int v76; // r9d
  signed __int64 v77; // rcx
  signed __int64 *v78; // r8
  signed __int64 v79; // r10
  __int64 v81; // rcx
  _QWORD *v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  int v85; // eax
  unsigned int j; // eax
  __int64 v87; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1A8h]
  char v89; // [rsp+50h] [rbp-178h]
  char v90; // [rsp+51h] [rbp-177h]
  NTSTATUS v91; // [rsp+54h] [rbp-174h] BYREF
  char v92; // [rsp+58h] [rbp-170h]
  __int64 v93; // [rsp+60h] [rbp-168h] BYREF
  LARGE_INTEGER v94; // [rsp+68h] [rbp-160h] BYREF
  char v95; // [rsp+70h] [rbp-158h]
  char v96; // [rsp+71h] [rbp-157h]
  LONGLONG v97; // [rsp+78h] [rbp-150h]
  __int64 v98; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v99; // [rsp+88h] [rbp-140h]
  LARGE_INTEGER v100; // [rsp+90h] [rbp-138h]
  LONGLONG v101; // [rsp+98h] [rbp-130h]
  __int64 v102; // [rsp+A0h] [rbp-128h]
  __int64 v103; // [rsp+A8h] [rbp-120h]
  volatile signed __int32 *v104; // [rsp+B0h] [rbp-118h]
  int v105; // [rsp+B8h] [rbp-110h]
  LONGLONG v106; // [rsp+C0h] [rbp-108h] BYREF
  __int64 v107; // [rsp+C8h] [rbp-100h]
  __int64 v108[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v109[9]; // [rsp+130h] [rbp-98h] BYREF

  v8 = FileObject;
  v10 = 0;
  v91 = 0;
  v89 = 0;
  v90 = 0;
  v100.QuadPart = -1LL;
  v11 = 0LL;
  v94.QuadPart = 0LL;
  v98 = 0LL;
  v106 = 0LL;
  memset(v108, 0, 0x58uLL);
  v92 = 0;
  v95 = 0;
  v101 = 0LL;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( *(_QWORD *)(a3 + 16) )
    {
      v99 = 0;
      for ( i = 0; ; ++i )
      {
        v99 = i;
        if ( i >= 2 )
        {
          break;
        }
        v13 = i;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(a3 + 184) )
        {
          goto LABEL_15;
        }
      }
      v14 = 0LL;
      if ( *(_WORD *)a3 == 1794 )
      {
        v14 = a3;
      }
      else if ( *(_QWORD *)(a3 + 16) )
      {
        v14 = *(_QWORD *)(a3 + 184);
      }
      do
      {
        if ( (*(_DWORD *)(v14 + 16) & 0x200) == 0
          || a1
          && (_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
           || _bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 96) + 2160LL)) )
        {
          if ( v10 )
          {
            break;
          }
        }
        else
        {
          if ( v10 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v14 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v10 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 112), 1u);
      }
      while ( v10 );
      FsRtlAcquireEofLock(a3 + 120, a3 + 160);
      v10 = 0;
      if ( a1 )
      {
        *(_QWORD *)(a1 + 56) = a3;
      }
      v90 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      v89 = 1;
    }
LABEL_15:
    v15 = *(_DWORD *)(a3 + 512);
    if ( (v15 & 0x40) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x34242u);
      }
      v91 = STATUS_FILE_DELETED;
      goto LABEL_283;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      break;
    }
    if ( (a6 & 1) != 0 )
    {
      v53 = *(_WORD *)(a3 + 460);
      if ( v53 >= 0 )
      {
        LOBYTE(v13) = (_BYTE)v53 != 0;
        if ( (_BYTE)v53 == 0 || (v15 & 0x40000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x34256u);
          }
          v91 = STATUS_INVALID_PARAMETER;
          goto LABEL_283;
        }
      }
    }
    if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x34260u);
      }
      v91 = STATUS_FILE_PROTECTED_UNDER_DPL;
      goto LABEL_283;
    }
    if ( v8 )
    {
      if ( !v95 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        FsContext2 = v8->FsContext2;
        if ( FsContext2 )
        {
          if ( FsContext2[10] )
          {
            v54 = 0;
            if ( !v89 )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
              v89 = 1;
              v54 = 1;
            }
            v91 = TxfSetupTransactionContextFromCcb(a1, (__int64)v8, 1, 0, 0LL);
            if ( v91 < 0 )
            {
              goto LABEL_283;
            }
            v101 = *(_QWORD *)(a1 + 392);
            v95 = 1;
            if ( *(_DWORD *)(a1 + 24) )
            {
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( v54 )
            {
              NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
              v89 = 0;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, a3, 0LL);
    }
    v17 = *a4;
    v13 = *(_QWORD *)(a3 + 32);
    if ( a4->QuadPart >= a5 || v17.QuadPart >= v13 )
    {
      goto LABEL_89;
    }
    v96 = 0;
    if ( (a6 & 1) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        if ( !v89 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
          v89 = 1;
        }
        memset(v108, 0, 0x58uLL);
        v92 = 1;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(unsigned int *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v108)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900034421LL,
            v44,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034421LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x34421u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            214049LL);
        }
        NtfsConvertToNonresident(a1, *(_QWORD *)(a3 + 184), v108[0], 1, v108);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    else
    {
      if ( v8 )
      {
        v11 = a5 - v17.QuadPart;
        v93 = a5 - v17.QuadPart;
        v18 = a5 - v17.QuadPart;
        if ( a5 > v13 )
        {
          v11 = v13 - v17.QuadPart;
          v93 = v13 - v17.QuadPart;
          v18 = v13 - v17.QuadPart;
        }
        if ( v18 > 0x40000000 )
        {
          v11 = 0x40000000LL;
        }
        v93 = v11;
        v19 = NtfsCheckLocksInZeroRange((_LIST_ENTRY *)a1, *(PIRP *)(a1 + 104), a3, v8, a4, v11);
        v91 = v19;
        if ( v19 )
        {
          if ( v19 != STATUS_OPLOCK_BREAK_IN_PROGRESS )
          {
            goto LABEL_283;
          }
        }
      }
      NtfsPostUsnChangeWithOverrideOption(a1, a3, 1, 0, a4->QuadPart, v11, 0LL);
      NtfsReleaseExclusiveFcbList(a1);
      if ( v8 )
      {
        NtfsUpdateFileTimestampsForModification((__int64)v8, *(_QWORD *)(a3 + 184), (__int64)v8->FsContext2);
      }
      if ( v101 )
      {
        v55 = *a4;
        v56 = *(_QWORD *)(a3 + 32);
        if ( a4->QuadPart < v56 )
        {
          v103 = 0LL;
          v104 = 0LL;
          if ( a5 <= v56 )
          {
            v56 = a5;
          }
          v57 = v56 - v55.QuadPart;
          v103 = v57;
          v58 = (volatile signed __int32 *)TxfCurrentWritableVersion(*(_QWORD *)(a3 + 528), 0, 1);
          v104 = v58;
          if ( (*(_BYTE *)(a3 + 4) & 0x20) == 0
            || (v59 = *(_QWORD *)(a3 + 528)) == 0
            || (v60 = (*(_DWORD *)(v59 + 24) & 0x800) == 0, v61 = 1, v60) )
          {
            v61 = 0;
          }
          v91 = TxfLogPriorToWrite(
                  a1,
                  (__int64)v8,
                  (__int64)v58,
                  a4->QuadPart,
                  v57,
                  0LL,
                  v61,
                  *(_WORD *)(a3 + 460) & 0x80FF);
          if ( v58 )
          {
            TxfDereferenceTxfVscb(v58, 0, v62, 0);
          }
          if ( v91 < 0 )
          {
            goto LABEL_283;
          }
          if ( (v8->Flags & 0x10) != 0 || (*(_DWORD *)(a3 + 200) & 8) != 0 || (*(_WORD *)(a3 + 460) & 0x80FF) != 0 )
          {
            TxfFlushUndoPriorToDiskWrite(a1, (__int64)v8, a4->QuadPart, (unsigned int)(a5 - a4->LowPart));
          }
        }
      }
      if ( (*(_DWORD *)(a3 + 200) & 8) != 0 )
      {
        QuadPart = a4->QuadPart;
        v41 = a5 - a4->QuadPart;
        v93 = v41;
        v42 = *(_QWORD *)(a3 + 32);
        if ( a5 > v42 )
        {
          v41 = v42 - QuadPart;
          v93 = v42 - QuadPart;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          v45 = NtfsCacheCoherencyFlush(a1, v20, a3, QuadPart, v41, 1, 0);
          v91 = v45;
          if ( v45 == -1073740747 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x34368u);
            }
            v45 = -1073741797;
            v91 = STATUS_UNABLE_TO_DELETE_SECTION;
            v41 = v93;
          }
          if ( v45 < 0 )
          {
            goto LABEL_283;
          }
        }
        if ( !v89 )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
          v89 = 1;
        }
        memset(v108, 0, 0x58uLL);
        v92 = 1;
        if ( !NtfsLookupInFileRecord(
                (_LIST_ENTRY *)a1,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                *(unsigned int *)(a3 + 256),
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v108)
          && (*(_DWORD *)(a3 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            0xA900034385LL,
            v43,
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034385LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x34385u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            213893LL);
        }
        LODWORD(Timeout) = v41;
        NtfsChangeAttributeValue(a1, *(_QWORD *)(a3 + 184), a4->LowPart, 0LL, (SIZE_T)Timeout, 0, 1, 0, 0, v108);
        if ( v101 && (*(_DWORD *)(v101 + 16) & 0x9000000) != 0 )
        {
          TxfLogRedoZeroData(a1, v101, a3, a4, &v93);
          v41 = v93;
        }
        NtfsCheckpointCurrentTransaction(a1);
        a4->QuadPart += v41;
LABEL_89:
        if ( !v91 && v8 && ((v8->Flags & 8) != 0 || (v8->Flags & 0x10) != 0) )
        {
          if ( (a6 & 1) == 0 )
          {
            if ( *(_DWORD *)(a3 + 208) != *(_DWORD *)(a3 + 204) || *(_BYTE *)(a3 + 460) )
            {
              v91 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
              NtfsNormalizeAndCleanupTransaction(a1, &v91);
              if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
              {
                if ( !v89 )
                {
                  NtfsPurgeFileRecordCache(a1);
                  NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
                  v89 = 1;
                }
                NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 0);
                NtfsCheckpointCurrentTransaction(a1);
              }
            }
            else
            {
              if ( !v89 )
              {
                NtfsPurgeFileRecordCache(a1);
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
                v89 = 1;
              }
              NtfsFlushAndPurgeScb((_QWORD *)a1, a3);
            }
          }
          LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 232LL), NtfsLargeMax, 0, 0LL);
        }
        goto LABEL_283;
      }
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
      {
        v91 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(a1, &v91);
      }
      if ( v100.QuadPart == -1 )
      {
        v21 = (char **)(a3 + 40);
        v22 = *a4;
        v23 = *(_QWORD *)(a3 + 40);
        if ( a4->QuadPart > v23 )
        {
          memset(v109, 0, 0x5CuLL);
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
          {
            v64 = NtfsCacheCoherencyFlush(a1, v63, a3, v23, v22.QuadPart - v23, 1, 0);
            v91 = v64;
            v10 = 0;
            if ( v64 == -1073740747 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x343CCu);
                v21 = (char **)(a3 + 40);
              }
              v64 = -1073741797;
              v91 = STATUS_UNABLE_TO_DELETE_SECTION;
            }
            if ( v64 < 0 )
            {
              goto LABEL_283;
            }
          }
          else
          {
            v10 = 0;
          }
          if ( a4->QuadPart > (__int64)*v21 )
          {
            NtfsInitializeIoContext(a1, v109, 0);
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 2u;
            if ( !NtfsZeroData(a1, a3, v8, *v21, a4->QuadPart - (_QWORD)*v21, 0LL, 0LL) )
            {
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 214009LL);
            }
            *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~2u;
            NtfsFreeIoContext(a1);
          }
        }
        else
        {
          v10 = 0;
        }
      }
    }
    v24 = *(_WORD *)(a3 + 460);
    if ( v24 < 0 || (_BYTE)v24 && (*(_DWORD *)(a3 + 512) & 0x40000) == 0 )
    {
      v25 = 1 << *(_BYTE *)(a3 + 462);
      v105 = v25;
      v26 = *(_DWORD *)(a3 + 452);
      v27 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v26 - 1);
      v94.QuadPart = v27;
      v28 = a5;
      v97 = a5;
      v29 = *(_QWORD *)(a3 + 32);
      if ( a5 >= v29 )
      {
        v28 = -v26 & (unsigned __int64)(v29 + v26 - 1);
        v97 = v28;
      }
      v30 = v27 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      v107 = v30;
      v31 = v30;
      v102 = v30;
      while ( !(unsigned __int8)NtfsLookupAllocation(a1, a3, v31, &v106, &v98) )
      {
        v31 += v98;
        v102 = v31;
        v65 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
        if ( v31 << v65 >= v28 )
        {
          v31 = v28 >> v65;
          v102 = v28 >> v65;
          break;
        }
      }
      v32 = -v25 & (unsigned __int64)v31;
      v102 = v32;
      if ( v32 != v30 )
      {
        v66 = v32 - v30;
        v98 = v66;
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
        {
          NtfsCheckForReservedClusters(a3, v30, &v98);
          v66 = v98;
        }
        v30 += v66;
        v107 = v30;
      }
      v13 = *(_QWORD *)(a3 + 192);
      LOBYTE(v13) = *(_BYTE *)(v13 + 488);
      v33 = v30 << v13;
      v94.QuadPart = v30 << v13;
      if ( v30 << v13 >= v28 )
      {
        a4->QuadPart = v28;
        v8 = FileObject;
        goto LABEL_89;
      }
      v34 = *a4;
      v35 = *(unsigned int *)(a3 + 452);
      if ( v33 < a4->QuadPart )
      {
        v11 = v33 + *(unsigned int *)(a3 + 452) - v34.QuadPart;
        v93 = v11;
        if ( v33 + v35 > v28 )
        {
          v11 = v28 - v34.QuadPart;
          v93 = v28 - v34.QuadPart;
        }
        v10 = 0;
        if ( (a6 & 1) == 0 )
        {
          v67 = NtfsReserveClusters(a1, a3, v94.QuadPart, v35, 0);
          v68 = *(_DWORD *)(a3 + 452);
          if ( !v67 )
          {
            NtfsAllocateDiskFullContext(a1, v68, 0x264000344AFLL);
            if ( NtfsStatusDebugFlags )
            {
              v69 = 214192;
              goto LABEL_214;
            }
LABEL_215:
            v91 = STATUS_DISK_FULL;
            goto LABEL_283;
          }
          NtfsZeroDataInCache(a1, a3, v94.QuadPart + (a4->LowPart & (v68 - 1)), v11);
        }
        v94.QuadPart += a4->LowPart & (*(_DWORD *)(a3 + 452) - 1);
        goto LABEL_229;
      }
      if ( v35 + v33 > v28 )
      {
        v11 = (unsigned int)v28 & ((_DWORD)v35 - 1);
        v93 = v11;
        v10 = 0;
        if ( (a6 & 1) == 0 )
        {
          if ( !NtfsReserveClusters(a1, a3, v94.QuadPart, v35, 0) )
          {
            NtfsAllocateDiskFullContext(a1, *(unsigned int *)(a3 + 452), 0x265000344D9LL);
            if ( NtfsStatusDebugFlags )
            {
              v69 = 214234;
LABEL_214:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, v69);
            }
            goto LABEL_215;
          }
          NtfsZeroDataInCache(a1, a3, v94.QuadPart, v11);
        }
        goto LABEL_229;
      }
      v36 = v28 - v33;
      v93 = v36;
      if ( v36 > 0x40000000 )
      {
        v93 = 0x40000000LL;
        v36 = 0x40000000LL;
      }
      v11 = v36 & -(int)v35;
      v93 = v11;
      if ( v34.QuadPart == v100.QuadPart && v11 > (unsigned int)v35 )
      {
        v11 = (unsigned int)v35;
        v93 = (unsigned int)v35;
        v97 = (unsigned int)v35 + v94.QuadPart;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
      {
        if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(a1, (__int64 *)a3, &v94, v11, 0) )
        {
          v91 = NtfsCacheCoherencyFlush(a1, v51, a3, v94.QuadPart, v11, 1, 0);
          if ( v91 == STATUS_PURGE_FAILED )
          {
            v52 = *(unsigned int *)(a3 + 452);
            if ( v11 > v52 )
            {
              v11 = (unsigned int)v52;
              v93 = *(unsigned int *)(a3 + 452);
              v97 = v94.QuadPart + v52;
            }
            if ( !NtfsPurgeCacheSection(a1, (__int64 *)a3, &v94, v11, 0) )
            {
              if ( a4->QuadPart == v100.QuadPart )
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x3453Au);
                }
                v91 = STATUS_UNABLE_TO_DELETE_SECTION;
                goto LABEL_283;
              }
              v11 = 0LL;
              v93 = 0LL;
            }
          }
        }
      }
      if ( !v11 )
      {
        v10 = 0;
LABEL_229:
        v8 = FileObject;
        goto LABEL_66;
      }
      if ( !v89 )
      {
        NtfsPurgeFileRecordCache(a1);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
        v89 = 1;
      }
      v37 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
      v98 = v30 + v37 - 1;
      v8 = FileObject;
      if ( v30 > v98 )
      {
        v10 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, FileObject, (_CC_FILE_SIZES *)a3, v30, v30 + v37 - 1, 1, 1);
        v10 = 0;
        if ( *(_BYTE *)(a3 + 460) )
        {
          v70 = v98 << *(_BYTE *)(*(_QWORD *)(a3 + 192) + 488LL);
          if ( *(_QWORD *)(a3 + 464) < v70 )
          {
            *(_QWORD *)(a3 + 464) = v70;
          }
        }
      }
      NtfsFreeReservedClusters(a1, a3, v94.QuadPart, v11, 1);
    }
    else
    {
      v46 = *a4;
      v94 = v46;
      v47 = (v46.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v48 = v47;
      v97 = v47;
      v49 = *(_QWORD *)(a3 + 32);
      if ( v47 > v49 )
      {
        v48 = *(_QWORD *)(a3 + 32);
        v97 = v48;
        v47 = v49;
      }
      if ( v47 > a5 )
      {
        v48 = a5;
        v97 = a5;
        v47 = a5;
      }
      v11 = v47 - v46.QuadPart;
      v93 = v11;
      v50 = v11;
      if ( v46.QuadPart == v100.QuadPart && v11 > 4096 )
      {
        v11 = 4096LL;
        v93 = 4096LL;
        v48 = v94.QuadPart + 4096;
        v97 = v94.QuadPart + 4096;
        v50 = 4096LL;
      }
      if ( v50 )
      {
        if ( v94.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          NtfsZeroDataInCache(a1, a3, v94.QuadPart, v11);
        }
        if ( v48 < a5 )
        {
          v96 = 1;
        }
      }
    }
LABEL_66:
    v38 = *(_QWORD *)(a3 + 40);
    if ( v11 + v94.QuadPart > v38 && a4->QuadPart < v38 )
    {
      FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
      if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
      {
        v11 = v93;
      }
      v71 = *(_DWORD *)(a3 + 200);
      if ( (v71 & 0x20000) != 0 )
      {
        v72 = v11 + v94.QuadPart;
        v73 = (_QWORD *)(a3 + 464);
        v74 = *(_QWORD *)(a3 + 464);
        if ( v74 < v11 + v94.QuadPart )
        {
          if ( (v71 & 0x200) == 0 )
          {
            goto LABEL_251;
          }
LABEL_250:
          v11 = v93;
          goto LABEL_251;
        }
        if ( *(_QWORD *)(a3 + 40) > v72 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
          {
            if ( v72 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v71 & 0x200) != 0 && v74 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v73 = (_QWORD *)(a3 + 464);
                v11 = v93;
              }
              *v73 = v11 + v94.QuadPart;
            }
            else if ( (__int64)((v72 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v74 )
            {
              if ( (v71 & 0x200) != 0 )
              {
                v11 = v93;
              }
              *(_QWORD *)(a3 + 464) = (v11 + v94.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
            }
          }
          else
          {
            if ( (v71 & 0x200) != 0 && v74 != v72 )
            {
              goto LABEL_250;
            }
LABEL_251:
            *v73 = v11 + v94.QuadPart;
          }
        }
      }
      *(_QWORD *)(a3 + 40) = v11 + v94.QuadPart;
      v75 = *(_QWORD *)(a3 + 32);
      if ( *(_QWORD *)(a3 + 40) > v75 )
      {
        if ( _bittest((const signed __int32 *)(a3 + 200), 9u) )
        {
          v75 = *(_QWORD *)(a3 + 32);
          v11 = v93;
        }
        v76 = *(_DWORD *)(a3 + 200);
        v77 = v75;
        if ( (v76 & 0x20000) != 0 )
        {
          v78 = (signed __int64 *)(a3 + 464);
          v79 = *(_QWORD *)(a3 + 464);
          if ( v79 < v75 )
          {
            if ( (v76 & 0x200) == 0 )
            {
              goto LABEL_272;
            }
LABEL_271:
            v11 = v93;
            goto LABEL_272;
          }
          if ( *(_QWORD *)(a3 + 40) > v75 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
            {
              if ( v75 != 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (__int64)((v75 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v79 )
                {
                  if ( (v76 & 0x200) != 0 )
                  {
                    v11 = v93;
                  }
                  v77 = *(_QWORD *)(a3 + 32);
                  *(_QWORD *)(a3 + 464) = (v77 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                }
                goto LABEL_273;
              }
              if ( (v76 & 0x200) != 0 && v79 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v78 = (signed __int64 *)(a3 + 464);
                goto LABEL_271;
              }
            }
            else if ( (v76 & 0x200) != 0 && v79 != v75 )
            {
              goto LABEL_271;
            }
LABEL_272:
            v77 = *(_QWORD *)(a3 + 32);
            *v78 = v77;
          }
        }
LABEL_273:
        *(_QWORD *)(a3 + 40) = v77;
      }
      FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
    }
    if ( v101 && (*(_DWORD *)(v101 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(a1, v101, a3, &v94, &v93);
      v11 = v93;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v100 = *a4;
    if ( v11 )
    {
      a4->QuadPart = v11 + v94.QuadPart;
    }
    if ( v90 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v39 = a3;
      if ( *(_WORD *)a3 != 1794 )
      {
        v39 = *(_QWORD *)(a3 + 184);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
      v90 = 0;
    }
    if ( v89 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v89 = 0;
    }
    if ( v8 && v96 )
    {
      CcCanIWrite(v8, 0x40000u, 1u, 0);
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x34247u);
  }
  v91 = STATUS_VOLUME_DISMOUNTED;
LABEL_283:
  if ( v91 == STATUS_PENDING )
  {
    if ( v90 )
    {
      NtfsReleasePagingResourcePriv(v13, a3);
    }
  }
  else
  {
    if ( v90 )
    {
      if ( *(_DWORD *)(a1 + 24) || (NtfsUnlockFsRtlHeader(a1, a3), *(_DWORD *)(a1 + 24)) )
      {
        for ( j = 0; j < 2; ++j )
        {
          v87 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v87 || v87 == *(_QWORD *)(a3 + 184) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(a3 + 184);
            break;
          }
        }
      }
      else
      {
        v81 = *(_QWORD *)(a3 + 184);
        if ( *(_WORD *)v81 != 1794 )
        {
          v81 = *(_QWORD *)(v81 + 184);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v81 + 112));
        v82 = (_QWORD *)(a1 + 40);
        v83 = 2LL;
        do
        {
          if ( *v82 == *(_QWORD *)(a3 + 184) )
          {
            *v82 = 0LL;
          }
          ++v82;
          --v83;
        }
        while ( v83 );
      }
    }
    if ( v89 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    }
    v84 = *(_QWORD *)(a1 + 136);
    v85 = *(_DWORD *)(v84 + 4);
    if ( (v85 & 2) != 0 )
    {
      *(_DWORD *)(v84 + 4) = v85 & 0xFFFFFFFD;
    }
    NtfsFreeIoContext(a1);
  }
  if ( v92 )
  {
    NtfsCleanupAttributeContext(v13, v108);
  }
  return (unsigned int)v91;
}
