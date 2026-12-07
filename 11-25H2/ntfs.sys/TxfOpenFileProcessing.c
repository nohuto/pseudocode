/*
 * XREFs of TxfOpenFileProcessing
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenNewAttr
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteInternalAttributeStream
 *     NtfsFlushUserStream
 *     NtfsFreeFcbUsnRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteFileSizes
 *     TxfCreateTxfFcb
 *     TxfCreateTxfFo
 *     TxfCreateTxfVscb
 *     TxfDeleteTxfVscb
 *     TxfDereferenceTxfVscb
 *     TxfFlushStreamForOpenProcessing
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfParkRequest
 *     TxfPostTransactionRelatedWorkItem
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPublishCommittedChangesToDefaultReaderSection
 *     TxfSavepointProcessing
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetUpNtfsPtrs
 *     TxfTransAddTxfFcbToPendingList
 *     TxfTransMgrSearchAddTrans
 */

__int64 TxfOpenFileProcessing(__int64 a1, ...)
{
  __int64 v1; // r9
  __int64 v2; // r13
  __int64 v4; // rsi
  int v5; // ecx
  bool v6; // r12
  __int64 *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // eax
  GUID **v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  void *v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r8d
  BOOL v26; // ecx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rdx
  int v31; // eax
  _QWORD *v32; // rcx
  _QWORD *v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  int v36; // eax
  __int64 *v37; // rcx
  __int64 *v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // edx
  unsigned int v41; // eax
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  signed __int32 v47; // ecx
  unsigned __int16 v48; // r10
  __int64 v49; // r11
  __int64 v50; // r8
  _DWORD *TxfFo; // rax
  __int64 v52; // rbx
  _DWORD *v53; // rcx
  __int64 v54; // rdi
  int v55; // ecx
  LONGLONG v56; // rdx
  int v57; // eax
  __int64 v58; // rdi
  volatile signed __int32 *v59; // r13
  __int64 v60; // rcx
  int v61; // eax
  _DWORD *v62; // rax
  _QWORD *v63; // rax
  __int64 v64; // rdx
  PVOID v65; // rax
  _DWORD *v66; // rdx
  volatile signed __int32 *v67; // rbx
  __int64 v69; // rdi
  char v70; // al
  volatile signed __int32 *v71; // rsi
  _WORD *v72; // [rsp+50h] [rbp-D8h]
  _QWORD *v73; // [rsp+50h] [rbp-D8h]
  __int64 v74; // [rsp+50h] [rbp-D8h]
  __int64 v75; // [rsp+58h] [rbp-D0h]
  __int64 *v76; // [rsp+60h] [rbp-C8h]
  _QWORD *v77; // [rsp+60h] [rbp-C8h]
  _QWORD *v78; // [rsp+60h] [rbp-C8h]
  __int64 v79; // [rsp+60h] [rbp-C8h]
  signed __int32 v80; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v81; // [rsp+70h] [rbp-B8h]
  __int64 v82; // [rsp+78h] [rbp-B0h]
  int v83; // [rsp+84h] [rbp-A4h]
  __int64 v84; // [rsp+88h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-98h] BYREF
  int v86; // [rsp+A0h] [rbp-88h]
  _DWORD *v87; // [rsp+A8h] [rbp-80h]
  __int64 v88; // [rsp+B0h] [rbp-78h]
  PVOID Entry; // [rsp+B8h] [rbp-70h]
  __int64 v90; // [rsp+C0h] [rbp-68h]
  __int64 v91; // [rsp+C8h] [rbp-60h]
  __int64 v92; // [rsp+D0h] [rbp-58h]
  _QWORD *v93; // [rsp+D8h] [rbp-50h]
  WCHAR *PoolWithTag; // [rsp+E8h] [rbp-40h]
  NTSTATUS Status; // [rsp+130h] [rbp+8h] BYREF
  __int64 v96; // [rsp+138h] [rbp+10h] BYREF
  va_list va; // [rsp+138h] [rbp+10h]
  __int64 v98; // [rsp+140h] [rbp+18h]
  __int64 **v99; // [rsp+148h] [rbp+20h]
  __int64 v100; // [rsp+150h] [rbp+28h]
  __int64 v101; // [rsp+158h] [rbp+30h]
  __int64 v102; // [rsp+160h] [rbp+38h]
  __int64 v103; // [rsp+168h] [rbp+40h] BYREF
  va_list va1; // [rsp+168h] [rbp+40h]
  _QWORD *v105; // [rsp+170h] [rbp+48h]
  va_list va2; // [rsp+178h] [rbp+50h] BYREF

  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v96 = va_arg(va1, _QWORD);
  v98 = va_arg(va1, _QWORD);
  v99 = va_arg(va1, __int64 **);
  v100 = va_arg(va1, _QWORD);
  v101 = va_arg(va1, _QWORD);
  v102 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v103 = va_arg(va2, _QWORD);
  v105 = va_arg(va2, _QWORD *);
  v1 = v98;
  v2 = v96;
  v4 = v103;
  LOBYTE(v103) = 0;
  v5 = *(_DWORD *)(a1 + 428);
  v6 = (v100 & 0x10D0116) != 0 || (v5 & 6) != 0;
  v75 = 0LL;
  v7 = (__int64 *)(v96 + 320);
  v76 = (__int64 *)(v96 + 320);
  v8 = *(_QWORD *)(v96 + 320);
  Status = 0;
  v80 = 0;
  v84 = 0LL;
  Entry = 0LL;
  v83 = *(_DWORD *)(a1 + 24);
  if ( v4 )
  {
    v9 = *(_QWORD *)(v4 + 176);
  }
  else
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  }
  v10 = *(_DWORD *)(v8 + 136);
  if ( (v10 & 0x4000) != 0 && (v5 & 0x100000) == 0 && ((v10 & 0x80000) == 0 || (*(_DWORD *)(v96 + 4) & 0x40000) != 0) )
  {
    TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
  }
  if ( v4 )
  {
    v11 = (GUID **)(a1 + 392);
    v12 = *(_QWORD *)(a1 + 392);
    if ( !v12 || v6 && !*(_QWORD *)(v12 + 240) )
    {
      v13 = *v7;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*v7 + 132), 4, 4) == 2 || !*(_QWORD *)(v4 + 184) )
      {
        v2 = v96;
      }
      else
      {
        v2 = v96;
        v30 = *(_QWORD *)(v96 + 96);
        if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v30 + 24) & 0x100000) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x280A4Bu);
            }
            NtfsRaiseStatusInternal(a1, 0xC0190005, (__int64 *)(v96 + 8), v96, 2624075LL);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x280A47u);
          }
          NtfsRaiseStatusInternal(a1, 0xC00000BB, (__int64 *)(v96 + 8), v96, 2624071LL);
        }
        ObDereferenceObjectDeferDelete(*(PVOID *)(v4 + 184));
        *(_QWORD *)(v4 + 184) = 0LL;
        v11 = (GUID **)(a1 + 392);
      }
      v14 = *(void **)(v4 + 184);
      if ( v14 )
      {
        v86 = 0;
        if ( !*v11 )
        {
          v15 = TxfTransMgrSearchAddTrans(v13, 0LL, v14, (32 * v6) | 0x12u, a1, v11);
          v16 = v15;
          v86 = v15;
          if ( v15 == 29 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 256, *(_QWORD *)(a1 + 392), 0, 0);
            ExRaiseStatus(STATUS_CANT_WAIT);
          }
          if ( v15 == 30 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 1024, *(_QWORD *)(a1 + 392), 0, 0);
            ExRaiseStatus(STATUS_CANT_WAIT);
          }
          if ( v15 < 0 )
          {
            if ( (*(_DWORD *)(a1 + 428) & 0x100) != 0 && v15 != -1072037844 )
            {
              v16 = -1072103421;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310791u);
              }
              v86 = -1072103421;
            }
            *(_QWORD *)(a1 + 392) = 0LL;
            if ( NtfsStatusDebugFlags
              && v16
              && v16 != 294
              && v16 - 298 > 1
              && v16 < 0xFFFFFFED
              && v16 != -1073741608
              && v16 != -1073741802
              && v16 != -1073741807
              && v16 + 2147483643 > 1
              && v16 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v16, 0x310796u);
            }
            NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 3213206LL);
          }
        }
      }
      v1 = v98;
      v7 = v76;
    }
  }
  v17 = *(_QWORD *)(a1 + 392);
  v81 = v17;
  if ( !v17 )
  {
    goto LABEL_15;
  }
  v25 = *(_DWORD *)(v2 + 8);
  v26 = v25 == 5 || *(_DWORD *)(*v7 + 88) == v25;
  if ( !v26 || v8 == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 6248LL) || !v6 || (_DWORD)v101 )
  {
    if ( v1 )
    {
      if ( !*(_QWORD *)(v1 + 528) )
      {
        TxfSetUpNtfsPtrs(v1, 0LL, 0);
      }
    }
    else if ( !*(_QWORD *)(v2 + 328) )
    {
      *(_QWORD *)(v2 + 328) = TxfCreateTxfFcb(
                                *(_QWORD *)(v2 + 96),
                                v8,
                                (_QWORD *)(v2 + 8),
                                *(_WORD *)(v2 + 4) & 0x400,
                                0,
                                0);
    }
    v18 = *(_QWORD *)(v2 + 328);
    v75 = v18;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v103) = 1;
    if ( (_DWORD)v101 && v17 != *(_QWORD *)(v18 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v103) = 0;
LABEL_15:
      v18 = *(_QWORD *)(v2 + 328);
      v75 = v18;
      if ( !(_BYTE)v103 && v18 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        LOBYTE(v103) = 1;
      }
      v19 = v98;
      if ( !*(_BYTE *)v9 )
      {
        if ( v18
          && (*(_DWORD *)(v18 + 4) & 0x4200000) != 0
          && (v98 && *(_DWORD *)(v98 + 256) == 128 || (*(_DWORD *)(v2 + 176) & 0x10000000) == 0)
          && (v17 == *(_QWORD *)(v18 + 24) || !v17) )
        {
          v24 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
          if ( (*(_DWORD *)(v24 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v24 + 20) &= ~0x20u;
            LODWORD(v100) = v100 & 0xFFFFFFDF;
          }
          if ( (v100 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FDAu);
            }
            Status = STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FDAu);
            }
            ExRaiseStatus(STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION);
          }
        }
        if ( !*(_BYTE *)v9 )
        {
          if ( v19 )
          {
            v20 = *(_QWORD *)(v19 + 528);
            if ( v20 )
            {
              if ( (*(_DWORD *)(v20 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 112)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625515LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 528) + 64LL)
                                                                      + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 184) + 328LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v19 + 184) + 328LL) + 136LL),
                    1u);
                }
                LOBYTE(v103) = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, v19);
              }
            }
          }
        }
      }
      if ( !v17 )
      {
        if ( v19 )
        {
          v21 = *(_QWORD *)(v19 + 528);
          if ( v21 )
          {
            if ( v6 && !(_DWORD)v101 && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
            {
              v82 = *(_QWORD *)(v19 + 528);
              if ( *(_QWORD *)(v21 + 112) )
              {
                if ( (_BYTE)v103 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL));
                  LOBYTE(v103) = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v2 + 112)) )
                {
                  *(_DWORD *)(a1 + 428) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625568LL);
                }
                v22 = v19 + 288;
                if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v19 + 212));
                  v84 = v19;
                  Status = NtfsFlushUserStream(a1, v19, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &Status);
                  if ( (*(_DWORD *)(v19 + 200) & 0x200) != 0 )
                  {
                    NtfsWriteFileSizes(a1, v19, 0LL, 1, 1, 1);
                    v22 = v19 + 288;
                  }
                  NtfsPurgeCacheSection(a1, (__int64 *)v19, 0LL, 0, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(v19 + 212));
                  v84 = 0LL;
                  v21 = v82;
                }
                NtfsDeleteInternalAttributeStream(a1, v19, 1, 0);
              }
              else
              {
                v22 = v19 + 288;
              }
              if ( !(_BYTE)v103 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL), 1u);
                LOBYTE(v103) = 1;
              }
              if ( *(_QWORD *)(v21 + 112) )
              {
                v66 = *(_DWORD **)v22;
                if ( !*(_DWORD *)(*(_QWORD *)v22 + 64LL) )
                {
                  if ( (v66[17] & 1) != 0 )
                  {
                    *(_WORD *)v66 = 0;
                  }
                  else
                  {
                    ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v66);
                  }
                }
                *(_QWORD *)v22 = **(_QWORD **)(v21 + 112);
                ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v21 + 112));
                *(_QWORD *)(v21 + 112) = 0LL;
              }
              v23 = *(_QWORD *)(v21 + 56);
              if ( v23 )
              {
                _InterlockedOr((volatile signed __int32 *)(v23 + 8), 1u);
                v21 = v82;
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v21 + 64) + 136LL));
              LOBYTE(v103) = 0;
            }
          }
        }
      }
      goto LABEL_325;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
    LOBYTE(v103) = 0;
    Status = NtfsUpgradeFileSecurity(a1, v2, 0LL);
    if ( Status )
    {
      goto LABEL_325;
    }
    if ( v83 != *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
    }
    v18 = *(_QWORD *)(v2 + 328);
    v75 = v18;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v103) = 1;
    if ( (v6 || (v27 = *(_QWORD *)(v18 + 24)) != 0 && v27 == v17) && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v103) = 0;
      TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 392), v2, v99, v4, 1, 0, v83 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v103) = 0;
    }
    if ( v4
      && v6
      && v105
      && (*(_DWORD *)(v9 + 16) & 0x1000) != 0
      && v99
      && v98
      && (!*(_WORD *)(v98 + 264) || *(_DWORD *)(v98 + 256) != 128) )
    {
      v36 = TxfPrepareFileForPotentialTxLinkDelete(a1, v99);
      Status = v36;
      if ( v36 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v36 < 0xFFFFFFED
          && v36 != -1073741802
          && v36 != -1073741807
          && (unsigned int)(v36 + 2147483643) > 1
          && v36 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v36, 0x280BDEu);
        }
        ExRaiseStatus(Status);
      }
      *(_DWORD *)(v4 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
    LOBYTE(v103) = 1;
    if ( v6 )
    {
      if ( *(_DWORD *)(v2 + 284) )
      {
        if ( v2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL) + 184LL) )
        {
          v60 = *(_QWORD *)(*(_QWORD *)(v18 + 40) + 96LL);
          if ( !v60 || v2 != *(_QWORD *)(v60 + 184) )
          {
            NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2624517LL);
          }
        }
      }
      v31 = *(_DWORD *)(v18 + 4);
      if ( (v31 & 1) != 0 )
      {
        if ( (v100 & 6) != 0 )
        {
          *(_DWORD *)(v18 + 4) = v31 | 0x4000000;
        }
        if ( (*(_DWORD *)(v2 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 16), 4u);
          v2 = v96;
          v17 = v81;
        }
      }
      else
      {
        if ( !*(_BYTE *)v9 && (v98 && *(_DWORD *)(v98 + 256) == 128 || (*(_DWORD *)(v2 + 176) & 0x10000000) == 0) )
        {
          v43 = *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
          if ( (*(_DWORD *)(v43 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v43 + 20) &= ~0x20u;
            LODWORD(v100) = v100 & 0xFFFFFFDF;
          }
          if ( (v100 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C25u);
            }
            Status = STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C25u);
            }
            ExRaiseStatus(STATUS_CANNOT_EXECUTE_FILE_IN_TRANSACTION);
          }
        }
        v32 = 0LL;
        v93 = 0LL;
LABEL_102:
        if ( v32 )
        {
          v33 = (_QWORD *)v32[21];
        }
        else
        {
          v33 = *(_QWORD **)(v2 + 64);
        }
        while ( v33 != (_QWORD *)(v2 + 64) )
        {
          v32 = v33 - 21;
          v72 = v33 - 21;
          v34 = v33[45];
          if ( !v34 || (*(_DWORD *)(v34 + 24) & 6) == 0 )
          {
            v93 = v33 - 21;
            v35 = *((_DWORD *)v32 + 64);
            if ( v35 == 128 && *(_WORD *)v32 == 1797
              || v35 == 160
              && *((_WORD *)v32 + 132) == 8
              && (v61 = memcmp((const void *)v32[34], L"$I30", 8uLL), v32 = v72, !v61)
              && (unsigned __int16)(*v72 - 1795) <= 1u )
            {
              if ( FsRtlCurrentOplock((POPLOCK)v32 + 11) )
              {
                v62 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
                v87 = v62;
                v62[4] |= 0x80000u;
                *((_QWORD *)v62 + 5) = *(_QWORD *)(v2 + 8);
                *((_BYTE *)v62 + 48) = 0;
                ExRaiseStatus(STATUS_CANT_WAIT);
              }
              v32 = v72;
            }
            goto LABEL_102;
          }
          v33 = (_QWORD *)*v33;
        }
        v87 = TxfSearchAddTxfFcbCleanupList(a1, v18, 1, 0, 0);
        v87[4] |= 0x800u;
        *(_DWORD *)(v18 + 4) |= 1u;
        *(_QWORD *)(v18 + 24) = v17;
        if ( (*(_DWORD *)(v2 + 4) & 0x1800000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v17 + 16), 4u);
          v2 = v96;
          v17 = v81;
        }
        if ( (v100 & 6) != 0 )
        {
          *(_DWORD *)(v18 + 4) |= 0x4000000u;
        }
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6176LL));
        ++*(_WORD *)(v18 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v18 + 40) + 16LL) + 6176LL));
        TxfTransAddTxfFcbToPendingList(v17, v18);
        if ( *(_QWORD *)(v2 + 296) )
        {
          NtfsFreeFcbUsnRecord(a1, (__int64 *)va);
        }
        *(_DWORD *)(v18 + 4) &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 428) & 2) == 0 )
        {
          v87[4] &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v2 + 328) + 148LL) |= 0x400000u;
          if ( v102 )
          {
            if ( v99 )
            {
              v37 = v99[3];
              if ( v37 )
              {
                v78 = v99 + 24;
                v38 = v99[24];
                if ( (*((_BYTE *)v38 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v39 = *((unsigned __int16 *)v37 + 328);
                  v40 = v39 + 2 * *((unsigned __int8 *)v38 + 64);
                  v41 = v40;
                  v73 = v99 + 24;
                  if ( v39 > 2 )
                  {
                    v41 = v40 + 2;
                    LOWORD(v40) = v40 + 2;
                    v73 = v99 + 24;
                  }
                  if ( v41 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000106, 0x280CCFu);
                    }
                    NtfsRaiseStatusInternal(a1, 0xC0000106, 0LL, 0LL, 2624719LL);
                  }
                  DestinationString.MaximumLength = v40;
                  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v41, '0fxT');
                  DestinationString.Buffer = PoolWithTag;
                  if ( PoolWithTag )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)v99[3] + 41);
                    if ( *((_WORD *)v99[3] + 328) <= 2u )
                    {
                      v42 = v78;
                    }
                    else
                    {
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v42 = v73;
                      v78 = v73;
                    }
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*v42 + 66LL),
                      2LL * *(unsigned __int8 *)(*v42 + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*v78 + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v18 + 4) & 1) != 0 && *(_QWORD *)(v18 + 24) == v17 && (*(_DWORD *)(a1 + 428) & 2) == 0 )
    {
      Status = TxfSavepointProcessing(a1, v17, v2, 0LL, 0LL, 0LL, 1, 1, 1);
      if ( Status )
      {
        goto LABEL_325;
      }
      if ( (*(_DWORD *)(v18 + 4) & 0x8000) == 0 )
      {
        TxfLogFcbInfoRecord(a1, v17, v2, 1, 0, 0LL);
      }
    }
    if ( (*(_DWORD *)(v18 + 4) & 8) == 0 )
    {
      v77 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
      memset(v77, 0, 0x50uLL);
      *((_OWORD *)v77 + 1) = *(_OWORD *)(v2 + 128);
      *((_OWORD *)v77 + 2) = *(_OWORD *)(v2 + 144);
      *((_OWORD *)v77 + 3) = *(_OWORD *)(v2 + 160);
      v77[8] = *(_QWORD *)(v2 + 176);
      *((_DWORD *)v77 + 18) = *(_DWORD *)(v2 + 280);
      v28 = (_QWORD *)(v18 + 88);
      v29 = *(_QWORD *)(v18 + 88);
      if ( *(_QWORD *)(v29 + 8) != v18 + 88 )
      {
        __fastfail(3u);
      }
      *v77 = v29;
      v77[1] = v28;
      *(_QWORD *)(v29 + 8) = v77;
      *v28 = v77;
      *(_DWORD *)(v18 + 4) |= 8u;
      *((_WORD *)v77 + 39) |= 1u;
    }
    v44 = v98;
    if ( v98 )
    {
      v45 = *(_QWORD *)(v98 + 528);
      v79 = v45;
      v82 = v45;
      v90 = 0LL;
      if ( v45 )
      {
        v46 = *(_QWORD *)(v45 + 56);
        v74 = v46;
        v90 = v46;
        while ( v46 )
        {
          if ( !*(_WORD *)(v46 + 304) || (*(_DWORD *)(v46 + 8) & 0x2000) == 0 )
          {
            if ( (*(_DWORD *)(v46 + 8) & 0x2001) != 0 )
            {
              v46 = 0LL;
              v74 = 0LL;
              v90 = 0LL;
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
              v2 = v96;
              v45 = v82;
              v79 = v82;
              v17 = v81;
            }
            break;
          }
          v46 = *(_QWORD *)(v46 + 32);
          v74 = v46;
          v90 = v46;
        }
        v88 = v46;
        if ( v46 )
        {
          v80 = *(_DWORD *)(v46 + 8);
          Entry = (PVOID)v46;
        }
      }
      else
      {
        v46 = 0LL;
        v74 = 0LL;
        v88 = 0LL;
      }
      if ( (*(_DWORD *)(a1 + 428) & 4) == 0
        && *(_DWORD *)(v44 + 256) == 128
        && (((*(_BYTE *)(v45 + 24) & 1) == 0) & !_bittest(&v80, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, v44, &v80, (__int64 *)va1, &v84);
        v44 = v98;
        *(_DWORD *)(*(_QWORD *)(v98 + 528) + 24LL) |= 0x80000000;
        v46 = v74;
      }
      if ( !v46 )
      {
        TxfCreateTxfVscb(a1, v44, 1, 0);
        v91 = 0LL;
        if ( v79 )
        {
          v46 = *(_QWORD *)(v79 + 56);
          v74 = v46;
          v91 = v46;
          while ( v46 )
          {
            if ( !*(_WORD *)(v46 + 304) || (*(_DWORD *)(v46 + 8) & 0x2000) == 0 )
            {
              if ( (*(_DWORD *)(v46 + 8) & 0x2001) != 0 )
              {
                v46 = 0LL;
                v74 = 0LL;
                v91 = 0LL;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v46 + 4));
                v2 = v96;
                v17 = v81;
              }
              break;
            }
            v46 = *(_QWORD *)(v46 + 32);
            v74 = v46;
            v91 = v46;
          }
          v88 = v46;
        }
        else
        {
          v46 = 0LL;
          v74 = 0LL;
          v88 = 0LL;
        }
        Entry = (PVOID)v46;
      }
      v47 = *(_DWORD *)(v46 + 8) | v80;
      *(_DWORD *)(v46 + 8) = v47;
      if ( (*(_DWORD *)(v18 + 4) & 1) == 0 || *(_QWORD *)(v18 + 24) != v17 )
      {
LABEL_195:
        v44 = v98;
        goto LABEL_196;
      }
      if ( (v47 & 2) != 0 )
      {
        Status = TxfSavepointProcessing(a1, v17, v2, v98, (__int64)v99, 0LL, (unsigned __int8)v103, 1, 1);
        if ( Status )
        {
          goto LABEL_325;
        }
        if ( *(_DWORD *)(a1 + 24) != v83 )
        {
          NtfsCheckpointCurrentTransaction(a1);
        }
        goto LABEL_195;
      }
      v87 = TxfSearchAddTxfFcbCleanupList(a1, v18, 1, 0, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v74 + 4));
      _InterlockedOr((volatile signed __int32 *)(v74 + 8), 2u);
      v52 = v88;
      v53 = v87;
      *((_QWORD *)v87 + 3) = v88;
      v53[4] |= 0x400u;
      v54 = v82;
      v55 = *(_DWORD *)(v82 + 24) | 0x20;
      *(_DWORD *)(v82 + 24) = v55;
      v44 = v98;
      if ( (*(_DWORD *)(a1 + 428) & 4) != 0 || *(_DWORD *)(v98 + 256) != 128 || (v55 & 1) != 0 )
      {
        v2 = v96;
        v18 = v75;
        v17 = v81;
      }
      else
      {
        if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v98 + 184) + 112LL)) )
        {
          *(_DWORD *)(a1 + 428) |= 0x10000u;
          NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2625076LL);
        }
        v56 = v81;
        if ( *(_QWORD *)(v81 + 320) != v81 + 320 )
        {
          _InterlockedOr((volatile signed __int32 *)(v52 + 8), 0x100u);
          v56 = v81;
        }
        v57 = *(_DWORD *)(v54 + 24);
        v58 = v98;
        if ( (v57 & 8) == 0 )
        {
          TxfLogCurrentAttrSizesUndo(a1, v56, v98, 1);
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
        LOBYTE(v103) = 0;
        NtfsDeleteInternalAttributeStream(a1, v58, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v75 + 136), 1u);
        LOBYTE(v103) = 1;
        _InterlockedIncrement((volatile signed __int32 *)(v58 + 212));
        v84 = v58;
        v59 = (volatile signed __int32 *)(v58 + 212);
        if ( !*(_QWORD *)(v82 + 112)
          && (*(_DWORD *)(v58 + 208) && (unsigned int)(*(_DWORD *)(v58 + 212) - 1) > *(_DWORD *)(v82 + 32)
           || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v58 + 288) + 16LL), 0LL)) )
        {
          v59 = (volatile signed __int32 *)(v58 + 212);
          if ( *(_DWORD *)(*(_QWORD *)(v58 + 288) + 64LL) )
          {
            v63 = ExAllocateFromLookasideListEx(&TxfDefaultReaderSectionLookasideList);
            v64 = v82;
            *(_QWORD *)(v82 + 112) = v63;
            *v63 = *(_QWORD *)(v58 + 288);
            *(_QWORD *)(*(_QWORD *)(v64 + 112) + 8LL) = v58;
            v65 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
            *(_QWORD *)(v58 + 288) = v65;
            memset(v65, 0, 0x48uLL);
            **(_WORD **)(v58 + 288) = 1799;
            *(_WORD *)(*(_QWORD *)(v58 + 288) + 2LL) = 72;
            *(_QWORD *)(*(_QWORD *)(v58 + 288) + 40LL) = *(_QWORD *)(v58 + 192);
            *(_DWORD *)(*(_QWORD *)(v58 + 288) + 68LL) = 0;
            v59 = (volatile signed __int32 *)(v58 + 212);
          }
        }
        NtfsCheckpointCurrentTransaction(a1);
        _InterlockedDecrement(v59);
        v84 = 0LL;
        v87[4] &= ~0x400u;
        v2 = v96;
        v18 = v75;
        v17 = v81;
        v44 = v98;
      }
    }
LABEL_196:
    if ( v105 )
    {
      v92 = 0LL;
      if ( !(_BYTE)v103 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        LOBYTE(v103) = 1;
        v44 = v98;
      }
      v48 = *(_WORD *)(v4 + 70);
      if ( v6 )
      {
        if ( v48 <= 0xFFFDu )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190025, 0x280F21u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190025, 0LL, 0LL, 2625313LL);
        }
        *(_WORD *)(v4 + 70) = -1;
        v48 = -1;
      }
      else if ( v48 == 0xFFFE )
      {
        if ( v17 == *(_QWORD *)(v18 + 24) )
        {
          *(_WORD *)(v4 + 70) = -1;
          v48 = -1;
        }
        else
        {
          *(_WORD *)(v4 + 70) = 0;
          v48 = 0;
        }
      }
      v49 = *(_QWORD *)(v44 + 528);
      v82 = v49;
      v50 = *(_QWORD *)(v49 + 56);
      v92 = v50;
      if ( v48 != 0xFFFF )
      {
        while ( 1 )
        {
          if ( !v50 )
          {
            goto LABEL_303;
          }
          if ( *(_WORD *)(v50 + 304) <= v48 || (*(_DWORD *)(v50 + 8) & 1) != 0 )
          {
            break;
          }
          v50 = *(_QWORD *)(v50 + 32);
          v92 = v50;
        }
        if ( *(_WORD *)(v50 + 304) != v48 )
        {
LABEL_303:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190022, 0x280F5Fu);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190022, 0LL, 0LL, 2625375LL);
        }
        if ( v48 )
        {
          if ( (*(_DWORD *)(v50 + 8) & 0x2000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190023, 0x280F72u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0190023, 0LL, 0LL, 2625394LL);
          }
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v50 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190022, 0x280F69u);
          }
          NtfsRaiseStatusInternal(a1, 0xC0190022, 0LL, 0LL, 2625385LL);
        }
      }
      if ( v48 && *(_QWORD *)(*(_QWORD *)(v49 + 64) + 24LL) != *(_QWORD *)(a1 + 392) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190024, 0x280F7Du);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190024, 0LL, 0LL, 2625405LL);
      }
      if ( !v4 )
      {
        v48 = -1;
      }
      TxfFo = TxfCreateTxfFo(a1, v48, v50, v6);
      *v105 = TxfFo;
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      LOBYTE(v103) = 0;
      if ( v6 && v102 )
      {
        *(_DWORD *)(v102 + 80) &= ~0x10u;
      }
    }
    goto LABEL_15;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280B16u);
  }
  Status = STATUS_TRANSACTIONAL_OPEN_NOT_ALLOWED;
  v18 = 0LL;
LABEL_325:
  if ( v84 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v84 + 212));
    v18 = v75;
  }
  v67 = (volatile signed __int32 *)Entry;
  if ( Entry )
  {
    v69 = *((_QWORD *)Entry + 2);
    if ( v69 )
    {
      v18 = *(_QWORD *)(v69 + 64);
    }
    else
    {
      v18 = 0LL;
    }
    v70 = v103;
    do
    {
      v71 = 0LL;
      if ( v18 && !v70 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
        v70 = 1;
      }
      _InterlockedDecrement(v67 + 1);
      if ( !*((_DWORD *)v67 + 1) )
      {
        v71 = (volatile signed __int32 *)*((_QWORD *)v67 + 5);
        TxfDeleteTxfVscb((char *)v67);
        v70 = 0;
      }
      v67 = v71;
    }
    while ( v71 );
    if ( v70 && v18 )
    {
      goto LABEL_329;
    }
  }
  else if ( (_BYTE)v103 )
  {
LABEL_329:
    ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
  }
  return (unsigned int)Status;
}
